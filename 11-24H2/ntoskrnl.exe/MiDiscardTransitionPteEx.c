/*
 * XREFs of MiDiscardTransitionPteEx
 * Callers:
 *     MiActOnPte
 *     MiCombineInitialInstance
 *     MiCombineWithStandbyExisting
 *     MiGetRepurposedSlabStandbyPage
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiHandleTransitionFault
 *     MiMakeOutswappedPageResident
 *     MiMirrorPerformBrownWrites
 *     MiPurgeSlabEntry
 *     MiRelinkTransitionSlabPages
 *     MiRemoveLowestPriorityStandbyPage
 *     MiRepurposeStandbySlabPage
 *     MiReservePageFileSpaceForPage
 *     MiResolveProtoCombine
 *     MiUnlinkStandbyPfn
 *     MiWalkEntireImage
 *     MiWalkResetCommitPte
 *     MiZeroCfgSystemWideBitmapWorker
 * Callees:
 *     MiClearPfnReuseFields
 *     MiInsertPageInFreeOrZeroedList
 *     MiRestoreTransitionPte
 */

__int64 __fastcall MiDiscardTransitionPteEx(ULONG_PTR a1)
{
  ULONG_PTR v2; // rdi

  v2 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4);
  MiRestoreTransitionPte(a1, 0);
  *(_QWORD *)(a1 + 24) &= 0xFFFFFF0000000000uLL;
  MiClearPfnReuseFields(a1);
  *(_QWORD *)(a1 + 24) |= 0x4000000000000000uLL;
  return MiInsertPageInFreeOrZeroedList(v2);
}
