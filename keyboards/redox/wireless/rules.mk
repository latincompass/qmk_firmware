CUSTOM_MATRIX = lite

# project specific files
SRC += matrix.c
UART_DRIVER_REQUIRED = yes

# VIA support: raw HID (0xFF60) + dynamic keymap in EEPROM
VIA_ENABLE = yes
