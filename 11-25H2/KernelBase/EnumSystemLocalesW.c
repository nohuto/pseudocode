/*
 * XREFs of EnumSystemLocalesW @ 0x18008F2E0
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x180090250 (Internal_EnumSystemLocales.c)
 */

BOOL __stdcall EnumSystemLocalesW(LOCALE_ENUMPROCW lpLocaleEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemLocales((_DWORD)lpLocaleEnumProc, dwFlags, 1, 0, 0LL);
}
