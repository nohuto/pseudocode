/*
 * XREFs of MiLockPageInline
 * Callers:
 *     MiAddExpansionNonPagedPool
 *     MiAllocateDummyPage
 *     MiAssignInitialPageAttribute
 *     MiBuildMappedCluster
 *     MiBuildReservationCluster
 *     MiChangeAwePageAttributes
 *     MiChangePageAttribute
 *     MiChangePageAttributeBatch
 *     MiChangePagingFileMaximum
 *     MiClearPfnImageVerified
 *     MiCoalesceActivePagesIntoFree
 *     MiCopyPage
 *     MiDecayPfnFullyInitialized
 *     MiDecrementProtoShareCounts
 *     MiDefragmentSlabWorker
 *     MiDeleteEnclavePage
 *     MiDoubleLockMdlPage
 *     MiDoubleUnlockMdlPage
 *     MiEnableNewPfns
 *     MiFillSystemPtes
 *     MiFinalizeImageHeaderPage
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
 *     MiFreePagesFromMdl
 *     MiFreePhysicalPageChain
 *     MiFreeSecureKernelPage
 *     MiFreeSmallPageFromMdl
 *     MiGatherPagefilePages
 *     MiGetLargePage
 *     MiGetLargePageDemoteAsNeeded
 *     MiGetPageForHeader
 *     MiGetPageFromSlabAllocator
 *     MiGetPagePrivilege
 *     MiGetSystemPage
 *     MiHotRemoveHugeRange
 *     MiInitializeBootShadowStackPage
 *     MiInitializeDummyPages
 *     MiInitializeEnclavePfn
 *     MiInitializePfn
 *     MiInitializePfnsForValidMappings
 *     MiInitializeSharedUserData
 *     MiLargeFreePageToMdl
 *     MiLockAndDecrementShareCount
 *     MiLockAndInsertPageInFreeList
 *     MiLogMdlRangeEvent
 *     MiMarkPfnTradable
 *     MiMarkPfnVerified
 *     MiPreInitializeSystemImagePage
 *     MiPrepareLargePageSubPageForFree
 *     MiPruneStandbyPages
 *     MiPurgeBadFileOnlyPages
 *     MiReadPagefilePage
 *     MiReadyLargeAwePageForFree
 *     MiReadyLargePageToFree
 *     MiRelockProtoPoolPage
 *     MiReturnEnclavePage
 *     MiReturnPfnList
 *     MiSetPageTablePfnBuddy
 *     MiSetPfnOwnedAndActive
 *     MiSplitDirectMapPage
 *     MiStoreModifiedWriteComplete
 *     MiStoreWriteModifiedPages
 *     MiSwapStackPage
 *     MiTradeBootImagePage
 *     MiUnlockPagedAddress
 *     MiUnmapMdlCommon
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiUpdateLargePageSectionPfns
 *     MiValidatePagefilePageHash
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
 *     MmInitializeImageViewExtensionCfg
 *     MxInsertFreePages
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall MiLockPageInline(__int64 a1)
{
  unsigned __int8 CurrentIrql; // si
  unsigned int v3; // edi

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v3 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v3 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v3);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(a1 + 24) < 0 );
  }
  return CurrentIrql;
}
