/*
 * XREFs of EnumResourceLanguagesExW @ 0x18008A670
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceLanguagesInternal @ 0x1800898A4 (EnumResourceLanguagesInternal.c)
 */

BOOL __stdcall EnumResourceLanguagesExW(
        HMODULE hModule,
        LPCWSTR lpType,
        LPCWSTR lpName,
        ENUMRESLANGPROCW lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  return EnumResourceLanguagesInternal(
           hModule,
           lpType,
           lpName,
           (unsigned int (__fastcall *)(void *, void *, void *, _QWORD, __int64))lpEnumFunc,
           lParam,
           dwFlags,
           LangId,
           0);
}
