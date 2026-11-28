/*
 * XREFs of EnumResourceNamesW @ 0x18010FE60
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceNamesInternal @ 0x180087C60 (EnumResourceNamesInternal.c)
 */

BOOL __stdcall EnumResourceNamesW(HMODULE hModule, LPCWSTR lpType, ENUMRESNAMEPROCW lpEnumFunc, LONG_PTR lParam)
{
  ULONG ResultSize; // [rsp+20h] [rbp-28h]
  __int16 v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+30h] [rbp-18h]

  v7 = 0;
  v6 = 0;
  ResultSize = 3;
  return EnumResourceNamesInternal(
           hModule,
           (WCHAR *)lpType,
           (unsigned int (__fastcall *)(PVOID, PVOID, __int64, __int64))lpEnumFunc,
           lParam,
           ResultSize,
           v6,
           v7);
}
