/*
 * XREFs of EnumResourceLanguagesExW @ 0x180094870
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceLanguagesInternal @ 0x180093B20 (EnumResourceLanguagesInternal.c)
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
           (__int64)hModule,
           lpType,
           lpName,
           (unsigned int (__fastcall *)(__int64, void *, void *, __int64, __int64))lpEnumFunc,
           lParam,
           dwFlags,
           LangId,
           0);
}
