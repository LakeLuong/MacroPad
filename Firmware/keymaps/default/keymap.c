// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    /*
     *           ┌────────────┬────────────┐
     *           │    Cut     │    Copy    │
     *           ├────────────┼────────────┤
     *           │ Screenshot │   Paste    │
     * ┌─────────┼────────────┼────────────┤
     * │  Redo   │    Save    │    Undo    │
     * └─────────┴────────────┴────────────┘
     */

    [0] = LAYOUT(
        LCTL(KC_C),
        LCTL(KC_V),
        LCTL(KC_Z),
        LCTL(KC_X),
        LGUI(LSFT(KC_S)),
        LCTL(KC_S),
        LCTL(KC_Y)
    )
};

#if defined(ENCODER_MAP_ENABLE)

const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [0] = { ENCODER_CCW_CW(MS_WHLD, MS_WHLU) }
};

#endif