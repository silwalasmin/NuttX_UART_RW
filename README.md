# UART Read/Write Example

Simple NuttX application to read and write data over UART.

## File Location

```
apps/examples/uart_rw/
├── Kconfig
├── Make.defs
├── Makefile
└── uart_rw_main.c
```

## Enable in menuconfig

```
Application Configuration → Examples → UART Read Write Example
```

## Build

```bash
make clean
make -j12
```

## Usage

```
nsh> uart_rw
```

Sends "Hello from Nuttx" over `/dev/ttyS0` and waits to receive data until newline.

## Hardware

Connect UART pins to USB-serial adapter:

| STM32F103 | USB-Serial |
|-----------|------------|
| PA9 (TX)  | RX         |
| PA10 (RX) | TX         |
| GND       | GND        |

Baud rate: 115200 (default)

Works with Picocom serial monitor