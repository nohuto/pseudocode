/*
 * XREFs of EnumResourceTypesExA @ 0x180181A30
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceTypesInternal @ 0x180111CD8 (EnumResourceTypesInternal.c)
 */

BOOL __stdcall EnumResourceTypesExA(
        HMODULE hModule,
        ENUMRESTYPEPROCA lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  return EnumResourceTypesInternal(
           (char *)hModule,
           (unsigned int (__fastcall *)(char *, __int64, __int64))lpEnumFunc,
           lParam,
           dwFlags,
           LangId,
           1);
}
