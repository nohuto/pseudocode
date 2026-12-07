/*
 * XREFs of KeSetEvent
 * Callers:
 *     ?KiFlushScbReferencesDpc@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?SmCompressCtxBalancerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmCompressCtxQueueEntries@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU_PF_QUEUE@@@Z
 *     ?SmCompressCtxWorkerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmCompressManagerCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@@Z
 *     ?SmIoCtxQueueWork@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@@Z
 *     ?SmIoCtxWorkItemComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_ST_WORK_ITEM_HDR@@PEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 *     ?SmpDeviceIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z
 *     ?SmpIoCompletionApc@@YAXPEAXPEAU_IO_STATUS_BLOCK@@K@Z
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStHelperSendCommand@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SMKM_STORE_HELPER_COMMAND@@PEAU_SMKM_STORE_HELPER_PARAMS@@K@Z
 *     ?SmStReadThread@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStUnmapPhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStWorkItemQueue@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM_HDR@@K@Z
 *     ?SmWorkItemFree@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@PEAU_ST_WORK_ITEM_HDR@@PEAJ@Z
 *     ?SmWorkItemFreeResource@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SM_WORK_ITEM@1@PEAU_SM_IO_CONTEXT@1@@Z
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?TlgAggregateInternalFlushWorkItemRoutineKernelMode@@YAXPEAX@Z
 *     AlpcpCompleteDispatchMessage
 *     AlpcpSignal
 *     AlpcpSignalAndWait
 *     AnFwpFadeAnimationTimer
 *     ArbArbiterHandler
 *     ArbBuildAssignmentOrdering
 *     CcAsyncLazywriteWorker
 *     CcAsyncLazywriteWorkerMulti
 *     CcCancelMmWaitForUninitializeCacheMap
 *     CcDeleteBcbs
 *     CcDeletePartition
 *     CcDeletePrivateVolumeCacheMap
 *     CcDeleteSharedCacheMap
 *     CcDereferencePartition
 *     CcDereferencePartitionAndPrivateVolumeCacheMap
 *     CcDrainDelayDeleteForPartitionExit
 *     CcFlushCacheOneRange
 *     CcFreeVirtualAddress
 *     CcInitializeCacheMapInternal
 *     CcMapAndCopyInToCache
 *     CcNotifyWriteBehindInternal
 *     CcNotifyWriteBehindVolume
 *     CcPinFileData
 *     CcPostDeferredWrites
 *     CcPostWorkQueueAsyncLazywrite
 *     CcPostWorkQueueAsyncRead
 *     CcPrepareMdlWrite
 *     CcProcessDelayedDeletePVCM
 *     CcPurgeAndClearCacheSection
 *     CcReapPrivateVolumeCachemap
 *     CcUninitializeCacheMap
 *     CcUnpinFileDataEx
 *     CcWorkerThread
 *     CcWriteBehindPostProcess
 *     CcWriteBehindPreProcess
 *     CmFcpWnfScmStateChangeNotificationCallback
 *     CMFSystemThreadRoutine
 *     CmLoadAppKey
 *     CmNotifyRunDown
 *     CmpDeleteKeyObject
 *     CmpFinishSystemHivesLoad
 *     CmpGetVolumeClusterSizeCompletion
 *     CmpInitializeSystemHivesLoad
 *     CmpLazyFlushDpcRoutine
 *     CmpLoadHiveThread
 *     CmpPostApc
 *     CmpPostApcRunDown
 *     CmpPostNotify
 *     CmpSignalDeferredPosts
 *     CmpSignalUnloadEventArrayForHive
 *     CmpWaitForHiveMount
 *     CmpWakeWriteQueueWaiters
 *     CmSiSetEvent
 *     CmThawRegistry
 *     DbgkpCloseObject
 *     DbgkpLkmdSnapThreadApc
 *     DbgkpQueueMessage
 *     DbgkpSetProcessDebugObject
 *     DbgkpWakeTarget
 *     DbgkRegisterErrorPort
 *     DifKeSetEventWrapper
 *     EmpReleasePagingReference
 *     EtwInitialize
 *     EtwpCovSampCaptureBufferQueue
 *     EtwpCovSampCaptureCleanupLookasides
 *     EtwpCovSampCaptureContextSetPaused
 *     EtwpCovSampCaptureQueueBuffer
 *     EtwpCovSampCaptureQueueDpc
 *     EtwpCovSampCaptureRebalanceDpc
 *     EtwpCovSampCaptureWorkerThread
 *     EtwpCovSampHashMakeRoomAndAcquireLock
 *     EtwpDisassociateConsumer
 *     EtwpLogger
 *     EtwpLoggerDpc
 *     EtwpQueueNotification
 *     EtwpRealtimeDisconnectAllConsumers
 *     EtwpRealtimeInjectEtwBuffer
 *     EtwpRealtimeUpdateConsumers
 *     EtwpReserveTraceBuffer
 *     EtwpShutdownConsumers
 *     EtwpStopLoggerInstance
 *     EtwpSynchronizeWithLogger
 *     EtwpThreadRundownApc
 *     EtwSendTraceBuffer
 *     ExfReleaseRundownProtection
 *     ExfTryToWakePushLock
 *     ExNotifyBootDeviceRemoval
 *     ExNotifyCallback
 *     ExNotifyWithProcessing
 *     ExpEnumerateCallback
 *     ExpPartitionCreatePool
 *     ExpPartitionCreateThreadIfNecessary
 *     ExpPartitionDestroy
 *     ExpQueueWorkItem
 *     ExpReleaseRundownProtection
 *     ExpSetSwappingKernelApc
 *     ExpUnblockPushLock
 *     ExpWakePushLock
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfNotifySubscription
 *     ExpWorkerThread
 *     ExpWorkQueueManagerReaperTimer
 *     ExRegisterBootDevice
 *     ExReleaseRundownProtectionCacheAware
 *     ExReleaseRundownProtectionCacheAwareEx
 *     FsFilterCtrlFree
 *     FsRtlpOplockWaitCompleteRoutine
 *     FsRtlStackOverflowRead
 *     HalGetAdapterV2
 *     HalGetAdapterV3
 *     HalpDeleteSecondaryIcEntry
 *     HalpDynamicDeviceInterfaceNotification
 *     HalpGetDynamicDevicePointer
 *     HalpHandleMaskUnmaskSecondaryInterrupt
 *     HalpPiix4Detect
 *     HalpProcessSecondarySignalList
 *     HalpReleaseSecondaryIcEntryShared
 *     HvlQuerySetBootPagesInfo
 *     IoAcquireRemoveLockEx
 *     IoDisconnectInterrupt
 *     IopAcquireReleaseDispatcherLock
 *     IopCancelIrpsInCurrentThreadListApcRoutine
 *     IopCancelIrpsInCurrentThreadListSpecialApc
 *     IopCompleteIoRingEntry
 *     IopCompleteRequest
 *     IopConnectInterrupt
 *     IopConnectLinkTrackingPort
 *     IopCopyCompleteReadRequest
 *     IopDestroyActiveConnectBlock
 *     IopfCompleteRequest
 *     IopFreeBackpocketIrp
 *     IopFreeReserveIrp
 *     IopInitializeActiveConnectBlock
 *     IopInvalidateVolumesForDevice
 *     IopLoadUnloadDriver
 *     IopMcDereferenceMdl
 *     IopMountVolume
 *     IopReadFile
 *     IopSendMessageToTrackService
 *     IopSessionChangeWorker
 *     IopTrackLink
 *     IopWarmEjectDevice
 *     IopWriteFile
 *     IopXxxControlFile
 *     IoReleaseRemoveLockEx
 *     IoVerifyVolume
 *     KdpTimeSlipWork
 *     KeAbCrossThreadDeleteDpcRoutine
 *     KeBalanceSetManager
 *     KeRetryOutswapProcess
 *     KeUnstackDetachProcess
 *     KiBalanceSetManagerDeferredRoutine
 *     KiComputeDispatchInterruptCostDpcRoutine
 *     KiDecrementProcessStackCount
 *     KiDeferredBugcheckRecoveryWorker
 *     KiDetachProcess
 *     KiInswapAndReadyThread
 *     KiInSwapSingleProcess
 *     KiInvokeInterruptServiceRoutine
 *     KiPassiveIsrWatchdog
 *     KiProcessDisconnectList
 *     KiReadyOutSwappedThreads
 *     KiReleaseSecondaryPassiveConnectLock
 *     KiRequestProcessInSwap
 *     KiSignalWaitDisconnectLock
 *     KiSynchronizePassiveInterruptExecution
 *     KiUnstackDetachProcess
 *     LZNT1DecompressChunkWorkItem
 *     MiAllocateMappedWriterMdls
 *     MiAllocatePfnRepurposeLogDispatch
 *     MiAttemptPageFileReductionApc
 *     MiChargeCommit
 *     MiCheckControlArea
 *     MiCheckForControlAreaDeletion
 *     MiCopyDataPageToImagePage
 *     MiCopyFileOnlyGlobalSubsectionPage
 *     MiDecreaseAvailablePages
 *     MiDecrementCloneHeaderCount
 *     MiDecrementControlAreaCount
 *     MiDecrementVadsBeingDeleted
 *     MiDeleteCloneDescriptor
 *     MiDeleteControlArea
 *     MiDeletePartitionResources
 *     MiDistributeSystemCacheVaReductions
 *     MiFinishHardFault
 *     MiFinishHoldingDirtyFaults
 *     MiFinishPageFileExtension
 *     MiFinishResume
 *     MiFlushAllFilesystemPages
 *     MiFlushAllPagesWorker
 *     MiFlushAllStoreSwapPages
 *     MiFlushComplete
 *     MiFreeExcessSegments
 *     MiFreeOverlappedFlushEntry
 *     MiFreePageToSlabEntry
 *     MiGetSlabRepurposedStandbyListWorker
 *     MiHandlePageFileSizeChanges
 *     MiHandleTransitionFault
 *     MiHotAddBootDeferredDescriptors
 *     MiIncreaseAvailablePages
 *     MiIncreaseCommitLimits
 *     MiIncrementZeroEngineThread
 *     MiInitializePagedPoolEvents
 *     MiInsertPageFileInList
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiInsertPagesInList
 *     MiInsertSecondaryListStandbyPage
 *     MiInsertUnusedSubsectionInternal
 *     MiInSwapPrefetchWorker
 *     MiInSwapStoreWorker
 *     MiIrpCompletionApcRoutine
 *     MiIssueHardFaultIo
 *     MiMarkMdlComplete
 *     MiMarkPendingCommitRequests
 *     MiModifiedPageWriter
 *     MiObtainDynamicVa
 *     MiObtainFreePages
 *     MiPageNotZero
 *     MiPfCompleteCoalescedIo
 *     MiPfExecuteReadList
 *     MiPfIssueCoalescedSupport
 *     MiPrivateFixup
 *     MiProcessingPageExtendComplete
 *     MiProcessWorkingSets
 *     MiQueueControlAreaDelete
 *     MiQueuePageAccessLog
 *     MiQueuePageFileExtension
 *     MiQueueWorkingSetRequest
 *     MiReAcquireOutSwappedProcessCommit
 *     MiReadFromMemoryPagefile
 *     MiReadPagefilePage
 *     MiRecordLargePageCandidate
 *     MiReleaseCommitForResetPages
 *     MiReleaseNonPagedResources
 *     MiReleasePageFileInfo
 *     MiRemoveLockedPageCharge
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReplenishSlabAllocatorWorker
 *     MiResolveTransitionFault
 *     MiReturnCommit
 *     MiReturnCrossPartitionCharges
 *     MiScheduleZeroPageThreads
 *     MiSegmentDereferenceWorker
 *     MiShutdownSystem
 *     MiSignalCommitSignals
 *     MiSignalNewAcceleratorsAvailable
 *     MiSignalNonPagedPoolWatchers
 *     MiSignalZeroingPassComplete
 *     MiStartZeroEngineThreads
 *     MiStoreContractVirtualPagefileApc
 *     MiStoreDecrementOutstandingWrites
 *     MiStoreDeletePartition
 *     MiStoreEvictThread
 *     MiStoreExtendVirtualPagefile
 *     MiStoreRundownWritesApc
 *     MiStoreUpdateMemoryConditions
 *     MiStoreWriteModifiedPages
 *     MiSyncCommitSignals
 *     MiTrimUnusedPageFileRegionsApc
 *     MiUnlinkFreeOrZeroedPage
 *     MiUnlinkPageFromListEx
 *     MiUnlinkStandbyPage
 *     MiUnlockProtoPoolPage
 *     MiUpdateAvailableEventsAtDpc
 *     MiUpdateCommitCounts
 *     MiUpdateLargePageCandidateValue
 *     MiUpdateSlabTypeAvailablePages
 *     MiWakeAllZeroConductors
 *     MiWakeCommitRequest
 *     MiWakeModifiedPageWriter
 *     MiWorkingSetManager
 *     MiWriteComplete
 *     MiZeroAllPageFiles
 *     MiZeroEngineSetOptimalCount
 *     MiZeroPageFile
 *     MiZeroPageThread
 *     MmDuplicateMemory
 *     MmFlushSection
 *     MmManagePartitionSetMemoryThresholds
 *     MmStoreEvictComplete
 *     MmStoreFlushOutstandingEvictions
 *     MmStoreRegister
 *     MUIRegistrySystemRoutine
 *     NtAlpcSendWaitReceivePort
 *     NtCopyFileChunk
 *     NtDebugContinue
 *     NtLockFile
 *     NtNotifyChangeSession
 *     NtSetEventEx
 *     NtSignalAndWaitForSingleObject
 *     NtWaitForWorkViaWorkerFactory
 *     Pdcv2pActivationClientCallback
 *     PfFileInfoNotify
 *     PfGenerateTrace
 *     PfGetCompletedTrace
 *     PfpEventHandleFullBuffer
 *     PfpParametersWatcher
 *     PfpPartitionIterate
 *     PfpReturnAccessBuffer
 *     PfpScenCtxPrefetchStateSet
 *     PfpScenCtxScenarioSet
 *     PfpScenCtxWaiterTimedOut
 *     PfSnEndTrace
 *     PfSnReferenceProcessTrace
 *     PfSnTracingStateExWorkerRoutine
 *     PfTCleanup
 *     PfTLoggingWorker
 *     PfTReplaceCurrentBuffer
 *     PfTTraceListAdd
 *     Phase1InitializationIoReady
 *     PiDrvDbLoadNodeWorkerCallback
 *     PiUEventDereferenceEventEntry
 *     PiUEventHandleVetoEvent
 *     PnpCompleteDeviceEvent
 *     PnpCompleteSystemStartProcess
 *     PnpDeviceActionWorker
 *     PnpDeviceEventWorker
 *     PnpDiagnosticCompletionRoutine
 *     PnpRemoveDeviceActionRequests
 *     PnpReplacePartitionUnit
 *     PnprInitiateReplaceOperation
 *     PnprQuiesce
 *     PnprQuiesceWorker
 *     PnpShutdownDevices
 *     PnpUnlockDeviceActionQueue
 *     PnpUnlockMountableDevice
 *     PopBatteryIrpComplete
 *     PopBatteryReadTag
 *     PopBatteryWakeDpc
 *     PopBsdFlush
 *     PopBuildDeviceNotifyListWatchdog
 *     PopCheckPowerSourceAfterRtcWakeCancel
 *     PopCheckPowerSourceAfterRtcWakeTimerWorker
 *     PopCompleteAction
 *     PopCompleteNotifyTransitionCommon
 *     PopDeviceIdleCompletion
 *     PopEndMirroring
 *     PopFanWorker
 *     PopFlushVolumeWorker
 *     PopFxAcpiForwardPepWorkRequest
 *     PopFxCompleteComponentActivation
 *     PopFxCompleteComponentPerfState
 *     PopFxComponentWork
 *     PopFxDereferenceDevice
 *     PopFxReferenceDevice
 *     PopFxReleasePowerIrp
 *     PopFxTryReferenceDevice
 *     PopFxUnregisterDevice
 *     PopFxUnregisterDeviceOrWait
 *     PopFxUpdateVetoMaskWork
 *     PopGracefulShutdown
 *     PopHandleWakeSources
 *     PopIdleWakeDelayedWakeSourceReferencer
 *     PopIrpWorker
 *     PopPepCompleteComponentIdleStateChangeActivity
 *     PopPepStartDeviceUnregisterActivity
 *     PopPepUpdateConstraints
 *     PopPowerAdapterIrpComplete
 *     PopPowerAggregatorDozeTimerDisarm
 *     PopPowerAggregatorDozeTimerWorker
 *     PopPowerAggregatorSystemTransitionEnterStateHandler
 *     PopPowerLimitUpdatePendingEvents
 *     PopPowerRequestCallbackWorker
 *     PopPowerRequestEvaluatePendingRequestStatus
 *     PopPropogateCoolingChange
 *     PopQueueDirectedDripsWork
 *     PopQueueTargetDpc
 *     PopReleaseTransitionLock
 *     PopSystemIdleWorker
 *     PopThermalWorker
 *     PopTransitionSystemPowerStateEx
 *     PopTransitionToSleep
 *     PopUnregisterPowerSettingCallback
 *     PopUpdateWatchdogNoWorkersEvent
 *     PopUserPresentSet
 *     PopUserPresentSetWorker
 *     PpmReleaseLock
 *     PsDispatchIumService
 *     PsIsVsmEnclaveTerminated
 *     PspDeferredWorkerRoutine
 *     PspDeleteServerSiloGlobals
 *     PspDereferenceSessionFinal
 *     PspEvaluateAndNotifyEmptyJob
 *     PspGetSetContextSpecialApc
 *     PspReleaseEnclaveThread
 *     PspSetVmProcessorHostProcessWorkerRoutine
 *     PsSetSessionObjectIoEvent
 *     PsTerminateVsmEnclave
 *     RtlDecompressBufferLZNT1
 *     RtlDecompressFragmentLZNT1
 *     RtlpCtSelfSubscribe
 *     SbpVmbusNotificationHandler
 *     SepRmCallLsa
 *     SmcCacheAdd
 *     SmcCacheDelete
 *     SmFpFree
 *     SmHwAcceleratorPartitionMgrWakeDescriptorWaiters
 *     SmKmGenericCompletion
 *     SmKmStoreDeleteWhenEmptyWorker
 *     SmKmStoreHelperCommandProcess
 *     SmKmStoreHelperSendCommand
 *     SmKmStoreHelperWorker
 *     SmKmUnlockMdl
 *     SmpFlushStorePages
 *     SmProcessDeleteNotification
 *     SPCallServerHandleQueryPolicy
 *     SshpSessionManagerFlushControlEventBuffer
 *     SshpSessionManagerFlushControlEventBufferWorker
 *     sub_140BFA610
 *     TtmiWriteEventToAllQueues
 *     TtmiWriteEventToSingleQueue
 *     VfPoolDelayFreeIfPossible
 *     ViFilterRemoveNotificationCompletion
 *     ViIrpSynchronousCompletionRoutine
 *     ViPendingQueuePassiveLevelCompletion
 *     WdtpBarkWorkerThread
 *     WheaLogInternalEvent
 *     WheapAddErrorSource
 *     WheapAttemptPhysicalPageOfflineWorker
 *     WheapProcessWaitingETWEvents
 *     WheapProcessWorkQueueItem
 *     WheaRegChangeNotifyCallback
 *     WmipProcessSynchronousEtw
 *     WmipQueueNotification
 *     WmipReleaseCollectionEnabled
 *     WmipUnreferenceRegEntry
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeInsertQueueDpc
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiEnterDeferredReadyState
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiTryUnwaitThread
 */

LONG __stdcall KeSetEvent(PRKEVENT Event, KPRIORITY Increment, BOOLEAN Wait)
{
  LONG *p_SignalState; // r15
  BOOLEAN v4; // bp
  int v6; // edi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  unsigned int v9; // ebx
  struct _LIST_ENTRY *Flink; // r12
  LIST_ENTRY *p_WaitListHead; // rax
  struct _LIST_ENTRY *v12; // rax
  __int64 v13; // rdi
  struct _LIST_ENTRY *v14; // rcx
  bool v15; // zf
  __int64 v17; // r14
  char v18; // al
  __int64 v19; // r13
  unsigned int v20; // edi
  __int64 v21; // rbx
  char v22; // cl
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rdi
  unsigned int v26; // ebp
  __int64 v27; // rdx
  _QWORD *v28; // rcx
  char v29; // al
  __int64 v30; // r13
  char v31; // r14
  __int64 v32; // rbx
  unsigned int v33; // ebp
  char v34; // cl
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rbp
  unsigned int v38; // r14d
  __int64 v39; // rdx
  _QWORD *v40; // rcx
  char v41; // al
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rax
  struct _KPRCB *v45; // [rsp+30h] [rbp-58h]
  unsigned __int8 v46; // [rsp+38h] [rbp-50h]
  LONG v47; // [rsp+90h] [rbp+8h]
  char v48; // [rsp+98h] [rbp+10h]

  v48 = Increment;
  p_SignalState = &Event->Header.SignalState;
  v4 = Wait;
  if ( (Event->Header.Type & 0x7F) != 0 )
  {
    v6 = 0;
  }
  else
  {
    if ( *p_SignalState == 1 && !Wait )
    {
      return 1;
    }
    v6 = 1;
  }
  CurrentIrql = KeGetCurrentIrql();
  v46 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v9 = 0;
  v45 = CurrentPrcb;
  if ( _interlockedbittestandset(&Event->Header.Lock, 7u) )
  {
    do
    {
      if ( (++v9 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v9);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( (Event->Header.LockNV & 0x80u) != 0 || _interlockedbittestandset(&Event->Header.Lock, 7u) );
    CurrentPrcb = v45;
    p_SignalState = &Event->Header.SignalState;
  }
  v47 = *p_SignalState;
  *p_SignalState = 1;
  if ( v47 )
  {
    goto LABEL_15;
  }
  Flink = Event->Header.WaitListHead.Flink;
  p_WaitListHead = &Event->Header.WaitListHead;
  if ( !v6 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( Flink == p_WaitListHead )
        {
          goto LABEL_14;
        }
        v12 = Flink->Flink;
        v13 = (__int64)Flink;
        Flink = v12;
        v14 = *(struct _LIST_ENTRY **)(v13 + 8);
        if ( v12->Blink != (struct _LIST_ENTRY *)v13 || v14->Flink != (struct _LIST_ENTRY *)v13 )
        {
          goto LABEL_12;
        }
        v14->Flink = v12;
        v12->Blink = v14;
        v29 = *(_BYTE *)(v13 + 16);
        if ( v29 == 1 )
        {
          break;
        }
        if ( v29 == 2 )
        {
          *(_BYTE *)(v13 + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(v13 + 24), (__int64 *)v13);
          v15 = (*p_SignalState)-- == 1;
          CurrentPrcb = v45;
          if ( v15 )
          {
            goto LABEL_14;
          }
          p_WaitListHead = &Event->Header.WaitListHead;
        }
        else
        {
          if ( v29 == 4 )
          {
            *(_BYTE *)(v13 + 17) = 5;
            *p_SignalState = 0;
            KeInsertQueueDpc(*(PRKDPC *)(v13 + 24), Event, (PVOID)v13);
          }
          else
          {
            KiTryUnwaitThread((__int64)CurrentPrcb, v13, 256LL, 0LL);
          }
          CurrentPrcb = v45;
          p_WaitListHead = &Event->Header.WaitListHead;
        }
      }
      v30 = *(unsigned __int16 *)(v13 + 18);
      v31 = 0;
      v32 = *(_QWORD *)(v13 + 24);
      v33 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v32 + 64), 0LL) )
      {
        do
        {
          if ( (++v33 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v33);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v32 + 64) );
      }
      if ( *(_BYTE *)(v32 + 388) != 5 )
      {
        goto LABEL_85;
      }
      v34 = *(_BYTE *)(v32 + 112);
      v35 = v34 & 7;
      if ( v35 != 1 && v35 != 4 )
      {
        break;
      }
      v36 = *(_QWORD *)(v32 + 232);
      if ( v36 )
      {
        if ( (*(_BYTE *)v36 & 0x7F) == 0x15 )
        {
          v43 = (unsigned __int8)*(_DWORD *)(v32 + 540);
          *(_DWORD *)(v32 + 540) = v43;
          _InterlockedIncrement((volatile signed __int32 *)(v36 + 4 * v43 + 536));
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)(v36 + 40));
        }
      }
      v37 = *(_QWORD *)(v32 + 712);
      if ( v37 )
      {
        v38 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v37 + 33744), 0LL) )
        {
          do
          {
            if ( (++v38 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v38);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)(v37 + 33744) );
        }
        if ( *(_QWORD *)(v32 + 712) )
        {
          v39 = *(_QWORD *)(v32 + 216);
          v40 = *(_QWORD **)(v32 + 224);
          if ( *(_QWORD *)(v39 + 8) != v32 + 216 || *v40 != v32 + 216 )
          {
            goto LABEL_12;
          }
          *v40 = v39;
          *(_QWORD *)(v39 + 8) = v40;
          *(_QWORD *)(v32 + 712) = 0LL;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v37 + 33744), 0LL);
      }
      v41 = *(_BYTE *)(v32 + 388);
      if ( v41 == 1 )
      {
        *(_DWORD *)(v32 + 116) |= 2u;
      }
      else if ( v41 == 5 )
      {
        v42 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v32 + 436);
        if ( *(_BYTE *)(v32 + 391) )
        {
          *(_QWORD *)(v32 + 1000) += v42;
        }
        else
        {
          *(_QWORD *)(v32 + 992) += v42;
        }
      }
      CurrentPrcb = v45;
      *(_BYTE *)(v32 + 388) = 7;
      v31 = 1;
      *(_QWORD *)(v32 + 216) = v45->DeferredReadyListHead.Next;
      v45->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)(v32 + 216);
      *(_QWORD *)(v32 + 200) = v30;
      *(_QWORD *)(v32 + 976) = 0LL;
LABEL_80:
      *(_QWORD *)(v32 + 64) = 0LL;
      ++*(_BYTE *)(v13 + 17);
      p_WaitListHead = &Event->Header.WaitListHead;
      if ( v31 )
      {
        v15 = (*p_SignalState)-- == 1;
        if ( v15 )
        {
          goto LABEL_14;
        }
        p_WaitListHead = &Event->Header.WaitListHead;
      }
    }
    if ( (*(_BYTE *)(v32 + 112) & 7) != 0 )
    {
      if ( v35 == 5 )
      {
        CurrentPrcb = v45;
        *(_BYTE *)(v32 + 112) = v34 & 0xF8 | 6;
      }
      else
      {
        CurrentPrcb = v45;
        if ( v35 == 3 )
        {
          *(_BYTE *)(v13 + 17) = 2;
        }
      }
      goto LABEL_80;
    }
    v31 = 1;
    *(_BYTE *)(v32 + 112) = v34 & 0xF8 | 2;
    *(_QWORD *)(v32 + 200) = v30;
    *(_QWORD *)(v32 + 976) = 0LL;
    *(_BYTE *)(v13 + 17) = 0;
LABEL_85:
    CurrentPrcb = v45;
    goto LABEL_80;
  }
  while ( Flink != p_WaitListHead )
  {
    v17 = (__int64)Flink;
    Flink = Flink->Flink;
    v18 = *(_BYTE *)(v17 + 16);
    if ( v18 == 1 )
    {
      v19 = *(unsigned __int16 *)(v17 + 18);
      v20 = 0;
      v21 = *(_QWORD *)(v17 + 24);
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 64), 0LL) )
      {
        do
        {
          if ( (++v20 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v20);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v21 + 64) );
      }
      if ( *(_BYTE *)(v21 + 388) != 5 )
      {
        goto LABEL_22;
      }
      v22 = *(_BYTE *)(v21 + 112);
      v23 = v22 & 7;
      if ( v23 == 1 || v23 == 4 )
      {
        v24 = *(_QWORD *)(v21 + 232);
        if ( v24 )
        {
          if ( (*(_BYTE *)v24 & 0x7F) == 0x15 )
          {
            v44 = (unsigned __int8)*(_DWORD *)(v21 + 540);
            *(_DWORD *)(v21 + 540) = v44;
            _InterlockedIncrement((volatile signed __int32 *)(v24 + 4 * v44 + 536));
          }
          else
          {
            _InterlockedIncrement((volatile signed __int32 *)(v24 + 40));
          }
        }
        v25 = *(_QWORD *)(v21 + 712);
        if ( v25 )
        {
          v26 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v25 + 33744), 0LL) )
          {
            do
            {
              if ( (++v26 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v26);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(_QWORD *)(v25 + 33744) );
          }
          if ( *(_QWORD *)(v21 + 712) )
          {
            v27 = *(_QWORD *)(v21 + 216);
            v28 = *(_QWORD **)(v21 + 224);
            if ( *(_QWORD *)(v27 + 8) != v21 + 216 || *v28 != v21 + 216 )
            {
LABEL_12:
              __fastfail(3u);
            }
            *v28 = v27;
            *(_QWORD *)(v27 + 8) = v28;
            *(_QWORD *)(v21 + 712) = 0LL;
          }
          _InterlockedAnd64((volatile signed __int64 *)(v25 + 33744), 0LL);
        }
        KiEnterDeferredReadyState(v21);
        CurrentPrcb = v45;
        *(_QWORD *)(v21 + 216) = v45->DeferredReadyListHead.Next;
        v45->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)(v21 + 216);
        *(_QWORD *)(v21 + 200) = v19;
        *(_QWORD *)(v21 + 976) = 0LL;
      }
      else
      {
        if ( (*(_BYTE *)(v21 + 112) & 7) != 0 )
        {
          if ( v23 == 5 )
          {
            *(_BYTE *)(v21 + 112) = v22 & 0xF8 | 6;
          }
          else if ( v23 == 3 )
          {
            *(_BYTE *)(v17 + 17) = 2;
          }
        }
        else
        {
          *(_BYTE *)(v21 + 112) = v22 & 0xF8 | 2;
          *(_QWORD *)(v21 + 200) = v19;
          *(_QWORD *)(v21 + 976) = 0LL;
          *(_BYTE *)(v17 + 17) = 0;
        }
LABEL_22:
        CurrentPrcb = v45;
      }
      *(_QWORD *)(v21 + 64) = 0LL;
      ++*(_BYTE *)(v17 + 17);
      goto LABEL_24;
    }
    if ( v18 == 2 )
    {
      *(_BYTE *)(v17 + 17) = 5;
      KiInsertQueueInternal(*(_QWORD *)(v17 + 24), (__int64 *)v17);
      CurrentPrcb = v45;
    }
    else
    {
      if ( v18 == 4 )
      {
        *(_BYTE *)(v17 + 17) = 5;
        *p_SignalState = 0;
        KeInsertQueueDpc(*(PRKDPC *)(v17 + 24), Event, (PVOID)v17);
      }
      else
      {
        KiTryUnwaitThread((__int64)CurrentPrcb, v17, 256LL, 0LL);
      }
      CurrentPrcb = v45;
    }
LABEL_24:
    p_WaitListHead = &Event->Header.WaitListHead;
  }
  Event->Header.WaitListHead.Blink = &Event->Header.WaitListHead;
  Event->Header.WaitListHead.Flink = &Event->Header.WaitListHead;
LABEL_14:
  v4 = Wait;
LABEL_15:
  _InterlockedAnd(&Event->Header.Lock, 0xFFFFFF7F);
  KiExitDispatcher((unsigned __int64)CurrentPrcb, v4 != 0 ? 3 : 0, 1, v48, v46);
  return v47;
}
