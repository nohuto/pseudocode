/*
 * XREFs of EtwTraceJobAssignProcess
 * Callers:
 *     NtAssignProcessToJobObject
 *     PspAssignProcessToJobList
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceJobAssignProcess(_EJOB *a1, __int64 a2, int a3)
{
  int v3; // r9d
  _GUID ContainerId; // xmm0
  _GUID v6; // [rsp+30h] [rbp-40h] BYREF
  unsigned int JobId; // [rsp+40h] [rbp-30h]
  int v8; // [rsp+44h] [rbp-2Ch]
  int v9; // [rsp+48h] [rbp-28h]
  _QWORD v10[2]; // [rsp+50h] [rbp-20h] BYREF

  v6 = (_GUID)0LL;
  v3 = 0;
  if ( a2 )
  {
    v3 = *(_DWORD *)(a2 + 464);
  }
  if ( a1 )
  {
    ContainerId = a1->ContainerId;
    JobId = a1->JobId;
    v6 = ContainerId;
  }
  else
  {
    JobId = 0;
  }
  v8 = v3;
  v9 = a3;
  v10[0] = &v6;
  v10[1] = 28LL;
  return EtwTraceKernelEvent((int)v10, 1, 0x80000u, 1827, 6297860);
}
