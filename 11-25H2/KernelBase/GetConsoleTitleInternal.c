/*
 * XREFs of GetConsoleTitleInternal @ 0x1800EE6A8
 * Callers:
 *     GetConsoleTitleW @ 0x1800EE640 (GetConsoleTitleW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x1800EE890 (ConsoleCallServerWithBuffers.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

__int64 __fastcall GetConsoleTitleInternal(__int64 a1, int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  NTSTATUS v7; // eax
  unsigned int v8; // ebx
  _DWORD v10[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v11; // [rsp+48h] [rbp-80h]
  _BYTE v12[8]; // [rsp+50h] [rbp-78h] BYREF
  int v13; // [rsp+58h] [rbp-70h]
  __int16 v14; // [rsp+5Ch] [rbp-6Ch]

  v10[1] = 0;
  memset_0(v12, 0, 0x64uLL);
  *a5 = 0;
  if ( !a2 )
    return 0LL;
  v14 = 1;
  v11 = a1;
  v10[0] = a2;
  v7 = ConsoleCallServerWithBuffers(0, (unsigned int)v12, 33554452, 8, 0LL, 0, (__int64)v10, 1);
  v8 = v7;
  if ( v7 < 0 )
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v7);
  else
    *a5 = v13;
  return v8;
}
