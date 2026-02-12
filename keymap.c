// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

bool is_ru = false; // false = EN, true = RU

#define LANG_SWITCH_DELAY_MS 80
#define SWITCH_LANG() tap_code16(LGUI(KC_SPC))
#define LANG_SWITCH_DELAY wait_ms(LANG_SWITCH_DELAY_MS)
static bool lang_busy = false;
static uint32_t lang_busy_timer = 0;    

enum custom_keycodes {
    LANG_TOGGLE = QK_KB_0,
    FIXED_COLON,                   // :
    FIXED_SEMICOLON,               // ;
    FIXED_SLASH,                   // /
    FIXED_BACKSLASH,               // backslash
    FIXED_PLUS,                     // +
    FIXED_MINUS,                    // -
    FIXED_EQUAL,                    // =
    FIXED_ASTERISK,                 // *
    FIXED_QUESTION,                 // ? 
    FIXED_QUOTE,                    // '
    FIXED_DQUOTE,                   // "
    FIXED_PIPE,                     // |
    FIXED_TILDE,                    // ~
    FIXED_EXCLAM,                   // !
    FIXED_AT,                       // @
    FIXED_HASH,                     // #
    FIXED_DOLLAR,                   // $
    FIXED_PERCENT,                  // %
    FIXED_CARET,                    // ^
    FIXED_AMP,                      // &
    FIXED_LPAREN,                   // (
    FIXED_RPAREN,                   // )
    FIXED_BACKTICK,                 // `
    FIXED_UNDERSCORE,               // _
    FIXED_LBRACE,                   // {
    FIXED_RBRACE,                   // }
    FIXED_LBRACKET,                 // [
    FIXED_RBRACKET,                 // ]
    FIXED_LT,                        // <
    FIXED_GT,                        // >
    FIXED_COMMA,                     // ,
    FIXED_DOT                        // .
};

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (!record->event.pressed) return true;
    
    uint32_t now = timer_read32();

    if (lang_busy && (now - lang_busy_timer < (LANG_SWITCH_DELAY_MS * 2))) {
        return false;
    }

    switch (keycode) {
        case LANG_TOGGLE:
            SWITCH_LANG();
            is_ru = !is_ru;
            return false;
        case FIXED_COLON:        // :
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code16(S(KC_SCLN));
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code16(S(KC_SCLN));
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;

         case FIXED_SEMICOLON:  // ;
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code(KC_SCLN);
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code(KC_SCLN);
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;

        case FIXED_SLASH:         // /
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code(KC_SLSH);
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code(KC_SLSH);
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;

        case FIXED_BACKSLASH:     // backslash
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code(KC_BSLS);
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code(KC_BSLS);
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;

        case FIXED_PLUS:          // +
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code16(S(KC_EQL));
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code16(S(KC_EQL));
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;

        case FIXED_MINUS:         // -
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code(KC_MINS);
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code(KC_MINS);
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;

        case FIXED_EQUAL:         // =
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code(KC_EQL);
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code(KC_EQL);
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;

        case FIXED_ASTERISK:      // *
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code16(S(KC_8));
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code16(S(KC_8));
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;

        case FIXED_QUESTION:      // ?
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code16(S(KC_SLSH));
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code16(S(KC_SLSH));
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;

        case FIXED_QUOTE:         // '
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code(KC_QUOT);
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code(KC_QUOT);
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;

        case FIXED_DQUOTE:        // "
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code16(S(KC_QUOT));
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code16(S(KC_QUOT));
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;

        case FIXED_PIPE:          // |
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code16(S(KC_BSLS));
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code16(S(KC_BSLS));
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;

        case FIXED_TILDE:         // ~
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code16(S(KC_GRV));
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code16(S(KC_GRV));
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;

        case FIXED_EXCLAM:        // !
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code16(S(KC_1));
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code16(S(KC_1));
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;

        case FIXED_AT:            // @
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code16(S(KC_2));
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code16(S(KC_2));
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;

        case FIXED_HASH:          // #
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code16(S(KC_3));
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code16(S(KC_3));
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;

        case FIXED_DOLLAR:        // $
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code16(S(KC_4));
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code16(S(KC_4));
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;

        case FIXED_PERCENT:       // %
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code16(S(KC_5));
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code16(S(KC_5));
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;

        case FIXED_CARET:         // ^
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code16(S(KC_6));
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code16(S(KC_6));
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;

        case FIXED_AMP:           // &
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code16(S(KC_7));
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code16(S(KC_7));
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;

        case FIXED_LPAREN:        // (
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code16(S(KC_9));
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code16(S(KC_9));
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;

        case FIXED_RPAREN:        // )
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code16(S(KC_0));
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code16(S(KC_0));
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;
        case FIXED_BACKTICK:       // `
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code(KC_GRV);
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code(KC_GRV);
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;

        case FIXED_UNDERSCORE:     // _
            lang_busy = true;
            lang_busy_timer = timer_read32();

            if (is_ru) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code16(S(KC_MINS));
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
            } else {
                tap_code16(S(KC_MINS));
            }

            lang_busy_timer = timer_read32();
            lang_busy = false;
            return false;

        case FIXED_LBRACE:         // {
            if (is_ru == true) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code16(S(KC_LBRC));
                SWITCH_LANG();
            } else {
                tap_code16(S(KC_LBRC));
            }
            return false;

        case FIXED_RBRACE:         // }
            if (is_ru == true) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code16(S(KC_RBRC));
                SWITCH_LANG();
            } else {
                tap_code16(S(KC_RBRC));
            }
            return false;

        case FIXED_LBRACKET:       // [
            if (is_ru == true) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code(KC_LBRC);
                SWITCH_LANG();
            } else {
                tap_code(KC_LBRC);
            }
            return false;

        case FIXED_RBRACKET:       // ]
            if (is_ru == true) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code(KC_RBRC);
                SWITCH_LANG();
            } else {
                tap_code(KC_RBRC);
            }
            return false;

        case FIXED_LT:             // <
            if (is_ru == true) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code16(S(KC_COMM));
                SWITCH_LANG();
            } else {
                tap_code16(S(KC_COMM));
            }
            return false;

        case FIXED_GT:             // >
            if (is_ru == true) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code16(S(KC_DOT));
                SWITCH_LANG();
            } else {
                tap_code16(S(KC_DOT));
            }
            return false;

        case FIXED_COMMA:          // ,
            if (is_ru == true) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code(KC_COMM);
                SWITCH_LANG();
            } else {
                tap_code(KC_COMM);
            }
            return false;

        case FIXED_DOT:            // .
            if (is_ru == true) {
                SWITCH_LANG();
                LANG_SWITCH_DELAY;
                tap_code(KC_DOT);
                SWITCH_LANG();
            } else {
                tap_code(KC_DOT);
            }
            return false;  
    }
    return true;
}

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [0] = LAYOUT(
        KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                               KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS,
        KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                               KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_BSPC,
        KC_LCTL, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,                               KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT,
        KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                               KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RSFT,
                                            LANG_TOGGLE, MO(1), KC_SPC,           KC_ENT,  KC_RCTL,  KC_RALT
    ),
    [1] = LAYOUT(
        KC_GRV,   KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,                              KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,
        KC_TRNS,  KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                            KC_PGUP, KC_PGDN, KC_HOME, KC_END,  KC_DEL,  KC_F12,
        KC_TRNS,  KC_TRNS, FIXED_COLON, FIXED_SEMICOLON, KC_TRNS, KC_TRNS,                            KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT, KC_LBRC, KC_RBRC,
        KC_TRNS,  KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                            KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
                                            KC_TRNS, KC_TRNS, KC_TRNS,           KC_TRNS,  KC_TRNS,  KC_TRNS
    )
};
