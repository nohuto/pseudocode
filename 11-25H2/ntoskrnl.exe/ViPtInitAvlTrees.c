/*
 * XREFs of ViPtInitAvlTrees
 * Callers:
 *     VfPoolTrackingEntry
 * Callees:
 *     RtlInitializeGenericTableAvl
 */

__int64 ViPtInitAvlTrees()
{
  __int64 result; // rax

  ViUpdateStackInfo = 1;
  RtlInitializeGenericTableAvl(
    &ViPoolInfoAvl,
    VfPtComparePoolInfoCallback,
    ViPtAllocPoolInfoCallback,
    ViPtFreePoolInfoEntryCallback,
    0LL);
  _InterlockedExchange(&ViPoolInfoAvlInitialized, 1);
  RtlInitializeGenericTableAvl(
    &ViPoolStackInfoAvl,
    VfPtComparePoolStackInfoCallback,
    ViPtAllocPoolInfoCallback,
    ViPtFreeStackInfoEntryCallback,
    0LL);
  result = (unsigned int)_InterlockedExchange(&ViPoolStackInfoAvlInitialized, 1);
  ViAptInitialized = 1;
  return result;
}
