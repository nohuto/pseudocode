/*
 * XREFs of MiGetPfnSlabType
 * Callers:
 *     MiAgePteWorker
 *     MiAllocateWsle
 *     MiBetterDriverPageNeeded
 *     MiCanBatchHardFaultPages
 *     MiCheckContiguityTradeEligible
 *     MiCombineCandidate
 *     MiCompleteSecureProcessFault
 *     MiDeleteSectionCluster
 *     MiFinalizeImageHeaderPage
 *     MiFindSuitableLookasideReplacement
 *     MiFreeLargeInitializationCodePages
 *     MiFreeMdlPageRun
 *     MiFreeSmallPageFromMdl
 *     MiGetStandbyPageType
 *     MiHandleBootImage
 *     MiHandleTransitionFault
 *     MiInitializeBootLoadedDriverPfnRange
 *     MiInitializeBootShadowStackPage
 *     MiInsertPagesInList
 *     MiInsertProtectedStandbyPage
 *     MiInsertSecondaryListStandbyPage
 *     MiIsFreeSlabPage
 *     MiIsPfnFromChargedSlabAllocation
 *     MiJumpStackTarget
 *     MiKernelShadowStackIdealForCaching
 *     MiLockCode
 *     MiLockStandbyLookasidePage
 *     MiLockStandbyOldestPage
 *     MiLockStealSystemVm
 *     MiLockStealUserVm
 *     MiMakeDriverPagesPrivate
 *     MiMigratePfn
 *     MiPfnsWorthTrying
 *     MiPfPrepareReadList
 *     MiProtectDriverSectionPte
 *     MiPurgeSlabEntry
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReplaceLockedPage
 *     MiReplaceSecondaryListStandbyPage
 *     MiReplaceStandbyLookaside
 *     MiReplaceTransitionPage
 *     MiResolveTransitionFault
 *     MiSharedInsertPfnChainInList
 *     MiSkipStandbyEntries
 *     MiStandbyPageContentsIntact
 *     MiStealPage
 *     MiSwapStackPage
 *     MiSynchronizeFastPageInsert
 *     MiTradePage
 *     MiTradeTransitionPage
 *     MiUnlinkStandbyPage
 *     MiUpdateBootHpatPagesInUse
 *     MiUpdatePageAttributeStamp
 *     MiUpdatePfnPriority
 *     MiWaitForInPageComplete
 *     MiWalkEntireImage
 *     MmMarkPhysicalMemoryAsBad
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetPfnSlabType(__int64 a1)
{
  __int64 result; // rax

  if ( !byte_140E3CC66 )
  {
    return 9LL;
  }
  result = (unsigned int)*(unsigned __int8 *)(qword_140E3D2C0
                                            + 2 * ((0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4)) >> 9))
         - 1;
  if ( !*(_BYTE *)(qword_140E3D2C0 + 2 * ((0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4)) >> 9)) )
  {
    return 9LL;
  }
  return result;
}
