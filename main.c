#include <stdio.h>
//#include <stdint.h>   //C99 allows for definitions like uint8_t

#include "pico/stdlib.h"	//Default pico lib

int main(){

    stdio_init_all();
    sleep_ms(3000);  // Wait 3 seconds for USB serial to enumerate





    return 0;
}