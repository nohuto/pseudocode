/*
 * XREFs of EnumUILanguagesW @ 0x18010B520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumUILanguagesW(UILANGUAGE_ENUMPROCW lpUILanguageEnumProc, DWORD dwFlags, LONG_PTR lParam)
{
  return Internal_EnumUILanguages((__int64 (__fastcall *)(PWCH, __int64))lpUILanguageEnumProc, dwFlags, lParam, 1);
}
