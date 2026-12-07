/*
 * XREFs of MiUnlockPage
 * Callers:
 *     MiAddExpansionNonPagedPool
 *     MiAddKernelStackToPrcbCache
 *     MiAddToReservationCluster
 *     MiAllocateDummyPage
 *     MiAssignInitialPageAttribute
 *     MiBuildMappedCluster
 *     MiBuildReservationCluster
 *     MiCapturePfnVm
 *     MiChangeAwePageAttributes
 *     MiChangePageAttribute
 *     MiChangePageAttributeBatch
 *     MiChangePagingFileMaximum
 *     MiCheckProtoPtePageState
 *     MiClearPfnImageVerified
 *     MiCoalesceActivePagesIntoFree
 *     MiComputeCombineHash
 *     MiConvertSmallPageRangeToLarge
 *     MiCopyPage
 *     MiCopySinglePage
 *     MiDecayPfnFullyInitialized
 *     MiDecrementProtoShareCounts
 *     MiDefragmentSlabWorker
 *     MiDeleteEnclavePage
 *     MiDeleteTransitionPte
 *     MiEmptyDecayClusterTimers
 *     MiEnableNewPfns
 *     MiFillNoReservationCluster
 *     MiFillSystemPtes
 *     MiFindContiguousPagesEx
 *     MiFinishLargePageFree
 *     MiFinishLastForkPageTable
 *     MiFreeBootPageTable
 *     MiFreeContiguousLargePageRun
 *     MiFreeContiguousPages
 *     MiFreeLargeInitializationCodePages
 *     MiFreeLargePageChain
 *     MiFreeLargePages
 *     MiFreeLargeZeroPages
 *     MiFreeMdlPageRun
 *     MiFreeModifiedReservations
 *     MiFreePagesFromMdl
 *     MiFreePhysicalPageChain
 *     MiFreeSecureKernelPage
 *     MiGatherMappedPages
 *     MiGatherPagefilePages
 *     MiGetLargePageChain
 *     MiGetLargePageDemoteAsNeeded
 *     MiGetPageForHeader
 *     MiGetPageForWriteCluster
 *     MiGetPageFromSlabAllocator
 *     MiGetPagePrivilege
 *     MiGetPerfectColorHeadPage
 *     MiGetPfnPageSizeIndexUnsynchronized
 *     MiGetSystemPage
 *     MiHotRemoveHugeRange
 *     MiInitializeBootShadowStackPage
 *     MiInitializeDummyPages
 *     MiInitializeEnclavePfn
 *     MiInitializePfn
 *     MiInitializePfnsForValidMappings
 *     MiInitializeSharedUserData
 *     MiInPageSingleKernelStack
 *     MiLargeFreePageToMdl
 *     MiLocateSharedPageViews
 *     MiLockMultipleZeroChunks
 *     MiLockProtoPoolPage
 *     MiLockProtoPoolPageForce
 *     MiLockStealSystemVm
 *     MiLockStealUserVm
 *     MiLockTransitionLeafPageEx
 *     MiLogMdlRangeEvent
 *     MiMakeOutswappedPageResident
 *     MiMakePageBad
 *     MiMapArbitraryPage
 *     MiMapBackgroundPagesToZero
 *     MiMapPageFileHash
 *     MiMapSystemCachePage
 *     MiMarkFileOnlyPfnBad
 *     MiMarkPfnTradable
 *     MiMarkPfnVerified
 *     MiMoveModifiedPagesToCompressList
 *     MiNoPagesLastChance
 *     MiPfnsWorthTrying
 *     MiPreInitializeSystemImagePage
 *     MiPrepareLargePageSubPageForFree
 *     MiProcessLargeCoalesceBitmapCandidates
 *     MiPruneStandbyPages
 *     MiPurgeBadFileOnlyPages
 *     MiReadPagefilePage
 *     MiReadyLargeAwePageForFree
 *     MiReadyLargePageToFree
 *     MiReferencePagePartition
 *     MiRemoveBadPages
 *     MiRepurposeStandbySlabPage
 *     MiResolveAwePageConflict
 *     MiReturnEnclavePage
 *     MiReturnPfnList
 *     MiScanPagefileSpace
 *     MiScrubLargePage
 *     MiSetPageTablePfnBuddy
 *     MiSetPageZeroInProgress
 *     MiSetPfnOwnedAndActive
 *     MiSplitDirectMapPage
 *     MiStoreDiscardPoisonedPage
 *     MiStoreModifiedWriteComplete
 *     MiStoreWriteModifiedPages
 *     MiSwapNumaStandbyPage
 *     MiSwapStackPage
 *     MiTradeBootImagePage
 *     MiTradePage
 *     MiTradeTransitionPage
 *     MiTranslatePageForCopy
 *     MiTrimSharedPage
 *     MiUnlinkBadPages
 *     MiUnlockPagedAddress
 *     MiUnmapMdlCommon
 *     MiUpdateBadPfnIdentity
 *     MiUpdateLargePageSectionPfns
 *     MiUpdatePfnForPrefetchByPte
 *     MiWaitForCollidedFaultComplete
 *     MiWaitForInPageComplete
 *     MiWakeWaitersForAweCacheAttributeChange
 *     MiWalkEntireImage
 *     MiWriteComplete
 *     MiWritePageFileHash
 *     MiZeroAndReleasePages
 *     MmAllocateNonChargedSecurePages
 *     MmAllocateSecureKernelPages
 *     MmCopyToCachedPage
 *     MmDbgMarkPfnModifiedWorker
 *     MmGetPageBadStatus
 *     MmInitializeImageViewExtensionCfg
 *     MmIsMdlPageLocked
 *     MmMarkPhysicalMemoryAsBad
 *     MmSetPfnListInfo
 *     MxInsertFreePages
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 */

__int64 __fastcall MiUnlockPage(__int64 a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // rbx
  __int64 result; // rax

  v2 = a2;
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( a2 < 2u )
  {
    if ( KiIrqlFlags )
    {
      result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    __writecr8(v2);
  }
  return result;
}
