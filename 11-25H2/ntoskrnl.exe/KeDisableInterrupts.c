/*
 * XREFs of KeDisableInterrupts
 * Callers:
 *     ExAcquireResourceExclusiveLite
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSpinLockDisabled
 *     ExpComputeCyclesPerYield
 *     ExpReleaseFastResourceShared
 *     ExpReleaseResourceForThreadLite
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     HvlDmaMapDeviceLogicalRange
 *     HvlDmaMapDeviceSparsePages
 *     HvlDmaUnmapDeviceSparsePages
 *     HvlFlushRangeListTb
 *     HvlGetGpaPagesAccessState
 *     HvlGetSparseGpaPagesAccessState
 *     HvlLpReadMultipleMsr
 *     HvlLpWriteMultipleMsr
 *     HvlMapGpaPages
 *     HvlMapSparseGpaPages
 *     HvlpAcquireHypercallPage
 *     HvlpSetPowerProperty
 *     HvlpSlowFlushAddressSpaceTb
 *     HvlpSlowFlushListTbEx
 *     HvlpSlowSendSyntheticClusterIpiEx
 *     HvlRetargetDeviceInterrupt
 *     HvlSetQpcBias
 *     IopCheckDeviceAndDriver
 *     IopDecrementDeviceObjectRef
 *     IopDecrementVpbRefCount
 *     IopLiveDumpProcessCorralStateChange
 *     KdPollBreakIn
 *     KeCheckAndApplyBamQos
 *     KeCheckAndApplyBamQosV1
 *     KeClockInterruptNotify
 *     KeDelayExecutionThread
 *     KeExitRetpoline
 *     KeFreezeExecution
 *     KeLoadMTRR
 *     KeRcuReadLock
 *     KeRcuReadUnlock
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeReleaseQueuedSpinLock
 *     KeRemoveQueueDpcEx
 *     KeRemoveQueueEx
 *     KeSrcuReadLock
 *     KeSrcuReadUnlock
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KeWakeAddressAll
 *     KiAcquireReleaseDpcData
 *     KiBugCheckRecoveryFreezeProcessorDpc
 *     KiBugCheckRecoveryPrepareForCrashDump
 *     KiCalibrateTimeAdjustment
 *     KiCallInterruptServiceRoutine
 *     KiCheckForPendingQosUpdate
 *     KiCheckWaitNext
 *     KiComputeDispatchInterruptCost
 *     KiDpcRuntimeHistoryHashTableCleanupDpcRoutine
 *     KiFixupControlProtectionKernelModeReturnMismatch
 *     KiForceIdleInterruptNotify
 *     KiFreezeTargetExecution
 *     KiInitializeProcessorCycleAccumulation
 *     KiRcuCheckQuiescent
 *     KiResetForceIdle
 *     KiSetAddressPolicy
 *     KiSetClockIntervalToMinimumRequested
 *     KiSetNextClockTickDueTime
 *     KiSetPageAttributesTable
 *     KiSrcuCheckQuiescent
 *     KiSrcuNotifyGracePeriodStartedOnCpu
 *     KiSrcuNotifyWorkerDpcRoutine
 *     KiUpdateBugcheckRecoveryProgress
 *     KiUpdateRunTime
 *     KiUpdateSystemTime
 *     KiUpdateTime
 *     KiWakeAddressAll
 *     KxReenterRetpolinedCode
 *     MiDeleteVaDirect
 *     MiLockLowestValidPageTableEx
 *     MiReapplyImportOptimizationWorker
 *     MiReleaseFaultState
 *     MiUnlockFaultPageTable
 *     MiUnlockPageTable
 *     NtWaitForWorkViaWorkerFactory
 *     PnprQuiesceProcessorDpc
 *     PopHandleNextState
 *     PopSaveHiberContext
 *     PoSetProcessorQos
 *     PoSetProcessorQosV1
 *     PpmBeginActiveTimeAccumulation
 *     PpmExecutePeriodicPerfCheck
 *     PpmIdleSnapConcurrency
 *     PpmIdleSnapConcurrencyIdleTime
 *     PpmIdleUpdateConcurrency
 *     PpmInstallFeedbackCounters
 *     PpmParkReportParkedCore
 *     PpmParkSnapNodeStatistics
 *     PpmPerfApplyProcessorState
 *     PpmPerfSetProcessorIdle
 *     PpmUpdatePerformanceFeedback
 *     RtlpFcWriteHighLowHigh
 * Callees:
 *     <none>
 */

bool KeDisableInterrupts()
{
  volatile signed __int32 *SchedulerAssist; // rdx
  __int16 v2; // [rsp+0h] [rbp-8h]

  _disable();
  SchedulerAssist = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _InterlockedOr(SchedulerAssist, 0x200000u);
  }
  return (v2 & 0x200) != 0;
}
