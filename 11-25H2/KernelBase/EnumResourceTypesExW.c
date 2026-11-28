/*
 * XREFs of EnumResourceTypesExW @ 0x180094FA0
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceTypesInternal @ 0x180094FC4 (EnumResourceTypesInternal.c)
 */

BOOL __stdcall EnumResourceTypesExW(
        HMODULE hModule,
        ENUMRESTYPEPROCW lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  return EnumResourceTypesInternal((_DWORD)hModule, (_DWORD)lpEnumFunc, lParam, dwFlags, LangId, 0);
}
