/*
 * XREFs of KeAcquireInStackQueuedSpinLock
 * Callers:
 *     ?KiEnableGroupScheduling@@YAXXZ
 *     AlpcpFreeCompletionPacketLookaside
 *     AlpcpQueueIoCompletionPort
 *     AlpcpSignal
 *     AlpcpSignalAndWait
 *     CcAcquireByteRangeForWrite
 *     CcAddDirtyPagesToExternalCache
 *     CcAdjustWriteBehindThreadPoolIfNeeded
 *     CcAsyncCopyRead
 *     CcAsyncLazywriteWorker
 *     CcAsyncLazywriteWorkerMulti
 *     CcAsyncLazywriteWorkerThread
 *     CcCanIWrite
 *     CcCanIWriteStreamEx
 *     CcChangeBackingFileObject
 *     CcCoalescingCallBackHelper
 *     CcCompleteAsyncLazywriteWorker
 *     CcCompleteAsyncLazywriteWorkerThread
 *     CcCompleteAsyncRead
 *     CcCompleteAsyncWriteBehind
 *     CcCreatePrivateVolumeCacheMap
 *     CcDecrementVolumeUseCountWithDelete
 *     CcDeductDirtyPagesFromExternalCache
 *     CcDeferWrite
 *     CcDeleteBcbs
 *     CcDeleteMbcb
 *     CcDeletePartition
 *     CcDeletePrivateVolumeCacheMap
 *     CcDeleteSectionsForPartition
 *     CcDeleteSharedCacheMap
 *     CcDrainDelayDeleteForPartitionExit
 *     CcErrorCallbackRoutine
 *     CcExitPartition
 *     CcFindPrivateVolumeCacheMap
 *     CcFlushCacheOneRange
 *     CcFlushCachePostProcessOneRange
 *     CcFlushCachePreProcess
 *     CcForceWriteThrough
 *     CcForEachPrivateVolumeCacheMap
 *     CcGetDeviceGuidAsync
 *     CcGetDirtyPagesHelper
 *     CcGetFileObjectFromSectionPtrs
 *     CcGetFileObjectFromSectionPtrsRef
 *     CcGetFlushedValidData
 *     CcGetPartitionWithCreate
 *     CcInitializeCacheMapInternal
 *     CcInitializeVolumeCacheMap
 *     CcInsertPrivateVolumeCacheMap
 *     CcIsThereDirtyDataEx
 *     CcIsThereDirtyDataHelper
 *     CcLazyWriteScan
 *     CcLazyWriteScanVolume
 *     CcLogExtraWBThreadAction
 *     CcMapAndCopyInToCache
 *     CcMapDataForOverwrite
 *     CcMdlWriteAbort
 *     CcMdlWriteComplete2
 *     CcNotifyOfMappedWrite
 *     CcNotifyOfMappedWriteComplete
 *     CcPerformReadAhead
 *     CcPostPVCMDelayedDelete
 *     CcPostPVCMForDeleteToPartition
 *     CcPostWorkQueueAsyncLazywrite
 *     CcPostWorkQueueRegular
 *     CcPostWorkQueueSpecial
 *     CcPrepareMdlWrite
 *     CcProcessDelayedDeletePVCM
 *     CcPurgeCacheSection
 *     CcQueueLazyWriteScanThread
 *     CcQueueLazyWriteScanThreadForVolume
 *     CcQuickLazyWriteScanForVolume
 *     CcReapPrivateVolumeCachemapWorkerThread
 *     CcRegisterExternalCacheEx
 *     CcRepostToSynchronousLazywriter
 *     CcScanLogHandleList
 *     CcScheduleReadAheadNuma
 *     CcSetAdditionalCacheAttributes
 *     CcSetAdditionalCacheAttributesEx
 *     CcSetDirtyInMask
 *     CcSetDirtyPinnedData
 *     CcSetFileSizesEx
 *     CcSetLoggedDataThreshold
 *     CcSetLogHandleForFile
 *     CcUninitializeCacheMap
 *     CcUnmapInactiveViewsInternal
 *     CcUnpinFileDataEx
 *     CcUpdateExternalCacheInfoEx
 *     CcWaitForCurrentLazyWriterActivityOnNode
 *     CcWaitForUninitializeCacheMap
 *     CcWorkerThread
 *     CcWriteBehindPostProcess
 *     CcWriteBehindPreProcess
 *     DifKeAcquireInStackQueuedSpinLockWrapper
 *     ExAcquireSharedWaitForExclusive
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPool
 *     ExDisableResourceBoostLite
 *     ExpDeleteWorkerFactory
 *     ExpExpandResourceOwnerTable
 *     ExpInsertPoolTracker
 *     ExPoolQueryLimits
 *     ExpPlGrowTableIfNeeded
 *     ExpShutdownWorkerFactory
 *     ExpTrackTableInsertLimit
 *     ExpTryConvertSharedToExclusiveLite
 *     ExpTryToAcquireResourceExclusiveLite
 *     ExpWorkerFactoryCheckCreate
 *     ExpWorkerFactoryCreateThread
 *     ExpWorkerFactoryDeferredThreadCreation
 *     ExpWorkerFactoryManagerThread
 *     HalpAllocateAdapterCallbackV2
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolV2
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolV3
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaAllocateScatterPagesFromContiguousPoolV2
 *     HalpDmaAllocateScatterPagesFromContiguousPoolV3
 *     HalpDmaAllocateScatterPagesFromScatterPoolV3
 *     HalpDmaCommitContiguousMapBuffers
 *     HalpDmaCommitScatterMapBuffers
 *     HalpDmaDequeueAdapter
 *     HalpDmaFlushBufferWithEmergencyResources
 *     HalpDmaGetTranslationEntries
 *     HalpDmaQueueAdapter
 *     HalpDmaRemoveAdapterFromMasterQueue
 *     HalpDmaReturnToContiguousPool
 *     HalpDmaSyncMapBuffersWithEmergencyResources
 *     HalReadDmaCounterV2
 *     IoCancelMiniCompletionPacket
 *     IoDiskIoAttributionQuery
 *     IoMapTransferInternal
 *     IopCloseWaitCompletionPacket
 *     IopDeleteIoCompletionInternal
 *     IoPerfInit
 *     IoPerfReset
 *     IopIrpExtensionControl
 *     IopMapTransfer
 *     IopUpdateFunctionPointers
 *     KeAcquireInStackQueuedSpinLockForDpc
 *     KeInsertDeviceQueue
 *     KeInsertSchedulingGroup
 *     KeQuerySchedulingGroupHistory
 *     KeRemoveDeviceQueue
 *     KeRemoveEntryDeviceQueue
 *     KeRemoveSchedulingGroup
 *     KeSetSchedulingGroupCpuRates
 *     KeSetSchedulingGroupWeights
 *     KeTraceSchedulingGroupRundown
 *     KeUpdateGroupSchedulingConstants
 *     KiAddProcessorToGroupSchedulingDatabase
 *     NtCancelWaitCompletionPacket
 *     NtQueryInformationWorkerFactory
 *     NtSetInformationWorkerFactory
 *     NtShutdownWorkerFactory
 *     NtWorkerFactoryWorkerReady
 *     PfFileInfoNotify
 *     PfpPartitionInsertToGlobals
 *     PfpPartitionRemoveFromGlobals
 *     PnprMarkOrMirrorPages
 *     PoHandleIrp
 *     PopAcquireWakeSourceSpinLock
 *     PopAllocateIrp
 *     PopApplyLegacyPowerRequestFlags
 *     PopBroadcastBlameBugcheckCallback
 *     PopCompleteNotifyTransitionCommon
 *     PopDequeueQuerySetIrp
 *     PopDereferenceWakeInfos
 *     PopFreeIrp
 *     PopGetCurrentWakeInfos
 *     PopGetMostRecentWakeInfo
 *     PopIrpWatchdogBugcheck
 *     PopIrpWorker
 *     PopPowerRequestCallbackWorker
 *     PopPowerRequestHandleClose
 *     PopPowerRequestHandleRequestOverrideQueryResponse
 *     PopPowerRequestReferenceAcquire
 *     PopPowerRequestReferenceRelease
 *     PopPowerRequestRevokeRequests
 *     PopPowerRequestUnrevokeRequests
 *     PopQueueQuerySetIrp
 *     PopRecordPoIrpBlackboxInformation
 *     PopSleepDeviceList
 *     PopUpdateWakeSource
 *     PopWakeDeviceList
 *     SepAdtInitLsaDeadEventForNonPagedList
 *     SepQueueWorkItem
 *     SepRmCallLsa
 *     WmipCompleteGuidIrpWithError
 *     WmipReceiveNotifications
 *     WmipWriteWnodeToObject
 * Callees:
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

void __stdcall KeAcquireInStackQueuedSpinLock(PKSPIN_LOCK SpinLock, PKLOCK_QUEUE_HANDLE LockHandle)
{
  unsigned __int8 CurrentIrql; // si
  _QWORD *v5; // rdx

  LockHandle->LockQueue.Lock = SpinLock;
  LockHandle->LockQueue.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  LockHandle->OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v5 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)SpinLock, (__int64)LockHandle);
    if ( v5 )
    {
      KxWaitForLockOwnerShip((__int64)LockHandle, v5);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)LockHandle, (volatile __int64 *)SpinLock);
  }
}
