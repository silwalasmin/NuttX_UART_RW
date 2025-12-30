#include <nuttx/config.h> 
#include <stdio.h> 
#include <fcntl.h> 
#include <unistd.h> 

int main(int argc, char *argv[])
{
    int fd;
    int n;
    int total = 0;
    char buf[64];
    char msg[] = "Hello from Nuttx\r\n";

    fd = open("/dev/ttyS0", O_RDWR); 
    if (fd < 0) 
    {
        printf("Failed to open /dev/ttyS0\n");
        return -1; 
    }

    write(fd, msg, sizeof(msg) - 1);

    printf("Waiting for data...\n");

    /* exist at newline or pressing enter or buffer full */
    while (total < sizeof(buf) - 1)
    {
        n = read(fd, &buf[total], 1);
        if (n > 0)
        {
            if (buf[total] == '\n' || buf[total] == '\r')
            {
                total++;
                break;
            }
            
        }
    }

    // buf[total] = '\0';
    printf("Received: %s\n", buf);

    close(fd);
    return 0;
}