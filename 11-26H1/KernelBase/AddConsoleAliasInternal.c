/*
 * XREFs of AddConsoleAliasInternal @ 0x18015FEB0
 * Callers:
 *     AddConsoleAliasA @ 0x18015FE50 (AddConsoleAliasA.c)
 *     AddConsoleAliasW @ 0x18015FFC0 (AddConsoleAliasW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x1800E70F8 (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x1801254E8 (GetExeName.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall AddConsoleAliasInternal(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        char a6)
{
  unsigned __int16 ExeName; // ax
  __int64 v11; // r9
  ULONG v12; // ecx
  int v14; // eax
  int v15; // [rsp+40h] [rbp-79h] BYREF
  __int64 v16; // [rsp+48h] [rbp-71h]
  int v17; // [rsp+50h] [rbp-69h]
  __int64 v18; // [rsp+58h] [rbp-61h]
  int v19; // [rsp+60h] [rbp-59h]
  __int64 v20; // [rsp+68h] [rbp-51h]
  int v21; // [rsp+70h] [rbp-49h] BYREF
  unsigned __int16 v22; // [rsp+78h] [rbp-41h]
  unsigned __int16 v23; // [rsp+7Ah] [rbp-3Fh]
  unsigned __int16 v24; // [rsp+7Ch] [rbp-3Dh]
  char v25; // [rsp+7Eh] [rbp-3Bh]

  memset_0(&v21, 0, 0x60uLL);
  v22 = a2;
  v25 = a6;
  ExeName = GetExeName(a5, a6);
  v24 = ExeName;
  if ( !ExeName )
  {
    v12 = 87;
LABEL_3:
    RtlSetLastWin32Error(v12);
    return 0LL;
  }
  v23 = a4;
  if ( !a3 )
    v23 = 0;
  v17 = a2;
  v20 = a3;
  v16 = v11;
  v15 = ExeName;
  v19 = a3 != 0 ? a4 : 0;
  v18 = a1;
  v14 = ConsoleCallServerWithBuffers(0LL, &v21, 50331666, 8, (__int64)&v15, 3u, 0LL, 0);
  if ( v14 < 0 )
  {
    v12 = RtlNtStatusToDosError(v14);
    goto LABEL_3;
  }
  return 1LL;
}
