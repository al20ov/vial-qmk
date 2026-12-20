// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

enum layer_names {
    _QWERTY,
    _Z,
};

#ifdef OLED_ENABLE
bool oled_task_user(void) {
    oled_write_P(PSTR("Layer: "), false);

    switch(get_highest_layer(layer_state)) {
        case _QWERTY:
            oled_write_P(PSTR("Default\n"), false);
            break;
        case _Z:
            oled_write_P(PSTR("Z layer...\n"), false);
            break;
        default:
            oled_write_ln_P(PSTR("Undefined\n"), false);
    }

    return false;
}
#endif

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_QWERTY] = LAYOUT(
        TO(_Z),
        KC_Q, KC_W, KC_E, KC_R, KC_T, KC_Y, KC_U,
        KC_A, KC_S, KC_D, KC_F, KC_G, KC_H, KC_J,
        KC_Z, KC_X, KC_C, KC_V, KC_B, KC_N, KC_M
    ),
    [_Z] = LAYOUT(
        TO(_QWERTY),
        KC_Z, KC_Z, KC_Z, KC_Z, KC_Z, KC_Z, KC_Z,
        KC_Z, KC_Z, KC_Z, KC_Z, KC_Z, KC_Z, KC_Z,
        KC_Z, KC_Z, KC_Z, KC_Z, KC_Z, KC_Z, KC_Z
    ),
};
