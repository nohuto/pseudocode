/*
 * XREFs of GetConsoleCommandHistoryInternal @ 0x180125290
 * Callers:
 *     GetConsoleCommandHistoryA @ 0x180160450 (GetConsoleCommandHistoryA.c)
 *     GetConsoleCommandHistoryW @ 0x180160480 (GetConsoleCommandHistoryW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x1800E70F8 (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x1801254E8 (GetExeName.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall GetConsoleCommandHistoryInternal(__int64 a1, int a2, __int64 a3, char a4)
{
  __int64 v8; // rdx
  unsigned __int16 ExeName; // ax
  ULONG v10; // ecx
  int v12; // eax
  _DWORD v13[2]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v14; // [rsp+48h] [rbp-51h]
  _DWORD v15[2]; // [rsp+50h] [rbp-49h] BYREF
  __int64 v16; // [rsp+58h] [rbp-41h]
  _DWORD v17[3]; // [rsp+60h] [rbp-39h] BYREF
  char v18; // [rsp+6Ch] [rbp-2Dh]

  v15[1] = 0;
  v13[1] = 0;
  memset_0(v17, 0, 0x60uLL);
  LOBYTE(v8) = a4;
  v18 = a4;
  v16 = a3;
  ExeName = GetExeName(a3, v8);
  v15[0] = ExeName;
  if ( !ExeName )
  {
    v10 = 87;
LABEL_3:
    RtlSetLastWin32Error(v10);
    return 0LL;
  }
  v14 = a1;
  v13[0] = a2;
  v12 = ConsoleCallServerWithBuffers(0LL, v17, 50331675, 8, (__int64)v15, 1u, (__int64)v13, 1u);
  if ( v12 < 0 )
  {
    v10 = RtlNtStatusToDosError(v12);
    goto LABEL_3;
  }
  return v17[2];
}
