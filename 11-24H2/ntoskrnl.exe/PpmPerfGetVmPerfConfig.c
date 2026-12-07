/*
 * XREFs of PpmPerfGetVmPerfConfig
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PpmAcquireLock
 *     PpmReleaseLock
 */

__int64 __fastcall PpmPerfGetVmPerfConfig(int a1, _QWORD *a2, int a3)
{
  unsigned int v5; // ebx

  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, (__int64)a2, a3);
  v5 = 0;
  if ( PpmPerfVmPerfSelectionSupported )
  {
    if ( a1 )
    {
      guard_dispatch_icall_no_overrides(KeGetCurrentPrcb()->PowerState.CheckContext.Domain->Processors->PerfContext);
    }
    else
    {
      *a2 = 0LL;
    }
  }
  else
  {
    v5 = -1073741637;
  }
  PpmReleaseLock(&PpmPerfPolicyLock);
  return v5;
}
