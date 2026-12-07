/*
 * XREFs of KxAcquireSpinLock
 * Callers:
 *     ?KiIdealProcessorRebalancerTimerCallback@@YAXPEAU_KTIMER2@@PEAX@Z
 *     BgfxGrowDirtyRect
 *     BvgaAcquireLock
 *     CcPerformReadAhead
 *     CmpLazyFlushDpcRoutine
 *     DifKeAcquireSpinLockAtDpcLevelWrapper
 *     EtwpCovSampTryAcquireBufferLock
 *     EtwpEnqueueAvailableBuffer
 *     EtwpGetCrimsonStackKey
 *     EtwpLockUnlockBufferList
 *     EtwpStackRundown
 *     ExAcquireFastResourceExclusive
 *     ExAcquireFastResourceShared
 *     ExAcquireFastResourceSharedStarveExclusive
 *     ExAcquireFastResourceWithFlags
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExDisownFastResource
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireFastResourceSharedSlow
 *     ExpMoveSharedFastResourceOwnershipWithFlags
 *     ExpReleaseDisownedFastResourceExclusive
 *     ExpReleaseDisownedFastResourceShared
 *     ExpSetTimerObject
 *     ExpTimerAdjust
 *     ExpTimerApcRoutine
 *     ExpTimerDpcRoutine
 *     ExpTimerPause
 *     ExRemoveVirtualizedTimer
 *     ExWakeTimersPause
 *     ExWakeTimersResume
 *     FsRtlPrivateCancelFileLockIrp
 *     FsRtlUninitializeFileLock
 *     HalConfigureAdapterChannel
 *     HalpAcquireHighLevelLock
 *     HalpAddAdapterToSystemList
 *     HalpAllocateDmaChannels
 *     HalpDmaControllerCancelTransfer
 *     HalpDmaControllerFlushChannel
 *     HalpDmaControllerProgramChannel
 *     HalpDmaControllerQueryMaxFragments
 *     HalpDmaControllerReadDmaCounter
 *     HalpDmaControllerValidateRequestLineBinding
 *     HalpDmaRemoveAdapterFromChannelQueue
 *     HalpFindAdapterByRequestLine
 *     HalpFreeDmaChannels
 *     HalpIommuTraceFault
 *     HalpReadWriteWheaPhysicalMemory
 *     IommuBeginDeviceReset
 *     IommuDisableDevicePasid
 *     IommuDomainAttachDevice
 *     IommuDomainAttachDeviceEx
 *     IommuDomainDetachDevice
 *     IommuEnableDevicePasid
 *     IommuFinalizeDeviceReset
 *     IommuFlushAllPasid
 *     IommuFlushTb
 *     IommupFindAndPopCachedDevice
 *     IommupMapDeviceInternal
 *     IommuProcessPageRequestQueue
 *     IommupUnmapDeviceInternal
 *     IommuSetAddressSpace
 *     IommuSetDeviceFaultReporting
 *     IopAcquireGlobalPassiveInterruptListLock
 *     IopAcquirePassiveInterruptBlockLock
 *     IopCancelIrpsInCurrentThreadList
 *     IopDereferencePassiveInterruptBlock
 *     IopLiveDumpGetCapturePages
 *     IopQueueInvalidateBusRelationsRequest
 *     KdAcquireDebuggerLock
 *     KdCallPowerHandlers
 *     KdDeregisterPowerHandler
 *     KdDisableDebuggerWithLock
 *     KdEnableDebuggerWithLock
 *     KdPowerTransitionEx
 *     KdRegisterPowerHandler
 *     KeAcquireSpinLockForDpc
 *     KeAcquireSpinLockRaiseToSynch
 *     KeCheckAndApplyBamQos
 *     KeCpuPartitionMoveCpus
 *     KeCpuSetReportParkedProcessors
 *     KeDeregisterBugCheckCallback
 *     KeDeregisterBugCheckReasonCallback
 *     KeEnumerateProcessorDpcs
 *     KeFreezeExecution
 *     KeIpiGenericCall
 *     KeRegisterBugCheckCallback
 *     KeRegisterBugCheckReasonCallback
 *     KeRemoveQueueDpcEx
 *     KeSetTagCpuSets
 *     KeTransitionProcessorParkState
 *     KiAcquireCpuPartitionAssignmentLock
 *     KiAcquireCpuPartitionLock
 *     KiAcquireCpuPartitionLockAtDpcLevel
 *     KiAcquireReleaseDpcData
 *     KiAcquireSecondaryInterruptConnectLock
 *     KiAcquireSecondarySignalListLock
 *     KiAddThreadToPrcbQueue
 *     KiAddThreadToReadyQueue
 *     KiConfigureCpuSetSchedulingInformation
 *     KiCpuPartitionCheckAffinitization
 *     KiCreateCpuSetForProcessor
 *     KiDpcRuntimeHistoryHashTableCleanupDpcRoutine
 *     KiEpfComplete
 *     KiEpfDrainCompletionQueue
 *     KiEpfStart
 *     KiExpireTimer2
 *     KiInsertNewDpcRuntime
 *     KiInsertTimer2
 *     KiInterruptDispatchCommon
 *     KiModifySystemAllowedCpuSetsWithLock
 *     KiProcessPendingForegroundBoosts
 *     KiQueryCpuPartitionAffinityProcess
 *     KiScheduleNextForegroundBoost
 *     KiUpdateVpBackingThreadPriorityDpcRoutine
 *     KiUpdateVpBackingThreadPriorityOnReadyQueueInsertion
 *     PfpPowerActionDpcRoutine
 *     PfSnTraceTimerRoutine
 *     PiDrvDbUnloadNodeDpcRoutine
 *     PoNotifyMediaBuffering
 *     PopBroadcastBlameBugcheckCallback
 *     PopDeepSleepResiliencyPhaseAccountingBegin
 *     PopFxActivateComponentDependencies
 *     PopFxActivateComponentDependents
 *     PopFxBeginDeviceIRPhaseAccounting
 *     PopFxDeactivateComponentDependencies
 *     PopFxNextComponentChildRelationSafe
 *     PopFxNextParentRelationSafe
 *     PopPepInitializeVetoMasks
 *     PopPepUpdateDripsDeviceVetoMask
 *     PopPowerButtonTimerCallback
 *     PoSetProcessorQos
 *     PoSetProcessorQosV1
 *     PpmBeginActiveTimeAccumulation
 *     PpmExecutePeriodicPerfCheck
 *     PpmIdleSnapConcurrency
 *     PpmIdleSnapConcurrencyIdleTime
 *     PpmIdleUpdateConcurrency
 *     PpmInstallFeedbackCounters
 *     PpmInstallNewIdleStates
 *     PpmParkSnapNodeStatistics
 *     PpmPerfApplyProcessorState
 *     PpmPerfSetProcessorIdle
 *     PpmRemoveIdleStates
 *     PsInsertVirtualizedTimer
 *     PspSetProcessFreezeStateCallback
 *     PsRemoveVirtualizedTimer
 *     sub_14051A2A0
 *     ViWdBeforeCancelIrp
 *     ViWdIrpBeforeCompletionRoutine
 *     ViWdIrpTimerDpcRoutine
 * Callees:
 *     KiAcquireSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 */

void __stdcall KxAcquireSpinLock(PKSPIN_LOCK SpinLock)
{
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)SpinLock, 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)SpinLock);
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)SpinLock);
  }
}
