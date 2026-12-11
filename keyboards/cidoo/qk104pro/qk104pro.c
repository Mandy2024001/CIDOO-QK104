/* Copyright 2023 Finalkey
 * Copyright 2023 LiWenLiu <https://github.com/LiuLiuQMK>
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#include "../../../lib/rdr_lib/rdr_common.h"

void matrix_io_delay(void) {
}

void matrix_output_select_delay(void) {
}

void matrix_output_unselect_delay(uint8_t line, bool key_pressed) {
}

led_config_t g_led_config = { {
    { 0        , 1        , 2        , 3        , 4        , 5        , 6        , 7        , 8        , 9        , 10       , 11       , 12       , 13       , 14       , 15       },
	{ 16       , 17       , 18       , 19       , 20       , 21       , 22       , 23       , 24       , 25       , 26       , 27       , 28       , 29       , 30       , 31       },
	{ 37       , 38       , 39       , 40       , 41       , 42       , 43       , 44       , 45       , 46       , 47       , 48       , 49       , 50       , 51       , 52       },
	{ 57       , 58       , 59       , 60       , 61       , 62       , 63       , 64       , 65       , 66       , 67       , 68       , NO_LED   , 69       , 32       , 53       },
	{ 74       , NO_LED   , 75       , 76       , 77       , 78       , 79       , 80       , 81       , 82       , 83       , 84       , NO_LED   , 85       , 86       , 87       },
	{ 90       , 91       , 92       , NO_LED   , NO_LED   , 93       , NO_LED   , NO_LED   , NO_LED   , 94       , 95       , 96       , 97       , 98       , 99       , 100      },
    { 33       , 34       , 35       , 36       , 54       , 55       , 56       , 70       , 71       , 72       , 73       , 88       , 89       , 101      , 102      , 103      }
}, {
    { 0,  10}, { 20, 10}, { 30, 10}, { 40, 10}, { 50, 10}, { 66, 10}, { 76, 10}, { 86, 10}, { 96, 10}, { 112, 10}, { 122, 10}, { 132, 10}, { 142, 10},             { 156, 10}, { 166, 10}, { 176, 10},
    { 0,  20}, { 10, 20}, { 20, 20}, { 30, 20}, { 40, 20}, { 50, 20}, { 60, 20}, { 70, 20}, { 80, 20}, { 90,  20}, { 100, 20}, { 110, 20}, { 120, 20}, { 137, 20}, { 156, 20}, { 166, 20}, { 176, 20}, { 192, 20}, { 202, 20}, { 212, 20}, { 222, 20},
    { 3,  30}, { 16, 30}, { 26, 30}, { 36, 30}, { 46, 30}, { 56, 30}, { 66, 30}, { 76, 30}, { 86, 30}, { 96,  30}, { 106, 30}, { 116, 30}, { 126, 30}, { 140, 30}, { 156, 30}, { 166, 30}, { 176, 30}, { 192, 30}, { 202, 30}, { 212, 30},
    { 4,  40}, { 18, 40}, { 28, 40}, { 38, 40}, { 48, 40}, { 58, 40}, { 68, 40}, { 78, 40}, { 88, 40}, { 98,  40}, { 108, 40}, { 118, 40},             { 136, 40},                                     { 192, 40}, { 202, 40}, { 212, 40}, { 222, 35},
    { 6,  50},            { 24, 50}, { 34, 50}, { 44, 50}, { 54, 50}, { 64, 50}, { 74, 50}, { 84, 50}, { 94,  50}, { 104, 50}, { 114, 50},             { 134, 50},             { 166, 50},             { 192, 50}, { 202, 50}, { 212, 50},
    { 0,  60}, { 13, 60}, { 26, 60},                       { 66, 60},                                              { 103, 60}, { 116, 60}, { 129, 60}, { 142, 60}, { 156, 60}, { 166, 60}, { 176, 60},             { 202, 60}, { 212, 60}, { 222, 55},

    {225, 65}, {225, 65}, {225, 65}, {225, 65}, {225, 65}, {225, 65}, {225, 65}, {225, 65},
    {225, 65}, {225, 65}, {225, 65}, {225, 65}, {225, 65}, {225, 65}, {225, 65}, {225, 65},
    {225, 65}, {225, 65}, {225, 65}, {225, 65}, {225, 65}, {225, 65}, {225, 65}, {225, 65},
    {225, 65}, {225, 65}, {225, 65}, {225, 65}, {225, 65}, {225, 65}
}, {
    1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,
    1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,
    1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,
    1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,      1,              1,  1,  1,
    1,      1,  1,  1,  1,  1,  1,  1,  1,  1,  1,      1,      1,      1,  1,  1,
    1,  1,  1,          1,                  1,  1,  1,  1,  1,  1,  1,      1,  1,  1,

    0,  0,  0,  0,  0,  0,  0,  0,
    0,  0,  0,  0,  0,  0,  0,  0,
    0,  0,  0,  0,  0,  0,  0,  0,
    0,  0,  0,  0,  0,  0
} };

bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    User_Qk104pro_Led_Show(led_min, led_max);
    return false;
}

void notify_usb_device_state_change_user(enum usb_device_state usb_device_state)  {
    if (Keyboard_Info.Key_Mode == QMK_USB_MODE) {
        if(usb_device_state == USB_DEVICE_STATE_CONFIGURED) {
            Usb_If_Ok = true;
            Usb_If_Ok_Led = true;
            Usb_If_Ok_Delay = 0;
        } else {
            Usb_If_Ok = false;
		    Usb_If_Ok_Led = false;
        }
    } else {
        Usb_If_Ok = false;
	    Usb_If_Ok_Led = false;
    }
}

void housekeeping_task_user(void) {
    es_chibios_user_idle_loop_hook();
    User_Keyboard_Reset();
}

void board_init(void) {
    User_Keyboard_Init();
}

void keyboard_post_init_user(void) {
    User_Keyboard_Post_Init();
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    Usb_Change_Mode_Delay = 0;
    Usb_Change_Mode_Wakeup = false;

    return User_process_record_user(keycode, record);
}
