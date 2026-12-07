/*
 * XREFs of EtwTraceJobAssignProcess
 * Callers:
 *     NtAssignProcessToJobObject
 *     PspAssignProcessToJobList
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall EtwTraceJobAssignProcess(__int64 a1, __int64 a2, int a3)
{
  int v3; // r9d
  __int128 v4; // xmm0
  __int128 v5; // [rsp+30h] [rbp-40h] BYREF
  int v6; // [rsp+40h] [rbp-30h]
  int v7; // [rsp+44h] [rbp-2Ch]
  int v8; // [rsp+48h] [rbp-28h]
  _QWORD v9[2]; // [rsp+50h] [rbp-20h] BYREF

  v5 = 0uLL;
  v3 = 0;
  if ( a2 )
  {
    v3 = *(_DWORD *)(a2 + 464);
  }
  if ( a1 )
  {
    v4 = *(_OWORD *)(a1 + 1472);
    v6 = *(_DWORD *)(a1 + 1468);
    v5 = v4;
  }
  else
  {
    v6 = 0;
  }
  v7 = v3;
  v8 = a3;
  v9[0] = &v5;
  v9[1] = 28LL;
  EtwTraceKernelEvent((char *)v9, 1u, 0x80000u, 1827, 6297860);
}
