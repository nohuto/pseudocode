/*
 * XREFs of GetConsoleCommandHistoryLengthInternal @ 0x1801250E4
 * Callers:
 *     GetConsoleCommandHistoryLengthA @ 0x180160460 (GetConsoleCommandHistoryLengthA.c)
 *     GetConsoleCommandHistoryLengthW @ 0x180160470 (GetConsoleCommandHistoryLengthW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x1800E70F8 (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x1801254E8 (GetExeName.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall GetConsoleCommandHistoryLengthInternal(__int64 a1, char a2)
{
  __int64 v4; // rdx
  unsigned __int16 ExeName; // ax
  ULONG v6; // ecx
  int v8; // eax
  _DWORD v9[2]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v10; // [rsp+48h] [rbp-70h]
  _DWORD v11[3]; // [rsp+50h] [rbp-68h] BYREF
  char v12; // [rsp+5Ch] [rbp-5Ch]

  v9[1] = 0;
  memset_0(v11, 0, 0x60uLL);
  LOBYTE(v4) = a2;
  v12 = a2;
  v10 = a1;
  ExeName = GetExeName(a1, v4);
  v9[0] = ExeName;
  if ( !ExeName )
  {
    v6 = 87;
LABEL_3:
    RtlSetLastWin32Error(v6);
    return 0LL;
  }
  v8 = ConsoleCallServerWithBuffers(0LL, v11, 50331674, 8, (__int64)v9, 1u, 0LL, 0);
  if ( v8 < 0 )
  {
    v6 = RtlNtStatusToDosError(v8);
    goto LABEL_3;
  }
  return v11[2];
}
