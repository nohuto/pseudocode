/*
 * XREFs of ExAcquireSpinLockExclusive
 * Callers:
 *     ?SmCompressCtxBalancerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmCompressCtxCompleteEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_CTX@1@PEAU_SM_WORK_ITEM@1@KKJ@Z
 *     ?SmCompressCtxProcessReadyQueue@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@E@Z
 *     ?SmCompressCtxQueueEntries@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU_PF_QUEUE@@@Z
 *     ?SmCompressCtxUpdatePriority@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@J@Z
 *     ?SmCompressCtxWorkerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmpSinglePageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAXPEAU_ST_PAGE_LOCATION@1@@Z
 *     EtwpRegisterPartitionPages
 *     EtwpUnregisterPartitionPages
 *     ExCompareExchangeCallBack
 *     ExGetBigPoolInfo
 *     ExpAddResourceToSystemResourceList
 *     FlushLookUpTableBucket
 *     HalpBuddyAllocatorAllocateLogicalAddress
 *     HalpNumaAddRangeProximity
 *     HalpUpdateCoolingPacket
 *     IommupDomainAttachPasidDevice
 *     IommupDomainDetachPasidDevice
 *     IopMcAddMdlPagesToTable
 *     IopMcRemoveMdlPagesFromTable
 *     IopProcessWorkItem
 *     IoSetDiskIoAttributionOnProcess
 *     IoStartDiskIoAttributionForContext
 *     IoStopDiskIoAttributionForContext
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
 *     MiComputeFlushRange
 *     MiComputeNodeMemory
 *     MiConsumeOverCommit
 *     MiContractPagingFiles
 *     MiCreateKernelStackNode
 *     MiCreateNewProcessTopLevelMappings
 *     MiCreateProcessLargePageCacheAnchor
 *     MiCreatePrototypePtes
 *     MiDecrementLargeSubsections
 *     MiDecrementModifiedWriteCount
 *     MiDecrementSubsection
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
 *     MiDeleteSlabEntriesForIdentity
 *     MiDeleteStaleCacheMaps
 *     MiDeleteSubsectionPages
 *     MiDeleteThreadContext
 *     MiDeleteUnmappedSystemCacheViews
 *     MiDeleteWorkingSetList
 *     MiDereferenceAnyActiveHugeContext
 *     MiDereferenceControlArea
 *     MiDereferenceControlAreaBySection
 *     MiDereferenceControlAreaPfnList
 *     MiDereferencePageRuns
 *     MiDereferenceSegmentThread
 *     MiDerefPageFileSpaceBitmaps
 *     MiDrainControlAreaWrites
 *     MiDrainCrossPartitionUsage
 *     MiDrainEngineDescriptors
 *     MiEmptyAccessLogs
 *     MiEmptyTargetedWorkingSet
 *     MiEnableImageDirectMap
 *     MiEnumeratePartitionBadPages
 *     MiExpandPtes
 *     MiFindFreePageFileSpace
 *     MiFinishChildPartitionHotAdd
 *     MiFinishPageFileExtension
 *     MiFlowThroughRemoveNode
 *     MiFlushAcquire
 *     MiFlushRelease
 *     MiFlushSection
 *     MiFreeCombineBlock
 *     MiFreeCombinePool
 *     MiFreeDeferredAcceleratorPool
 *     MiFreeHardwareDescriptor
 *     MiFreeLargeProcessPagesToCache
 *     MiFreeMdlTracker
 *     MiFreePrivateFixupEntryForSystemImage
 *     MiFreeProcessLargePageCache
 *     MiFreeSlabEntries
 *     MiFreeUltraMapping
 *     MiGatherMappedPages
 *     MiGatherPagefilePages
 *     MiGetBackgroundHugePageToZero
 *     MiGetCachedPoolPages
 *     MiGetCrossPartitionCharges
 *     MiGetDanglingExtent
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
 *     MiLockWorkingSetExclusive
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
 *     MiProcessingPageExtendComplete
 *     MiProcessWorkingSets
 *     MiProtectPageListLocks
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
 *     MiReferenceMappedControlArea
 *     MiReferencePageRuns
 *     MiRefillPurgedExtents
 *     MiRefPageFileSpaceBitmaps
 *     MiReleaseControlAreaCharges
 *     MiReleaseFaultCharges
 *     MiReleaseFaultPte
 *     MiReleaseImageSection
 *     MiReleaseNonPagedResources
 *     MiReleasePageFileInfo
 *     MiReleaseSystemCacheView
 *     MiReleaseWriteInProgressCharges
 *     MiRemoveFromSystemSpace
 *     MiRemoveLockedPageCharge
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiRemoveMappedPtes
 *     MiRemoveMappingNode
 *     MiRemovePteTracker
 *     MiRemoveSystemCacheReferences
 *     MiRemoveUserPhysicalPagesView
 *     MiRemoveViewsFromSectionWithPfn
 *     MiReplaceSystemProtoPtesNode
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
 *     MiUnlockFlushMdl
 *     MiUnlockPageTableCharges
 *     MiUnlockProtoPoolPage
 *     MiUnmapMdlCommon
 *     MiUpControlAreaRefs
 *     MiUpdateActiveSubsection
 *     MiUpdateCommitCounts
 *     MiUpdateControlAreaCommitCount
 *     MiUpdateLargePageBitMap
 *     MiUpdateLastSubsectionSize
 *     MiUpdatePageFileList
 *     MiUpdatePagingFileMinimum
 *     MiUpdatePartitionMemory
 *     MiUpdatePerSessionProto
 *     MiUpdatePhysicalPages
 *     MiUpdateSystemProtoPtesTree
 *     MiWaitForAvailablePages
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
 *     MmDoesFileHaveUserWritableReferences
 *     MmFlushImageSection
 *     MmGetControlAreaPartition
 *     MmInSwapWorkingSet
 *     MmManageFaultRange
 *     MmManagePartitionSetMemoryThresholds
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
 *     MmUnmapViewInSystemCache
 *     MmUpdateMdlTracker
 *     MmUpdateMdlTrackerForMdlSwitch
 *     MmUpdateSlabRangeType
 *     PfSnGetFileInformation
 *     PfSnNameQueryWorker
 *     PfSnNameRemove
 *     PoFxAddComponentRelation
 *     PoFxAddDeviceRelation
 *     PoFxIdleDevice
 *     PoFxRegisterDripsWatchdogCallback
 *     PoFxRemoveComponentRelation
 *     PoFxRemoveDeviceRelation
 *     PoFxStartDevicePowerManagement
 *     PopFxActivateDevice
 *     PopFxAllocatePowerIrp
 *     PopFxArmResidentTimer
 *     PopFxAssignDeviceToDevNode
 *     PopFxGetParentFxDevice
 *     PopFxHandleReportDevicePoweredOn
 *     PopFxIncrementDeviceSleepCount
 *     PopFxIsDevicePotentialDripsConstraint
 *     PopFxReleasePowerIrp
 *     PopPepArmIdleTimer
 *     PopPepComponentSetLatency
 *     PopPepDeviceStarted
 *     PopPepIdleTimeoutRoutine
 *     PopPepInitializeVetoMasks
 *     PopPepUpdateDripsDeviceVetoMask
 *     PopPepWaitForDeviceRelease
 *     PsIoRateControlOverQuotaNotify
 *     PspAddPartitionToGlobalList
 *     PspIumFreePartitionPages
 *     PspJobIoRateQueryHistory
 *     PspJobIoRateVolumeEntryInsert
 *     PspJobIoRateVolumeEntryRemove
 *     PspJobIoRateVolumeEntryRemoveAll
 *     PspRemovePartitionFromGlobalList
 *     PspUpdateContainerImpersonation
 *     RtlpCSparseBitmapPageDecommit
 *     RtlpHpAcquireReleaseLockExclusive
 *     SepCleanupMarkedForDeletionEntries
 *     SepExpandSingletonArrays
 *     SepInitSingletonEntry
 *     SepSetSingletonEntry
 *     SmAcquireReleaseCharges
 *     SmFpPreAllocate
 *     SmpFpReleaseResource
 *     SmpFpWaitForResource
 *     SmRecordDecompressionFailureDumpPayload
 *     ViIrpDatabaseAcquireLockExclusive
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 */

KIRQL __stdcall ExAcquireSpinLockExclusive(PEX_SPIN_LOCK SpinLock)
{
  unsigned __int8 CurrentIrql; // di
  unsigned int v3; // esi
  LONG i; // edx

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v3 = 0;
    if ( _interlockedbittestandset(SpinLock, 0x1Fu) )
    {
      v3 = ExpWaitForSpinLockExclusiveAndAcquire(SpinLock, CurrentIrql);
    }
    for ( i = *SpinLock; (*SpinLock & 0xBFFFFFFF) != 0x80000000; i = *SpinLock )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr(SpinLock, 0x40000000u);
      }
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
    return CurrentIrql;
  }
  else
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(SpinLock, CurrentIrql);
    return CurrentIrql;
  }
}
