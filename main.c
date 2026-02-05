#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

void app_main(void) {
  printf ("S\n");
  gpio_set_direction(2,GPIO_MODE_OUTPUT);
  while (true) {
  gpio_set_level(2,1);
     vTaskDelay(200 / portTICK_PERIOD_MS );//2 Segundo
   gpio_set_level(2,0);
   vTaskDelay(200 / portTICK_PERIOD_MS );//5 Segundo  
  
  gpio_set_level(2,1);
     vTaskDelay(200 / portTICK_PERIOD_MS );//2 Segundo
   gpio_set_level(2,0);
   vTaskDelay(200 / portTICK_PERIOD_MS );//5 Segundo  

  gpio_set_level(2,1);
     vTaskDelay(200 / portTICK_PERIOD_MS );//2 Segundo
   gpio_set_level(2,0);
   vTaskDelay(400 / portTICK_PERIOD_MS );//5 Segundo  

   printf ("O\n"); 
  gpio_set_level(2,1);
     vTaskDelay(500 / portTICK_PERIOD_MS );//2 Segundo
   gpio_set_level(2,0);
   vTaskDelay(200 / portTICK_PERIOD_MS );//5 Segundo  
  
  gpio_set_level(2,1);
     vTaskDelay(500 / portTICK_PERIOD_MS );//2 Segundo
   gpio_set_level(2,0);
   vTaskDelay(200 / portTICK_PERIOD_MS );//5 Segundo  

  gpio_set_level(2,1);
     vTaskDelay(500 / portTICK_PERIOD_MS );//2 Segundo
   gpio_set_level(2,0);
   vTaskDelay(400 / portTICK_PERIOD_MS );//5 Segundo  

   printf ("S\n");
   gpio_set_level(2,1);
     vTaskDelay(200 / portTICK_PERIOD_MS );//2 Segundo
   gpio_set_level(2,0);
   vTaskDelay(200 / portTICK_PERIOD_MS );//5 Segundo  
  
  gpio_set_level(2,1);
     vTaskDelay(200 / portTICK_PERIOD_MS );//2 Segundo
   gpio_set_level(2,0);
   vTaskDelay(200 / portTICK_PERIOD_MS );//5 Segundo  

  gpio_set_level(2,1);
     vTaskDelay(200 / portTICK_PERIOD_MS );//2 Segundo
   gpio_set_level(2,0);
   vTaskDelay(2000 / portTICK_PERIOD_MS );//5 Segundo  

  }
  }