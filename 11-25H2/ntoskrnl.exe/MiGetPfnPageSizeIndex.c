/*
 * XREFs of MiGetPfnPageSizeIndex
 * Callers:
 *     MiActivePageClaimCandidate
 *     MiAllocatePartitionPhysicalPages
 *     MiChangePageAttribute
 *     MiCoalesceActivePagesIntoFree
 *     MiConvertActiveLargePageToSmall
 *     MiConvertLargeActivePageToChain
 *     MiConvertLargeFreePageToActive
 *     MiDemoteLargeFreePage
 *     MiDemoteLocalLargePage
 *     MiDemoteValidLargePageOneLevel
 *     MiFindContiguousPagesEx
 *     MiFindLargeNodePage
 *     MiFinishLargePageFree
 *     MiFreeContiguousLargePageRun
 *     MiFreeLargePages
 *     MiFreeListPageContentsChanged
 *     MiGetBaseResidentPageForBugCheck
 *     MiGetFastLargePages
 *     MiGetPagesRemainingInResidentPage
 *     MiGetPfnPageSizeIndexUnsynchronized
 *     MiIdentifyPfn
 *     MiInitializeFoundLargeNodePage
 *     MiInitializeLargeMdlLeafPfns
 *     MiInsertDemotedPages
 *     MiInsertPossiblyBadPage
 *     MiLargePageHasNoDanglingReferences
 *     MiLargePagePromote
 *     MiLargePfnPromoteCandidate
 *     MiMirrorRemoveInactivePages
 *     MiNextPhysicallyContiguousPfnWorthTrying
 *     MiPfnsWorthTrying
 *     MiProcessPageGroupInfo
 *     MiPurgeZeroListHead
 *     MiScrubLargePage
 *     MiScrubLargePageRegions
 *     MiSetPageZeroInProgress
 *     MiSetPfnRemovalRequested
 *     MiTradePage
 *     MiTransferPartitionPageRun
 *     MiTryUnlinkNodeLargePages
 *     MiUpdateLargePageSectionPfns
 *     MiZeroChainWorker
 *     MiZeroWithUltraSpace
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetPfnPageSizeIndex(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) == 0 )
  {
    return 3LL;
  }
  result = 3 - ((*(_DWORD *)(a1 + 36) >> 27) & 3u);
  if ( (_DWORD)result == 3 )
  {
    return 3LL;
  }
  return result;
}
