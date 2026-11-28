/*
 * XREFs of ??$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ @ 0x1802208D8
 * Callers:
 *     ?_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18022AD8C (-_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 * Callees:
 *     vswprintf_s @ 0x18011208C (vswprintf_s.c)
 */

int swprintf_s<260>(wchar_t *a1, const wchar_t *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0x104uLL, a2, va);
}
