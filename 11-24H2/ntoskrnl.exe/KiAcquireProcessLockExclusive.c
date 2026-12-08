/*
 * XREFs of KiAcquireProcessLockExclusive
 * Callers:
 *     KeAdjustTimerDelayProcess
 *     KeRecomputeCpuSetAffinityProcess
 *     KeSetCpuSetsProcess
 *     KeSetDisableQuantumProcess
 *     KeSetExecuteOptions
 *     KeSetExpectedConcurrencyCountProcess
 *     KeSetProcessPpmPolicy
 *     KeSetQuantumProcess
 *     KeStartThread
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall KiAcquireProcessLockExclusive(struct _KPROCESS *a1, unsigned __int8 *a2)
{
  unsigned __int8 CurrentIrql; // bl

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  *a2 = CurrentIrql;
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)&a1->ProcessLock);
}
