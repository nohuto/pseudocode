/*
 * XREFs of MiReleaseSpinLockExclusive
 * Callers:
 *     MiAbsorbPossibleEngineChanges
 *     MiAddMdlTracker
 *     MiAddPageToInsertList
 *     MiAddPartitionHugeRange
 *     MiAddPrivateFixupEntryForSystemImage
 *     MiAddViewsForSection
 *     MiAdjustModifiedPageLoad
 *     MiAllocateAcceleratorDescriptor
 *     MiAllocateCombineBlock
 *     MiAllocateHardwareDescriptor
 *     MiAllocateLargeProcessPagesFromCache
 *     MiAllowWorkingSetExpansion
 *     MiAppendSubsectionChain
 *     MiAsyncSlabReplenish
 *     MiAttemptPageFileReduction
 *     MiAttemptPageFileReductionApc
 *     MiAttemptSectionDelete
 *     MiBackgroundZeroLocalPages
 *     MiBackgroundZeroNodePages
 *     MiBadPageSignaler
 *     MiBuildReservationCluster
 *     MiCanFileBeTruncatedInternal
 *     MiChangePagingFileMaximum
 *     MiChangingSubsectionProtos
 *     MiChargeCommit
 *     MiCheckAndUpdatePagingFileMinimum
 *     MiCheckControlArea
 *     MiCheckFreeModifiedReservations
 *     MiCheckLostBadPageNode
 *     MiCheckPageFileMapping
 *     MiCheckProcessorPteCache
 *     MiCheckPurgeAndUpMapCount
 *     MiCheckSystemTrimEndCriteria
 *     MiCheckZeroFreeRebalance
 *     MiCleanSection
 *     MiClearPartitionPageBitMap
 *     MiCombiningInProgress
 *     MiCompactDebuggerPatchTable
 *     MiComputeAgeDistribution
 *     MiComputeCacheAttributeSpeeds
 *     MiComputeCommitThresholds
 *     MiComputeDataFlushRange
 *     MiComputeFlushRange
 *     MiComputeNodeMemory
 *     MiConsumeOverCommit
 *     MiContractPagingFiles
 *     MiCopyHeaderIfResident
 *     MiCreateKernelStackNode
 *     MiCreateNewProcessTopLevelMappings
 *     MiCreateProcessLargePageCacheAnchor
 *     MiCreatePrototypePtes
 *     MiDecrementLargeSubsections
 *     MiDeleteAcceleratorDescriptor
 *     MiDeleteCachedEntries
 *     MiDeleteCachedSubsection
 *     MiDeleteControlArea
 *     MiDeleteControlAreaList
 *     MiDeleteDeleteOnCloseSubsections
 *     MiDeleteEmptyControlAreas
 *     MiDeleteEmptySubsections
 *     MiDeleteExtentPfns
 *     MiDeleteFinalPageTables
 *     MiDeleteHardwareAccelerators
 *     MiDeleteKernelStackNode
 *     MiDeletePendingBadPageNodesAwaitingDeleteList
 *     MiDeleteSegmentPages
 *     MiDeleteStaleCacheMaps
 *     MiDeleteSubsectionPages
 *     MiDeleteThreadContext
 *     MiDeleteUnmappedSystemCacheViews
 *     MiDeleteWorkingSetList
 *     MiDereferenceAnyActiveHugeContext
 *     MiDereferenceSegmentThread
 *     MiDerefPageFileSpaceBitmaps
 *     MiDestroySection
 *     MiDrainControlAreaWrites
 *     MiDrainCrossPartitionUsage
 *     MiDrainEngineDescriptors
 *     MiEmptyAccessLogs
 *     MiEmptyTargetedWorkingSet
 *     MiEnableImageDirectMap
 *     MiEntireSubsectionIsPurged
 *     MiEnumeratePartitionBadPages
 *     MiExpandPtes
 *     MiFindFreePageFileSpace
 *     MiFinishChildPartitionHotAdd
 *     MiFinishPageFileExtension
 *     MiFlowThroughRemoveNode
 *     MiFlushAcquire
 *     MiFlushDataSection
 *     MiFlushSection
 *     MiForceSectionClosed
 *     MiFreeCombineBlock
 *     MiFreeCombinePool
 *     MiFreeDeferredAcceleratorPool
 *     MiFreedUnusedPfnPagesDpc
 *     MiFreeHardwareDescriptor
 *     MiFreeLargeProcessPagesToCache
 *     MiFreeMdlTracker
 *     MiFreePrivateFixupEntryForSystemImage
 *     MiFreeProcessLargePageCache
 *     MiFreeUltraMapping
 *     MiGatherMappedPages
 *     MiGatherPagefilePages
 *     MiGetBackgroundHugePageToZero
 *     MiGetCachedPoolPages
 *     MiGetCrossPartitionCharges
 *     MiGetDanglingExtent
 *     MiGetUltraMapping
 *     MiGetUltraMdlContext
 *     MiHandlePageFileSizeChanges
 *     MiHotRemoveHugeRange
 *     MiImageCantMove
 *     MiImageUnused
 *     MiIncreaseCommitLimits
 *     MiIncrementLargeSubsections
 *     MiInitializeBootProcess
 *     MiInitializeHugePfnDatabase
 *     MiInitializeNonPagedPoolThresholds
 *     MiInitializeSlabAllocator
 *     MiInitializeWorkingSetManagerParameters
 *     MiInsertInSystemSpace
 *     MiInsertMappingNode
 *     MiInsertNewCombineBlocks
 *     MiInsertNewProcess
 *     MiInsertNewZeroThread
 *     MiInsertPageFileMemoryExtents
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPagesInList
 *     MiInsertPartitionPageNodes
 *     MiInsertPteTracker
 *     MiInsertSlabEntry
 *     MiInsertSubsectionNode
 *     MiIssuePageExtendRequest
 *     MiIssueSegmentDereferenceWork
 *     MiLateInitializeSystemCache
 *     MiLockControlAreaSectionExtend
 *     MiLockMultipleZeroChunks
 *     MiLockSectionControlArea
 *     MiMakePartitionActive
 *     MiMakeSystemRangeAvailable
 *     MiMakeUnusedSegmentDeleteOnClose
 *     MiManagePartitionCharges
 *     MiManageUltraSpacePageTable
 *     MiMapMdlWithLargePages
 *     MiMapPageFileHash
 *     MiMarkPendingCommitRequests
 *     MiMarkPxeAsShadowed
 *     MiMarkSystemVaAllocated
 *     MiMergeCalibrationResults
 *     MiMergeCopyExtents
 *     MiNotifyUserOfLostData
 *     MiObtainDynamicVa
 *     MiObtainSystemCacheView
 *     MiOutlawInswaps
 *     MiPageFileNoFreeSpace
 *     MiPartitionDeleteMemoryNode
 *     MiPerformMemoryChange
 *     MiPrepareEnclaveMetadataPage
 *     MiPrepareSegmentForDeletion
 *     MiPrepareToFlushSubsection
 *     MiPreserveBootDecisions
 *     MiProcessDeleteOnClose
 *     MiProcessWorkingSets
 *     MiPruneProcessLargePageCaches
 *     MiPulseCommitSignal
 *     MiPulseLowAvailableEvent
 *     MiPurgeBadFileOnlyPages
 *     MiQueueControlAreaDelete
 *     MiQueueExtentPfnDeletion
 *     MiQueuePageFileExtension
 *     MiQueueWorkingSetRequest
 *     MiReassessZeroThreads
 *     MiRebalanceZeroFreeLists
 *     MiReclaimUnusedUltraMdlMaps
 *     MiReduceCommitLimits
 *     MiReferenceActiveSubsection
 *     MiReferenceControlArea
 *     MiReferenceExistingControlArea
 *     MiReferenceMappedControlArea
 *     MiReferencePfBackedSection
 *     MiRefillPurgedExtents
 *     MiRefPageFileSpaceBitmaps
 *     MiReleaseFaultPte
 *     MiReleaseImageSection
 *     MiReleaseNonPagedResources
 *     MiReleaseSystemCacheView
 *     MiReleaseWriteInProgressCharges
 *     MiRemoveFromSystemSpace
 *     MiRemoveLockedPageCharge
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiRemoveMappingNode
 *     MiRemovePteTracker
 *     MiRemoveUserPhysicalPagesView
 *     MiReplaceSystemProtoPtesNode
 *     MiReplenishCombineResources
 *     MiReplenishSlabAllocatorByIdentity
 *     MiReplenishSlabAllocatorWorker
 *     MiReplenishUltraPageTables
 *     MiReplicatePteChange
 *     MiReserveFaultPte
 *     MiRetryNonPagedAllocation
 *     MiReturnCommit
 *     MiReturnCrossPartitionCharges
 *     MiReturnCrossPartitionControlAreaCharges
 *     MiReturnPartitionPagesToParent
 *     MiReturnPhysicalPoolPages
 *     MiScheduleZeroPageThreads
 *     MiSectionCreated
 *     MiSelectBestZeroingProcessor
 *     MiSendParkedCoreUpdateToAllChildPartitions
 *     MiSetControlAreaSystemVa
 *     MiSetDeleteOnClose
 *     MiSetDeleteOnCloseTimer
 *     MiSetSubsectionBase
 *     MiSetZeroPageThreadPriority
 *     MiSharePages
 *     MiSignalCommitSignals
 *     MiSignalNewAcceleratorsAvailable
 *     MiSignalNonPagedPoolWatchers
 *     MiSignalZeroingPassComplete
 *     MiStoreChargeReservedPages
 *     MiStoreCheckCompleteWriteBatch
 *     MiStoreContractVirtualPagefileApc
 *     MiStoreDeletePartition
 *     MiStoreEvictPageFile
 *     MiStoreEvictThread
 *     MiStoreReleaseReservedPageCharges
 *     MiStoreUpdateMemoryConditions
 *     MiStoreWriteModifiedPages
 *     MiStrongCodeImage
 *     MiSubsectionNeedsExtents
 *     MiSubsectionProtosCreated
 *     MiSyncCommitSignals
 *     MiTransferPartitionPageRun
 *     MiTrimSection
 *     MiTrimSharedPageFromViews
 *     MiUnlinkSubsectionWaitBlock
 *     MiUnlinkWorkingSet
 *     MiUnlockControlAreaSectionExtend
 *     MiUnlockIoPfnTree
 *     MiUnlockMultipleZeroChunks
 *     MiUnlockPageTableCharges
 *     MiUnlockProtoPoolPage
 *     MiUnmapMdlCommon
 *     MiUpControlAreaRefs
 *     MiUpdateActiveSubsection
 *     MiUpdateCommitCounts
 *     MiUpdateLargePageBitMap
 *     MiUpdateLastSubsectionSize
 *     MiUpdatePageFileList
 *     MiUpdatePagingFileMinimum
 *     MiUpdatePartitionMemory
 *     MiUpdatePerSessionProto
 *     MiUpdatePhysicalPages
 *     MiWaitForAvailablePages
 *     MiWaitForExtentDeletions
 *     MiWaitForFreePage
 *     MiWakeAllZeroConductors
 *     MiWakeCommitRequest
 *     MiWakePageZeroing
 *     MiWorkingSetManager
 *     MiWriteComplete
 *     MiWritePageFileHash
 *     MiZeroBootCalibratorStarted
 *     MiZeroEngineSetOptimalCount
 *     MiZeroHugeRangeWorker
 *     MiZeroNodeExiting
 *     MiZeroPageFile
 *     MiZeroSectionObjectPointer
 *     MmCanFileBeTruncated
 *     MmChangeSectionBackingFile
 *     MmDoesFileHaveUserWritableReferences
 *     MmFlushImageSection
 *     MmGetControlAreaPartition
 *     MmGetImageFileSignatureInformation
 *     MmInSwapProcess
 *     MmInSwapWorkingSet
 *     MmIsFileSectionActive
 *     MmManageFaultRange
 *     MmManagePartitionSetMemoryThresholds
 *     MmOnlySystemCacheViewsPresent
 *     MmOutSwapProcess
 *     MmOutSwapWorkingSet
 *     MmPurgeSection
 *     MmQueryCommitReleaseState
 *     MmQueryProcessWorkingSetSwapPages
 *     MmReleaseCommitForMemResetPages
 *     MmResourcesAvailable
 *     MmSetAccessLogging
 *     MmSetMemoryPriorityProcess
 *     MmStoreEvictComplete
 *     MmStoreFlushOutstandingEvictions
 *     MmUnmapLockedPages
 *     MmUpdateMdlTracker
 *     MmUpdateMdlTrackerForMdlSwitch
 *     MmUpdateSectionIoAttribution
 *     MmUpdateSlabRangeType
 *     SmAcquireReleaseCharges
 * Callees:
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 */

__int64 __fastcall MiReleaseSpinLockExclusive(_DWORD *a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // rbx
  __int64 result; // rax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  if ( a2 == 17 )
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0
      || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
    {
      *a1 = 0;
    }
    else
    {
      return ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(a1, retaddr);
    }
  }
  else
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0
      || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
    {
      *a1 = 0;
    }
    else
    {
      result = ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(a1, retaddr);
    }
    if ( KiIrqlFlags )
    {
      result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v2);
    }
    __writecr8(v2);
  }
  return result;
}
