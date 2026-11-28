/*
 * XREFs of EnumResourceTypesExW @ 0x180111CB0
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceTypesInternal @ 0x180111CD8 (EnumResourceTypesInternal.c)
 */

BOOL __stdcall EnumResourceTypesExW(
        HMODULE hModule,
        ENUMRESTYPEPROCW lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  return EnumResourceTypesInternal(hModule, LangId, 0);
}
