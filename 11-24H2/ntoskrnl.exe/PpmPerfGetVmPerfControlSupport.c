/*
 * XREFs of PpmPerfGetVmPerfControlSupport
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     PpmAcquireLock
 *     PpmReleaseLock
 */

LONG __fastcall PpmPerfGetVmPerfControlSupport(__int64 a1, __int64 a2, int a3)
{
  bool v4; // zf
  _PROC_PERF_DOMAIN *Domain; // rdx

  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, a2, a3);
  v4 = PpmPerfVmPerfSelectionSupported == 0;
  *(_OWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 16) = 0;
  if ( !v4 )
  {
    Domain = KeGetCurrentPrcb()->PowerState.CheckContext.Domain;
    *(_BYTE *)a1 = 1;
    *(_DWORD *)(a1 + 16) = Domain->VmFrequencyStepMhz;
    *(_DWORD *)(a1 + 4) = Domain->VmHighestFrequencyMhz;
    *(_DWORD *)(a1 + 8) = Domain->VmNominalFrequencyMhz;
    *(_DWORD *)(a1 + 12) = Domain->VmLowestFrequencyMhz;
  }
  return PpmReleaseLock(&PpmPerfPolicyLock);
}
