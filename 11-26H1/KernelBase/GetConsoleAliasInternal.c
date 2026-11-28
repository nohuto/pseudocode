/*
 * XREFs of GetConsoleAliasInternal @ 0x1801601F0
 * Callers:
 *     GetConsoleAliasA @ 0x180160040 (GetConsoleAliasA.c)
 *     GetConsoleAliasW @ 0x180160300 (GetConsoleAliasW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x1800E70F8 (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x1801254E8 (GetExeName.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall GetConsoleAliasInternal(__int64 a1, int a2, __int64 a3, int a4, __int64 a5, char a6)
{
  unsigned __int16 ExeName; // ax
  __int64 v11; // rcx
  int v12; // eax
  int v13; // ebx
  ULONG v14; // eax
  __int64 result; // rax
  _DWORD v16[2]; // [rsp+40h] [rbp-79h] BYREF
  __int64 v17; // [rsp+48h] [rbp-71h]
  int v18; // [rsp+50h] [rbp-69h] BYREF
  __int64 v19; // [rsp+58h] [rbp-61h]
  int v20; // [rsp+60h] [rbp-59h]
  __int64 v21; // [rsp+68h] [rbp-51h]
  int v22; // [rsp+70h] [rbp-49h] BYREF
  __int16 v23; // [rsp+78h] [rbp-41h]
  __int16 v24; // [rsp+7Ah] [rbp-3Fh]
  unsigned __int16 v25; // [rsp+7Ch] [rbp-3Dh]
  char v26; // [rsp+7Eh] [rbp-3Bh]

  v16[1] = 0;
  memset_0(&v22, 0, 0x60uLL);
  if ( a1 && (v26 = a6, v23 = a2, ExeName = GetExeName(a5, a6), (v25 = ExeName) != 0) )
  {
    v18 = ExeName;
    v19 = v11;
    v21 = a1;
    v20 = a2;
    v17 = a3;
    v16[0] = a4;
    v12 = ConsoleCallServerWithBuffers(0LL, &v22, 50331667, 8, (__int64)&v18, 2u, (__int64)v16, 1u);
    v13 = v12;
    if ( v12 >= 0 || (v14 = RtlNtStatusToDosError(v12), RtlSetLastWin32Error(v14), v13 == -1073741789) )
      LOWORD(result) = v24;
    else
      LOWORD(result) = 0;
    return (unsigned __int16)result;
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
}
