/*
 * XREFs of EnumResourceTypesExA @ 0x180181F80
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceTypesInternal @ 0x180094FC4 (EnumResourceTypesInternal.c)
 */

BOOL __stdcall EnumResourceTypesExA(
        HMODULE hModule,
        ENUMRESTYPEPROCA lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  return EnumResourceTypesInternal(
           (__int64)hModule,
           (__int64 (__fastcall *)(__int64, __int64, __int64))lpEnumFunc,
           lParam,
           dwFlags,
           LangId,
           1);
}
