/*
 * XREFs of PopPolicyWorkerAction
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwTraceKernelEvent
 *     PopAcquirePolicyLock
 *     PopCompleteAction
 *     PopGetPolicyWorker
 *     PopIssueActionRequest
 *     PopReleasePolicyLock
 *     PopSetPowerActionState
 *     PopThermalSxExit
 */

__int64 PopPolicyWorkerAction()
{
  char v0; // si
  char v1; // bp
  __int64 v2; // r15
  SYSTEM_POWER_STATE v3; // edi
  int v4; // ebx
  int v5; // r14d
  LONG v6; // edi
  __int64 *i; // rbx
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  LONG v11; // [rsp+38h] [rbp-40h]
  int v12; // [rsp+3Ch] [rbp-3Ch]
  __int64 *v13; // [rsp+40h] [rbp-38h] BYREF
  int v14; // [rsp+48h] [rbp-30h]
  int v15; // [rsp+4Ch] [rbp-2Ch]

  v0 = 0;
  v1 = 0;
  PopAcquirePolicyLock();
  qword_140F0C508 = (__int64)KeGetCurrentThread();
  if ( byte_140F0C341 == 1 )
  {
    v2 = dword_140F0C344;
    v3 = dword_140F0C348;
    v4 = dword_140F0C34C;
    PopSetPowerActionState(2);
    v5 = dword_140F0C354;
    v6 = PopIssueActionRequest(0, v2, v3, v4);
    v1 = 1;
    if ( (PopAction & 2) != 0 )
    {
      if ( dword_140F0C348 == 5 )
      {
        v5 = 6;
      }
      dword_140F0C354 = v5;
      dword_140F0C34C = dword_140F0C34C & 0x7FFFFFDC | 0x80000020;
      LOBYTE(PopAction) = PopAction & 0xFD;
      PopSetPowerActionState(1);
      PopGetPolicyWorker(2);
    }
    else
    {
      if ( (xmmword_140FC7B50 & 0x8000) != 0 )
      {
        v12 = 0;
        v15 = 0;
        v13 = &v10;
        v10 = v2;
        v11 = v6;
        v14 = 16;
        EtwTraceKernelEvent((int)&v13, 1, 0x80008000, 4643, 5249026);
      }
      dword_140F0C350 = v6;
      PopSetPowerActionState(0);
      for ( i = (__int64 *)PopActionWaiters; i != &PopActionWaiters; i = (__int64 *)*i )
      {
        PopCompleteAction(i[2], v6);
      }
      PopGetPolicyWorker(1);
      v0 = 1;
    }
  }
  qword_140F0C508 = 0LL;
  PopReleasePolicyLock();
  if ( v0 )
  {
    PopThermalSxExit();
  }
  PoResumeFromHibernate = 0;
  if ( v1 && PoPdcCallbacks )
  {
    guard_dispatch_icall_no_overrides(v8);
  }
  if ( KeGetCurrentThread()->WaitBlock[3].SpareLong )
  {
    __fastfail(0x20u);
  }
  return 0LL;
}
