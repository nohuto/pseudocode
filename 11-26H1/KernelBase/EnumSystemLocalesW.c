/*
 * XREFs of EnumSystemLocalesW @ 0x18008C130
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x18008A720 (Internal_EnumSystemLocales.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall EnumSystemLocalesW(LOCALE_ENUMPROCW lpLocaleEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemLocales(
           (unsigned int (__fastcall *)(unsigned int *))lpLocaleEnumProc,
           *(__int64 *)&dwFlags,
           1u,
           0,
           0LL);
}
