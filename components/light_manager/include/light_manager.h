//
// Created by Andrea Canale on 30/04/2026.
//

#ifndef LIGHT_MANAGER_H
#define LIGHT_MANAGER_H
#include <stdint.h>
#include "time_helper.h"

#define ARGB_RED 0xFFFF0000
#define ARGB_GREEN 0xFF00FF00
#define ARGB_BLUE 0xFF0000FF
#define ARGB_YELLOW 0xFFFFFF00
#define ARGB_VIOLET 0xFF8A2BE2

typedef struct {
  light_timer_t window;  // Daily window in local time
  uint32_t light_color;  // ARGB32
} light_task_arg_t;

void init_led_strip(void);
void init_status_led(void);
void set_status_led_color(uint32_t argb32);
void set_led_strip_light_color(uint32_t argb32);

/**
 * @brief FreeRTOS task that turns on the LED strip during the daily window.
 *
 * A notification makes it check the time again.
 *
 * @param arg light_task_arg_t allocated with malloc, freed by the task.
 * @note The parameters aren't checked: the caller must create the task only with
 * a valid window (see parse_mqtt_time) whose start and end are different.
 */
void light_timer_task(void* arg);

/**
 * @brief Turns off the LED strip. To be called after deleting light_timer_task.
 */
void stop_light(void);

#endif  //LIGHT_MANAGER_H
