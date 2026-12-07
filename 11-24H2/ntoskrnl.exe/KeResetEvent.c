/*
 * XREFs of KeResetEvent
 * Callers:
 *     ?SmCompressCtxBalancerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStReadThread@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     AnFwDisplayFade
 *     ArbArbiterHandler
 *     BuildQueryDirectoryIrp
 *     CcInsertPrivateVolumeCacheMap
 *     CcUnmapVacbArray
 *     CmpLinkHiveToMaster
 *     CmpLockRegistryFreezeAware
 *     CmUnloadKey
 *     DbgkpRemoveErrorPort
 *     DifKeClearEventWrapper
 *     DifKeResetEventWrapper
 *     EtwpCovSampCaptureContextStop
 *     EtwpCovSampCaptureWorkerThread
 *     EtwpLogger
 *     EtwpStopTrace
 *     EtwpSynchronizeWithLogger
 *     ExUnregisterCallback
 *     HvlPhase2Initialize
 *     IoCancelFileOpen
 *     IopCancelIrpsInThreadList
 *     IopCreateArcName
 *     IopDeleteFile
 *     IopGetBootDiskInformation
 *     IopInvalidateVolumesForDevice
 *     IopMountVolume
 *     IopQueryXxxInformation
 *     IopReadFile
 *     IopReadFileScatter
 *     IopSendMessageToTrackService
 *     IopShutdownBaseFileSystems
 *     IopValidateAndGetWriteParameters
 *     IopWriteFileGather
 *     IopXxxControlFile
 *     IoRegisterFsRegistrationChangeMountAware
 *     IoSetInformation
 *     IoShutdownSystem
 *     MiChargeCommit
 *     MiDereferenceSegmentThread
 *     MiDrainCrossPartitionUsage
 *     MiInitializePagedPoolEvents
 *     MiModifiedPageWriter
 *     MiQueueWorkingSetRequest
 *     MiRebuildLargePagesThread
 *     MiReleaseNonPagedResources
 *     MiRemoveLockedPageCharge
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiRetryNonPagedAllocation
 *     MiReturnCommit
 *     MiSignalCommitSignals
 *     MiSignalNonPagedPoolWatchers
 *     MiStoreEvictThread
 *     MiSyncCommitSignals
 *     MiTrimUnusedPageFileRegionsWorker
 *     MiUnlockProtoPoolPage
 *     MiUpdateAvailableEventsAtDpc
 *     MiUpdateCommitCounts
 *     MiWaitForAvailablePages
 *     MiWaitForFreePage
 *     MmStoreFlushOutstandingEvictions
 *     NtClearEvent
 *     NtCopyFileChunk
 *     NtLockFile
 *     NtNotifyChangeDirectoryFileEx
 *     NtNotifyChangeMultipleKeys
 *     NtResetEvent
 *     NtSetInformationJobObject
 *     NtWaitForDebugEvent
 *     PdcResetEvent
 *     PfGenerateTrace
 *     PfpScenCtxPrefetchWait
 *     PfpScenCtxQueryScenarioInformation
 *     PfTInitialize
 *     PfTLoggingWorker
 *     PnpInsertEventInQueue
 *     PnpLockDeviceActionQueue
 *     PnpRequestDeviceAction
 *     PopCancelIgnoreBatteryStatusChange
 *     PopCheckPowerSourceAfterRtcWakeSet
 *     PopFxAllocatePowerIrp
 *     PopFxIdleWorker
 *     PopFxIssueComponentPerfStateChanges
 *     PopFxUpdateVetoMaskWork
 *     PopIdleWakeAssignAccountingToSource
 *     PopNewWakeInfo
 *     PopPepUpdateConstraints
 *     PopPowerAdapterQueryStatus
 *     PopPowerAggregatorSystemTransitionExitStateHandler
 *     PopPowerRequestEvaluatePendingRequestStatus
 *     PopSetSystemAwayMode
 *     PopThermalReadCounters
 *     PopUpdateWatchdogNoWorkersEvent
 *     PoUnregisterPowerSettingCallback
 *     RawQueryFsSizeInfo
 *     SmKmStoreHelperCheckWaitCommand
 *     SmKmStoreHelperWaitForCommand
 *     SmKmStoreHelperWorker
 *     SmTerminateStoreProcess
 *     SPCallServerHandleQueryPolicy
 *     SshpSessionManagerSendControlEventSlimEtl
 *     sub_1406A4B60
 *     sub_14070DB14
 *     sub_14097F6C8
 *     TtmiRetrieveEventFromQueue
 *     WdtpTimerCallback
 *     WmipCopyFromEventQueues
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

LONG __stdcall KeResetEvent(PRKEVENT Event)
{
  unsigned __int8 CurrentIrql; // di
  unsigned int v3; // esi
  LONG SignalState; // esi

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v3 = 0;
  if ( _interlockedbittestandset(&Event->Header.Lock, 7u) )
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
    while ( (Event->Header.LockNV & 0x80u) != 0 || _interlockedbittestandset(&Event->Header.Lock, 7u) );
  }
  SignalState = Event->Header.SignalState;
  Event->Header.SignalState = 0;
  _InterlockedAnd(&Event->Header.Lock, 0xFFFFFF7F);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return SignalState;
}
