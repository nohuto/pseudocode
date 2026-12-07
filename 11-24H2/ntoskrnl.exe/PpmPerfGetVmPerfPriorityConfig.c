/*
 * XREFs of PpmPerfGetVmPerfPriorityConfig
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PpmAcquireLock
 *     PpmReleaseLock
 */

__int64 __fastcall PpmPerfGetVmPerfPriorityConfig(__int64 a1, _QWORD *a2, int a3)
{
  int v3; // ebx
  _PROC_PERF_DOMAIN *Domain; // rcx

  *a2 = 0LL;
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, (__int64)a2, a3);
  if ( PpmPerfVmPerfSelectionSupported
    && (Domain = KeGetCurrentPrcb()->PowerState.CheckContext.Domain, Domain->PerfPriorityHandler) )
  {
    v3 = guard_dispatch_icall_no_overrides(Domain->Processors->PerfContext);
    if ( v3 >= 0 )
    {
      v3 = 0;
    }
  }
  else
  {
    v3 = -1073741637;
  }
  PpmReleaseLock(&PpmPerfPolicyLock);
  return (unsigned int)v3;
}
