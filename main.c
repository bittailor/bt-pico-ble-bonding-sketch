#include <stdio.h>
#include "pico/stdlib.h"
#include "pico/cyw43_arch.h"

#include "btstack_run_loop.h"

#include "bt_common.h"

int main()
{
    stdio_init_all();
    printf("*** STARTUP ***\n");

    // Initialise the Wi-Fi chip
    if (bt_init()) {
        printf("Wi-Fi init failed\n");
        return -1;
    }

    // Example to turn on the Pico W LED
    cyw43_arch_gpio_put(CYW43_WL_GPIO_LED_PIN, 1);

    bt_main();
    btstack_run_loop_execute();
}
