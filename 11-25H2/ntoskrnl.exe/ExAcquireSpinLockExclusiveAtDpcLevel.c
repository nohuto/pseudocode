/*
 * XREFs of ExAcquireSpinLockExclusiveAtDpcLevel
 * Callers:
 *     ?KiUpdateProcessConcurrencyCounts@@YAXXZ
 *     CarAcquireDbLockAtDpcLevelSafe
 *     DbgpInsertDebugPrintCallback
 *     DbgpRemoveDebugPrintCallback
 *     DifAcquireSpinLockAtDpcLevelSafe
 *     HalpIommuCreateDevice
 *     HalpIommuDeleteDevice
 *     KeForceResumeProcess
 *     KeFreezeProcess
 *     KeSetAffinityProcess
 *     KeSetDisableBoostProcess
 *     KeSetPriorityAndQuantumProcess
 *     KeSetProcessSchedulingGroup
 *     KeSetUserAffinityThread
 *     KeTerminateThread
 *     KeThawMultiProcess
 *     KeTransitionProcessorParkState
 *     KeUpdateSoftParkRankList
 *     KiAbEntryGetLockedHeadEntry
 *     KiAbProcessPostContextSwitch
 *     KiAcquireProcessLockExclusive
 *     KiAcquireReleaseObjectRundownLockExclusive
 *     KiReparkIdlingProcessorIfNecessary
 *     KiSoftParkElectionDpcRoutine
 *     KiSoftParkElectionUnparkProcessor
 *     MiActivateCombineBlock
 *     MiAddMdlTracker
 *     MiAddPageToInsertList
 *     MiAddPendingBadPageNode
 *     MiAddWorkingSetEntries
 *     MiAllocateAcceleratorDescriptor
 *     MiAllocateEnclavePages
 *     MiAllocateHardwareDescriptor
 *     MiAllocatePfnRepurposeLogDispatch
 *     MiAllocateWsle
 *     MiAsyncSlabReplenish
 *     MiBadPageInserted
 *     MiBeginPageAccessor
 *     MiCaptureWriteWatchDirtyBit
 *     MiChangePagingFileMaximum
 *     MiChargeCommit
 *     MiCheckAndUpdateIoAttribution
 *     MiCheckForControlAreaDeletion
 *     MiCheckZeroFreeRebalance
 *     MiClearFilePointer
 *     MiClearPteAccessed
 *     MiConsumeOverCommit
 *     MiCopyDataPageToImagePage
 *     MiCopyFileOnlyGlobalSubsectionPage
 *     MiCreateDecayPfn
 *     MiCreateProcessLargePageCacheAnchor
 *     MiDecayNodeNowEmpty
 *     MiDecommitHardwareEnclavePages
 *     MiDeleteAcceleratorDescriptor
 *     MiDeleteDebuggerPatches
 *     MiDeleteProcessShadow
 *     MiDeleteSlabEntriesForIdentity
 *     MiDeleteTransitionPte
 *     MiDemoteSlabEntry
 *     MiDereferenceControlAreaPfnList
 *     MiDereferenceIoPages
 *     MiDereferencePageRuns
 *     MiDrainCrossPartitionUsage
 *     MiEmptyDecayClusterTimers
 *     MiExpandPtes
 *     MiExpandSystemCache
 *     MiFastLockLeafPageTable
 *     MiFaultGetFileExtents
 *     MiFindFreePageFileSpace
 *     MiFlowThroughInsertNode
 *     MiFreeCombineBlock
 *     MiFreedUnusedPfnPagesDpc
 *     MiFreeHardwareDescriptor
 *     MiFreeListPageContentsChanged
 *     MiFreeMdlTracker
 *     MiFreeModifiedReservations
 *     MiFreePageToSlabEntry
 *     MiFreeProcessLargePageCache
 *     MiFreeUltraMapping
 *     MiFreezeIoPfnNode
 *     MiGatherMappedPages
 *     MiGetCachedPoolPages
 *     MiGetCrossPartitionCharges
 *     MiGetHugeBadRangeFromNode
 *     MiGetPerfectColorHeadPage
 *     MiGetSlabRepurposedStandbyListWorker
 *     MiGetUltraMdlContext
 *     MiIdentifyPfn
 *     MiIncreaseAvailablePages
 *     MiInitializeNonPagedPoolThresholds
 *     MiInitializeSystemPageTable
 *     MiInsertActivePageTableLinksTail
 *     MiInsertDecayClusterTimer
 *     MiInsertHugeRangeInList
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiInsertPagesInList
 *     MiInsertPteTracker
 *     MiInsertSecondaryListStandbyPage
 *     MiInsertSlabEntry
 *     MiInsertUnusedSegment
 *     MiInsertUnusedSubsectionInternal
 *     MiLateWritePageHash
 *     MiLockActivePageTableInList
 *     MiLockAllMemoryLists
 *     MiLockIoPfnTree
 *     MiLockLowestPrioritySecondaryStandbyPage
 *     MiLockLowestValidPageTableEx
 *     MiLockMemoryLists
 *     MiLockMemoryListsCallback
 *     MiLockNestedPageTable
 *     MiLockPageListAndFirstPage
 *     MiLockPageTableInternal
 *     MiLockSectionControlArea
 *     MiLockSlabAllocator
 *     MiLockSlabRepurposedStandbyList
 *     MiLockStandbyOldestPage
 *     MiLockWorkingSetExclusiveAtDpc
 *     MiLockWorkingSetOptimal
 *     MiLogStandbyRepurpose
 *     MiMakeEntireHugePfnGood
 *     MiMakeSystemAddressValid
 *     MiMakeSystemRangeAvailable
 *     MiManageUltraSpacePageTable
 *     MiMapMdlWithLargePages
 *     MiMapPageFileHash
 *     MiMarkFileOnlyPfnGood
 *     MiMarkHugePfnBad
 *     MiMarkHugePfnGood
 *     MiMarkHugeRangeIoPfnDeleted
 *     MiMarkSystemVaAllocated
 *     MiMirrorZeroFreeListsCallback
 *     MiMoveBackgroundZeroThreads
 *     MiMoveBadHugeRangeCrossPartition
 *     MiMoveDirtyBitsToPfns
 *     MiNoPagesLastChance
 *     MiObtainDynamicVa
 *     MiOutPageSingleKernelStack
 *     MiPerformMemoryChange
 *     MiPerformSafePdeWrite
 *     MiPreventControlAreaDeletion
 *     MiPulseCommitSignal
 *     MiPurgeBadFileOnlyPages
 *     MiQueueExtentPfnDeletion
 *     MiQueuePageFileExtension
 *     MiReacquireWalkLocks
 *     MiRebuildLargePages
 *     MiReferenceActiveSubsection
 *     MiReferenceControlAreaPfn
 *     MiReferenceIoPages
 *     MiReferencePageRuns
 *     MiReferenceSubsection
 *     MiReleaseNonPagedResources
 *     MiReleaseWriteInProgressCharges
 *     MiRemoveActivePageTableLinks
 *     MiRemoveDecayClusterTimer
 *     MiRemoveFaultNode
 *     MiRemoveLockedPageCharge
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiRemovePendingBadPageNode
 *     MiRemovePteTracker
 *     MiRemoveUnusedSegment
 *     MiRemoveUnusedSubsection
 *     MiRemoveWsleList
 *     MiReplaceActivePageTableLinks
 *     MiReplaceTransitionPage
 *     MiReplenishCombineResources
 *     MiReplenishUltraPageTables
 *     MiReplicatePteChange
 *     MiRepurposeDecayNode
 *     MiResolveAwePageConflict
 *     MiResolvePageTablePage
 *     MiRetainSubsection
 *     MiReturnCommit
 *     MiReturnCrossPartitionCharges
 *     MiReturnPhysicalPoolPages
 *     MiRewritePteWithLockBit
 *     MiSectionCreated
 *     MiSetVaAgeList
 *     MiSignalCommitSignals
 *     MiSignalLargePageRebuild
 *     MiSignalNewAcceleratorsAvailable
 *     MiSlabDemotionLowMemoryConditionUpdate
 *     MiSwapNumaStandbyPage
 *     MiSyncCommitSignals
 *     MiSynchronizeFastPageInsert
 *     MiTransferPartitionPageRun
 *     MiUnlinkAccelerator
 *     MiUnlockNestedPageTableWritePte
 *     MiUnlockPageTableCharges
 *     MiUnlockProtoPoolPage
 *     MiUnmapMdlCommon
 *     MiUpdateAvailableEventsAtDpc
 *     MiUpdateCommitCounts
 *     MiUpdateLargePageBitMap
 *     MiUpdatePageFileBlockOwner
 *     MiUpdatePageFileList
 *     MiUpdateSlabTypeAvailablePages
 *     MiUpdateSystemProtoPtesTree
 *     MiUpdateWorkingSetAgeDistribution
 *     MiWaitForPageWriteCompletion
 *     MiWakeLargePageRebuild
 *     MiWakePageZeroing
 *     MiWakeWaitersForAweCacheAttributeChange
 *     MiWalkPagesOnLists
 *     MiWalkPageTablesRecursively
 *     MiWritePageFileHash
 *     MiZeroSectionObjectPointer
 *     MmAdjustWorkingSetSizeEx
 *     MmEnforceWorkingSetLimit
 *     MmGetControlAreaPartition
 *     MmInSwapProcess
 *     MmLockLoadedModuleListExclusive
 *     MmReportParkedProcessors
 *     MmUnmapLockedPages
 *     MmUpdateMdlTracker
 *     MmUpdateMdlTrackerForMdlSwitch
 *     NtGetWriteWatch
 *     PopPepComponentSetLatency
 *     PopPepLockActivityLink
 *     PopPepProcessEvent
 *     PopPepWork
 *     PspIumReplenishPartitionPages
 *     RtlpAcquirePropStoreLockExclusive
 *     SmAcquireReleaseCharges
 *     ViAvlAcquireTableLockAtDpcLevel
 *     ViDeadlockDetectionLock
 *     ViPtAcquireTreeLockAtDpcLevelSafe
 *     VmpFaultEntryInsert
 *     VmpFaultEntryRemove
 *     VmpProcessContextLockExclusive
 *     VslIumEfiRuntimeService
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

void __stdcall ExAcquireSpinLockExclusiveAtDpcLevel(PEX_SPIN_LOCK SpinLock)
{
  unsigned int v2; // edi
  LONG i; // edx

  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v2 = 0;
    if ( _interlockedbittestandset(SpinLock, 0x1Fu) )
    {
      v2 = ExpWaitForSpinLockExclusiveAndAcquire(SpinLock, 0xFFu);
    }
    for ( i = *SpinLock; (*SpinLock & 0xBFFFFFFF) != 0x80000000; i = *SpinLock )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr(SpinLock, 0x40000000u);
      }
      if ( (++v2 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v2);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(SpinLock, 0xFFu);
  }
}
