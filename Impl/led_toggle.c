#include "led_toggle.h"
#include "main.h"
#include "stm32f4xx_hal_gpio.h"

void led_toggle() {
  HAL_GPIO_TogglePin(LED_GREEN_Port, LED_GREEN_Pin);
}