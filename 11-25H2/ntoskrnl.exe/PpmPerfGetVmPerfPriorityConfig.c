/*
 * XREFs of PpmPerfGetVmPerfPriorityConfig
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PpmAcquireLock
 *     PpmReleaseLock
 */

__int64 __fastcall PpmPerfGetVmPerfPriorityConfig(unsigned int a1, _QWORD *a2, int a3)
{
  int v5; // ebx
  _PROC_PERF_DOMAIN *Domain; // rcx

  *a2 = 0LL;
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, (__int64)a2, a3);
  if ( PpmPerfVmPerfSelectionSupported
    && (Domain = KeGetCurrentPrcb()->PowerState.CheckContext.Domain, Domain->PerfPriorityHandler) )
  {
    v5 = guard_dispatch_icall_no_overrides(Domain->Processors->PerfContext, a1, a2);
    if ( v5 >= 0 )
    {
      v5 = 0;
    }
  }
  else
  {
    v5 = -1073741637;
  }
  PpmReleaseLock(&PpmPerfPolicyLock);
  return (unsigned int)v5;
}
