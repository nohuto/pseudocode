/*
 * XREFs of SetConsoleNumberOfCommandsInternal @ 0x1801251D0
 * Callers:
 *     SetConsoleNumberOfCommandsW @ 0x1801251B0 (SetConsoleNumberOfCommandsW.c)
 *     SetConsoleNumberOfCommandsA @ 0x1801604F0 (SetConsoleNumberOfCommandsA.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x1800E70F8 (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x1801254E8 (GetExeName.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall SetConsoleNumberOfCommandsInternal(int a1, __int64 a2, char a3)
{
  __int64 v6; // rdx
  unsigned __int16 ExeName; // ax
  ULONG v8; // ecx
  int v9; // eax
  _DWORD v11[2]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v12; // [rsp+48h] [rbp-90h]
  _DWORD v13[3]; // [rsp+50h] [rbp-88h] BYREF
  char v14; // [rsp+5Ch] [rbp-7Ch]

  v11[1] = 0;
  memset_0(v13, 0, 0x60uLL);
  LOBYTE(v6) = a3;
  v13[2] = a1;
  v14 = a3;
  v12 = a2;
  ExeName = GetExeName(a2, v6);
  v11[0] = ExeName;
  if ( ExeName )
  {
    v9 = ConsoleCallServerWithBuffers(0LL, v13, 50331673, 8, (__int64)v11, 1u, 0LL, 0);
    if ( v9 >= 0 )
      return 1LL;
    v8 = RtlNtStatusToDosError(v9);
  }
  else
  {
    v8 = 87;
  }
  RtlSetLastWin32Error(v8);
  return 0LL;
}
