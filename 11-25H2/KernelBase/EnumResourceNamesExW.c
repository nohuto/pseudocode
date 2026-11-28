/*
 * XREFs of EnumResourceNamesExW @ 0x180091740
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceNamesInternal @ 0x180091C10 (EnumResourceNamesInternal.c)
 */

BOOL __stdcall EnumResourceNamesExW(
        HMODULE hModule,
        LPCWSTR lpType,
        ENUMRESNAMEPROCW lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  return EnumResourceNamesInternal(hModule, dwFlags, LangId, 0);
}
