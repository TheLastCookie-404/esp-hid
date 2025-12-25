#include "tinyusb.h"
#include "class/hid/hid_device.h"

// USB descriptor
const char *hid_string_descriptor[5] = {
    // array of pointer to string descriptors
    (char[]){0x09, 0x04},    // 0: is supported language is English (0x0409)
    "TinyUSB",               // 1: Manufacturer
    "TinyUSB Device",        // 2: Product
    "123456",                // 3: Serials, should use chip ID
    "Example HID interface", // 4: HID
};

void app_main(void)
{
  // Configure TinyUSB
  const tinyusb_config_t tusb_cfg = {
      .device_descriptor = NULL,
      .string_descriptor = hid_string_descriptor,
      .string_descriptor_count = sizeof(hid_string_descriptor) / sizeof(hid_string_descriptor[0]),
      .external_phy = false,
  };

  ESP_ERROR_CHECK(tinyusb_driver_install(&tusb_cfg));

  // Your HID logic here
  while (1)
  {
    vTaskDelay(pdMS_TO_TICKS(100));
  }
}