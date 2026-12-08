/*
 * XREFs of EtwTraceJobAssignProcess
 * Callers:
 *     NtAssignProcessToJobObject
 *     PspAssignProcessToJobList
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall EtwTraceJobAssignProcess(_EJOB *a1, __int64 a2, int a3)
{
  int v3; // r9d
  _GUID ContainerId; // xmm0
  _GUID v5; // [rsp+30h] [rbp-40h] BYREF
  unsigned int JobId; // [rsp+40h] [rbp-30h]
  int v7; // [rsp+44h] [rbp-2Ch]
  int v8; // [rsp+48h] [rbp-28h]
  _QWORD v9[2]; // [rsp+50h] [rbp-20h] BYREF

  v5 = (_GUID)0LL;
  v3 = 0;
  if ( a2 )
  {
    v3 = *(_DWORD *)(a2 + 464);
  }
  if ( a1 )
  {
    ContainerId = a1->ContainerId;
    JobId = a1->JobId;
    v5 = ContainerId;
  }
  else
  {
    JobId = 0;
  }
  v7 = v3;
  v8 = a3;
  v9[0] = &v5;
  v9[1] = 28LL;
  EtwTraceKernelEvent((char *)v9, 1u, 0x80000u, 1827, 6297860);
}
