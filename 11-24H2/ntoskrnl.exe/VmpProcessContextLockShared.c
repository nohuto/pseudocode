/*
 * XREFs of VmpProcessContextLockShared
 * Callers:
 *     VmColdPagesHint
 *     VmpAccessFaultBatch
 *     VmpPrefetchVirtualAddresses
 *     VmpQueryAccessedState
 *     VmpSplitMemoryRange
 *     VmpUpdateCommitStateMemoryRange
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall VmpProcessContextLockShared(PEX_SPIN_LOCK SpinLock)
{
  unsigned __int8 CurrentIrql; // bl

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  ExAcquireSpinLockSharedAtDpcLevel(SpinLock);
  return CurrentIrql;
}
