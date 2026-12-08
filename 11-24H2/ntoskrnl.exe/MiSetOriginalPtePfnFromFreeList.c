/*
 * XREFs of MiSetOriginalPtePfnFromFreeList
 * Callers:
 *     MiAllocateLargeProcessPagesFromCache
 *     MiChangePageAttribute
 *     MiCoalesceFreeSmallPages
 *     MiCombineInitialInstance
 *     MiCompleteSecureProcessFault
 *     MiFinalizeImageHeaderPage
 *     MiFreeLargeInitializationCodePages
 *     MiGetPage
 *     MiGetPerfectFreeOrZeroPage
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiInsertPossiblyBadPage
 *     MiLockCode
 *     MiMakeVaRangePhysicallyContiguous
 *     MiPreInitializeSystemImagePage
 *     MiPreparePfnDatabasePageForFree
 *     MiProtectDriverSectionPte
 *     MiReInitializeFreeSlabPfn
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReplaceLockedPage
 *     MiReuseStandbyPage
 *     MiStealPage
 *     MiSwapNumaStandbyPage
 *     MiSwapStackPageNoDpc
 *     MiSwitchToTransition
 *     MiTradePage
 *     MiTradeTransitionPage
 *     MiWaitForInPageComplete
 *     MiWalkEntireImage
 *     MiZeroAndReleasePages
 * Callees:
 *     <none>
 */

__int64 __fastcall MiSetOriginalPtePfnFromFreeList(_SLIST_ENTRY *a1)
{
  __int64 result; // rax
  unsigned __int64 v2; // rdx

  result = 128LL;
  if ( a1->Next )
  {
    v2 = (unsigned __int64)a1->Next & 0xFFFFFFFFFFFFFC9FuLL;
    goto LABEL_7;
  }
  v2 = qword_140E2DD00;
  if ( qword_140E2DD00 )
  {
    if ( (qword_140E2DD00 & 0x80) != 0 )
    {
      result = 144LL;
      goto LABEL_5;
    }
LABEL_7:
    result = v2 | 0x80;
  }
LABEL_5:
  a1->Next = (_SLIST_ENTRY *)result;
  return result;
}
