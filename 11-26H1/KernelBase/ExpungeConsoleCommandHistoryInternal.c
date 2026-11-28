/*
 * XREFs of ExpungeConsoleCommandHistoryInternal @ 0x180125440
 * Callers:
 *     ExpungeConsoleCommandHistoryW @ 0x1801251C0 (ExpungeConsoleCommandHistoryW.c)
 *     ExpungeConsoleCommandHistoryA @ 0x180160030 (ExpungeConsoleCommandHistoryA.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x1800E70F8 (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x1801254E8 (GetExeName.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

void __fastcall ExpungeConsoleCommandHistoryInternal(__int64 a1, char a2)
{
  __int64 v4; // rdx
  unsigned __int16 ExeName; // ax
  _DWORD v6[2]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v7; // [rsp+48h] [rbp-70h]
  int v8; // [rsp+50h] [rbp-68h] BYREF
  char v9; // [rsp+58h] [rbp-60h]

  v6[1] = 0;
  memset_0(&v8, 0, 0x60uLL);
  LOBYTE(v4) = a2;
  v9 = a2;
  v7 = a1;
  ExeName = GetExeName(a1, v4);
  v6[0] = ExeName;
  if ( ExeName )
    ConsoleCallServerWithBuffers(0LL, &v8, 50331672, 1, (__int64)v6, 1u, 0LL, 0);
  else
    RtlSetLastWin32Error(0x57u);
}
