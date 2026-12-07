/*
 * XREFs of KeReleaseInStackQueuedSpinLock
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
 *     CcCachemapUninitWorkerThread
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
 *     CcFlushCachePostProcess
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
 *     CcIsThereDirtyLoggedPages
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
 *     CcPostWorkQueueCachemapUninit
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
 *     CcSetLogHandleForFileEx
 *     CcSetParallelFlushFile
 *     CcUninitializeCacheMap
 *     CcUnmapInactiveViewsInternal
 *     CcUnpinFileDataEx
 *     CcUpdateExternalCacheInfoEx
 *     CcUpdateSharedCacheMapFlag
 *     CcWaitForCurrentLazyWriterActivityOnNode
 *     CcWaitForUninitializeCacheMap
 *     CcWorkerThread
 *     CcWriteBehindPostProcess
 *     CcWriteBehindPreProcess
 *     DifKeReleaseInStackQueuedSpinLockWrapper
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireSharedWaitForExclusive
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPool
 *     ExDisableResourceBoostLite
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     ExIsResourceAcquiredSharedLite
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 *     ExpApplyPriorityBoost
 *     ExpConvertExclusiveToSharedLite
 *     ExpDeleteWorkerFactory
 *     ExpExpandResourceOwnerTable
 *     ExpInsertPoolTracker
 *     ExpInsertPoolTrackerExpansion
 *     ExPoolQueryLimits
 *     ExpPlGrowTableIfNeeded
 *     ExpRemovePoolTrackerExpansion
 *     ExpSetResourceOwnerPointerEx
 *     ExpShutdownWorkerFactory
 *     ExpTrackTableInsertLimit
 *     ExpTryConvertSharedToExclusiveLite
 *     ExpTryToAcquireResourceExclusiveLite
 *     ExpWorkerFactoryCheckCreate
 *     ExpWorkerFactoryCompletionPacketRoutine
 *     ExpWorkerFactoryCreateThread
 *     ExpWorkerFactoryManagerThread
 *     HalpAllocateAdapterCallbackV2
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolV2
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolV3
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaAllocateScatterPagesFromContiguousPoolV2
 *     HalpDmaAllocateScatterPagesFromContiguousPoolV3
 *     HalpDmaAllocateScatterPagesFromScatterPool
 *     HalpDmaAllocateScatterPagesFromScatterPoolV3
 *     HalpDmaCommitContiguousMapBuffers
 *     HalpDmaCommitScatterMapBuffers
 *     HalpDmaDequeueAdapter
 *     HalpDmaFlushBufferWithEmergencyResources
 *     HalpDmaFreeMapRegisters
 *     HalpDmaGetTranslationEntries
 *     HalpDmaQueueAdapter
 *     HalpDmaRemoveAdapterFromMasterQueue
 *     HalpDmaReturnPageToOwner
 *     HalpDmaReturnToContiguousPool
 *     HalpDmaReturnToScatterPool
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
 *     IopRecordIoAttribution
 *     IopUpdateFunctionPointers
 *     KeInsertByKeyDeviceQueue
 *     KeInsertDeviceQueue
 *     KeInsertSchedulingGroup
 *     KeQuerySchedulingGroupHistory
 *     KeReleaseInStackQueuedSpinLockForDpc
 *     KeRemoveByKeyDeviceQueue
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
 *     NtReleaseWorkerFactoryWorker
 *     NtSetInformationWorkerFactory
 *     NtShutdownWorkerFactory
 *     NtWaitForWorkViaWorkerFactory
 *     NtWorkerFactoryWorkerReady
 *     PfFileInfoNotify
 *     PfpPartitionInsertToGlobals
 *     PfpPartitionRemoveFromGlobals
 *     PnprMarkOrMirrorPages
 *     PoHandleIrp
 *     PopAllocateIrp
 *     PopApplyLegacyPowerRequestFlags
 *     PopBroadcastBlameBugcheckCallback
 *     PopCompleteNotifyTransitionCommon
 *     PopDequeueQuerySetIrp
 *     PopDereferenceWakeInfos
 *     PopFreeIrp
 *     PopGetCurrentWakeInfos
 *     PopGetMostRecentWakeInfo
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
 *     PopReleaseWakeSourceSpinLock
 *     PopSleepDeviceList
 *     PopUpdateWakeSource
 *     PopWakeDeviceList
 *     PoQueryWatchdogTime
 *     SepAdtInitLsaDeadEventForNonPagedList
 *     SepQueueWorkItem
 *     SepRmCallLsa
 *     WmipCompleteGuidIrpWithError
 *     WmipReceiveNotifications
 *     WmipWriteWnodeToObject
 * Callees:
 *     KeDisableInterrupts
 *     KiHaltOnAddressWakeEntireList
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 */

void __stdcall KeReleaseInStackQueuedSpinLock(PKLOCK_QUEUE_HANDLE LockHandle)
{
  __int64 Next; // rax
  unsigned __int64 *volatile Lock; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  bool v6; // si
  __int64 v7; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int64 OldIrql; // rbx
  unsigned __int32 v11; // eax
  __int64 v12; // rdx
  unsigned __int32 v13; // ett
  signed __int32 v14[10]; // [rsp+0h] [rbp-28h] BYREF
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(LockHandle);
    Next = (__int64)LockHandle->LockQueue.Next;
    if ( !LockHandle->LockQueue.Next )
    {
      if ( LockHandle == (PKLOCK_QUEUE_HANDLE)_InterlockedCompareExchange64(
                                                (volatile signed __int64 *)LockHandle->LockQueue.Lock,
                                                0LL,
                                                (signed __int64)LockHandle) )
      {
        goto LABEL_11;
      }
      Next = KxWaitForLockChainValid((__int64 *)LockHandle);
    }
    LockHandle->LockQueue.Next = 0LL;
    Lock = LockHandle->LockQueue.Lock;
    if ( (((unsigned __int8)Lock ^ (unsigned __int8)_InterlockedExchange64(
                                                      (volatile __int64 *)(Next + 8),
                                                      (__int64)Lock)) & 4) != 0 )
    {
      _InterlockedOr(v14, 0);
      v6 = KeDisableInterrupts();
      KiHaltOnAddressWakeEntireList(v7, _InterlockedExchange64((volatile __int64 *)(v5 + 8 * v4), 0LL));
      if ( v6 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v11 = *SchedulerAssist;
          do
          {
            v12 = v11;
            LODWORD(v12) = v11 & 0xFFDFFFFF;
            v13 = v11;
            v11 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v11 & 0xFFDFFFFF, v11);
          }
          while ( v13 != v11 );
          if ( (v11 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb, v12, SchedulerAssist);
          }
        }
        _enable();
      }
    }
  }
  else
  {
    KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)LockHandle, retaddr);
  }
LABEL_11:
  OldIrql = LockHandle->OldIrql;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)OldIrql);
  }
  __writecr8(OldIrql);
}
