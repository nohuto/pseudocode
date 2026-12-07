/*
 * XREFs of NtUnsubscribeWnfStateChange
 * Callers:
 *     <none>
 * Callees:
 *     ExpCaptureWnfStateName
 *     ExpWnfAcquireSubscriptionByName
 *     ExpWnfDeleteSubscription
 *     KeLeaveCriticalRegion
 */

NTSTATUS NtUnsubscribeWnfStateChange(PCWNF_STATE_NAME StateName)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v2; // ebx
  _KPROCESS *Process; // rdi
  __int64 v4; // rdx
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  PVOID P; // [rsp+50h] [rbp+18h] BYREF

  P = 0LL;
  v6 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v2 = ExpCaptureWnfStateName((__int64 *)StateName, (unsigned __int64 *)&v6, KeGetCurrentThread()->PreviousMode);
  if ( v2 >= 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    v4 = *(_QWORD *)&Process[3].BasePriority;
    if ( v4 )
    {
      v2 = ExpWnfAcquireSubscriptionByName(v6, v4, (_EX_RUNDOWN_REF **)&P);
      if ( v2 >= 0 )
      {
        ExpWnfDeleteSubscription((_EX_RUNDOWN_REF *)P, Process);
        v2 = 0;
      }
    }
    else
    {
      v2 = STATUS_OBJECT_NAME_NOT_FOUND;
    }
  }
  KeLeaveCriticalRegion();
  return v2;
}
