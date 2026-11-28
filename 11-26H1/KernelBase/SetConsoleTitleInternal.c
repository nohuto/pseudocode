/*
 * XREFs of SetConsoleTitleInternal @ 0x1800E69E4
 * Callers:
 *     SetConsoleTitleW @ 0x1800E69A0 (SetConsoleTitleW.c)
 *     SetConsoleTitleA @ 0x180160500 (SetConsoleTitleA.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x1800E70F8 (ConsoleCallServerWithBuffers.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall SetConsoleTitleInternal(__int64 a1, int a2, char a3)
{
  NTSTATUS v6; // eax
  _DWORD v8[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v9; // [rsp+48h] [rbp-80h]
  _BYTE v10[112]; // [rsp+50h] [rbp-78h] BYREF

  v8[1] = 0;
  memset_0(v10, 0, 0x64uLL);
  v9 = a1;
  v10[8] = a3;
  v8[0] = a2;
  v6 = ConsoleCallServerWithBuffers(0, (unsigned int)v10, 33554453, 1, (__int64)v8, 1, 0LL, 0);
  if ( v6 >= 0 )
    return 1LL;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v6);
  return 0LL;
}
