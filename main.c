#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

#define led 14
#define LED 5
int C = 0;

void pisca_led(int tempo, int vezes, int pino){
  gpio_set_direction(pino,GPIO_MODE_OUTPUT);
for (int i = 0; i < vezes; i++)
{ 
gpio_set_level(pino,1);
vTaskDelay(tempo / portTICK_PERIOD_MS);
gpio_set_level(pino,0);
vTaskDelay(300/portTICK_PERIOD_MS);
  }
}
void app_main() {
  gpio_set_direction(LED,GPIO_MODE_OUTPUT);
  gpio_set_direction(led,GPIO_MODE_OUTPUT);

  while (true) {
    C++;

   if(C %2 == 0){
    printf("Número: %d\n",C);
    printf("par\n");
     gpio_set_level(led,1);
      gpio_set_level(LED,0);
      vTaskDelay(400 / portTICK_PERIOD_MS);
    printf("___________________________\n");
   }  

   else {
    printf("Número: %d\n",C);
     printf("Impar\n");
      gpio_set_level(led,0);
      pisca_led(100,3,LED);

    printf("___________________________\n");
}
if(C==10){
  C = 0;
}
 vTaskDelay(1000 / portTICK_PERIOD_MS);
   }
}
