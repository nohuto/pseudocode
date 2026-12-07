/*
 * XREFs of VmpProcessContextLockExclusive
 * Callers:
 *     KeFlushTb
 *     VmpFlushTb
 *     VmpInsertMemoryRange
 *     VmpInvalidateSlatBatched
 *     VmpMergeMemoryRanges
 *     VmpPinMemoryRange
 *     VmpRemoveMemoryRange
 *     VmpSplitMemoryRange
 *     VmpUnpinMemoryRangeHelper
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall VmpProcessContextLockExclusive(PEX_SPIN_LOCK SpinLock)
{
  unsigned __int8 CurrentIrql; // bl

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(SpinLock);
  return CurrentIrql;
}
