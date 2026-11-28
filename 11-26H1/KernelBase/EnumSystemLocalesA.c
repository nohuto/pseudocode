/*
 * XREFs of EnumSystemLocalesA @ 0x18008A6B0
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x18008A720 (Internal_EnumSystemLocales.c)
 */

BOOL __stdcall EnumSystemLocalesA(LOCALE_ENUMPROCA lpLocaleEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemLocales((_DWORD)lpLocaleEnumProc, dwFlags, 0, 0, 0LL);
}
