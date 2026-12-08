#if !defined(_RADIOBOARDS_CONTRIBUTED_HELTEC_WIFI_LORA32_V4_Hs)
#define _RADIOBOARDS_CONTRIBUTED_HELTEC_WIFI_LORA32_V4_H

// sources:
// https://github.com/espressif/arduino-esp32/blob/master/variants/heltec_*/pins_arduino.h

#define RADIO_BOARDS_NAME "Heltec WiFi LoRa32 v4"

#define RADIO_NSS     (8)
#define RADIO_IRQ     (14)
#define RADIO_RST     (12)
#define RADIO_GPIO    (13)

#if RADIOLIB_SUPPORT_ENABLED
  #define Radio       SX1262
#endif

#endif
