/*
Copyright 2018 Mattia Dal Ben <matthewdibi@gmail.com>

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation, either version 2 of the License, or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program.  If not, see <http://www.gnu.org/licenses/>.
*/

/* Unified single-chip 5 x 14 keymap matching the physical keyboard layout:
 *   row0: Esc  1 2 3 4 5 6 7 8 9 0 - = Backspace
 *   row1: Tab  Q W E R T Y U I O P [ ] \
 *   row2: Caps A S D F G H J K L ; ' Enter Del
 *   row3: Shift Z X C V B N M , . / Up (empty) PageUp
 *   row4: Ctrl Win Alt Space(7 matrix cols) Left Down Right PageDown
 * The function row (Esc F1..F12 Ins) lives on _SYMB, reached by holding Del.
 * Holding Win enters _NAV; holding PageDown enters _ADJUST.
 * Matrix coordinates [row][col] are mapped through LAYOUT() in keyboard.json.
 */

#include QMK_KEYBOARD_H

enum layers {
   _QWERTY,
   _SYMB,
   _NAV,
   _ADJUST
};

#define DEL_SYM  LT(_SYMB, KC_DEL)
#define GUI_NAV  LT(_NAV, KC_LGUI)
#define PGDN_ADJ LT(_ADJUST, KC_PGDN)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [_QWERTY] = LAYOUT(
     KC_ESC   , KC_1     , KC_2     , KC_3     , KC_4     , KC_5     , KC_8     ,
     KC_9     , KC_0     , KC_MINS  , KC_EQL   , KC_BSPC  , KC_TAB   , KC_Q     ,
     KC_W     , KC_E     , KC_R     , KC_T     , KC_6     , KC_7     , KC_I     ,
     KC_O     , KC_P     , KC_LBRC  , KC_RBRC  , KC_BSLS  , KC_CAPS  , KC_A     ,
     KC_S     , KC_D     , KC_F     , KC_G     , KC_Y     , KC_U     , KC_K     ,
     KC_L     , KC_SCLN  , KC_QUOT  , KC_ENT   , DEL_SYM  , KC_LSFT  , KC_Z     ,
     KC_X     , KC_C     , KC_V     , KC_B     , KC_H     , KC_N     , KC_M     ,
     KC_J     , KC_COMM  , KC_DOT   , KC_SLSH  , KC_UP    , KC_NO    , KC_PGUP  ,
     KC_LCTL  , GUI_NAV  , KC_LALT  , KC_SPC   , KC_SPC   , KC_SPC   , KC_SPC   ,
     KC_SPC   , KC_SPC   , KC_SPC   , KC_LEFT  , KC_DOWN  , KC_RGHT  , PGDN_ADJ 
  ),

  [_SYMB] = LAYOUT(
     KC_ESC   , KC_F1    , KC_F2    , KC_F3    , KC_F4    , KC_F5    , KC_F8    ,
     KC_F9    , KC_F10   , KC_F11   , KC_F12   , KC_INS   , _______  , KC_EXLM  ,
     KC_AT    , KC_HASH  , KC_DLR   , KC_PERC  , KC_F6    , KC_F7    , KC_ASTR  ,
     KC_LPRN  , KC_RPRN  , KC_LCBR  , KC_RCBR  , KC_PIPE  , _______  , _______  ,
     _______  , _______  , _______  , _______  , KC_CIRC  , KC_AMPR  , _______  ,
     _______  , _______  , _______  , _______  , _______  , _______  , _______  ,
     _______  , _______  , _______  , _______  , _______  , _______  , _______  ,
     _______  , _______  , _______  , _______  , _______  , _______  , _______  ,
     _______  , _______  , _______  , _______  , _______  , _______  , _______  ,
     _______  , _______  , _______  , _______  , _______  , _______  , _______  
  ),

  [_NAV] = LAYOUT(
     _______  , _______  , _______  , _______  , _______  , _______  , _______  ,
     _______  , _______  , _______  , _______  , _______  , _______  , KC_HOME  ,
     KC_END   , KC_PGUP  , KC_PGDN  , XXXXXXX  , _______  , _______  , XXXXXXX  ,
     XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , _______  , XXXXXXX  ,
     XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  ,
     XXXXXXX  , XXXXXXX  , KC_INS   , KC_DEL   , XXXXXXX  , _______  , _______  ,
     _______  , _______  , _______  , _______  , XXXXXXX  , _______  , _______  ,
     XXXXXXX  , _______  , _______  , _______  , _______  , _______  , _______  ,
     _______  , _______  , _______  , _______  , _______  , _______  , _______  ,
     _______  , _______  , _______  , _______  , _______  , _______  , _______  
  ),

  [_ADJUST] = LAYOUT(
     XXXXXXX  , QK_BOOT  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  ,
     XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  ,
     XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  ,
     XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  ,
     XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  ,
     XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  ,
     XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  ,
     XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  ,
     XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  ,
     XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  , XXXXXXX  
  ),
};
