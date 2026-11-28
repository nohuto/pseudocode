/*
 * XREFs of GetConsoleAliasesLengthInternal @ 0x180160360
 * Callers:
 *     GetConsoleAliasesLengthA @ 0x180160350 (GetConsoleAliasesLengthA.c)
 *     GetConsoleAliasesLengthW @ 0x180160430 (GetConsoleAliasesLengthW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x1800E70F8 (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x1801254E8 (GetExeName.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall GetConsoleAliasesLengthInternal(__int64 a1, char a2)
{
  unsigned __int16 ExeName; // ax
  ULONG v5; // ecx
  int v6; // eax
  _DWORD v8[2]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v9; // [rsp+48h] [rbp-70h]
  _DWORD v10[3]; // [rsp+50h] [rbp-68h] BYREF
  char v11; // [rsp+5Ch] [rbp-5Ch]

  v8[1] = 0;
  memset_0(v10, 0, 0x60uLL);
  v11 = a2;
  v9 = a1;
  ExeName = GetExeName(a1, a2);
  v8[0] = ExeName;
  if ( ExeName )
  {
    v6 = ConsoleCallServerWithBuffers(0LL, v10, 50331668, 8, (__int64)v8, 1u, 0LL, 0);
    if ( v6 >= 0 )
      return v10[2];
    v5 = RtlNtStatusToDosError(v6);
  }
  else
  {
    v5 = 87;
  }
  RtlSetLastWin32Error(v5);
  return 0LL;
}
