/*
 * XREFs of VmpProcessContextUnlockExclusive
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
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 */

__int64 __fastcall VmpProcessContextUnlockExclusive(LONG *a1, unsigned __int8 a2)
{
  __int64 v3; // rdx
  __int64 result; // rax

  ExReleaseSpinLockExclusiveFromDpcLevel(a1);
  if ( KiIrqlFlags )
  {
    LOBYTE(v3) = a2;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
  }
  result = a2;
  __writecr8(a2);
  return result;
}
