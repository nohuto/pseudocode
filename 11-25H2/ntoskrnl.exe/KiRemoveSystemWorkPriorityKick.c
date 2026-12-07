/*
 * XREFs of KiRemoveSystemWorkPriorityKick
 * Callers:
 *     ?KiForceIdleStartDpcRoutine@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?KiForceIdleStopDpcRoutine@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?StLockReleaseExclusive@@YAXPEAUVLOCK@@K@Z
 *     ExAcquireFastResourceExclusive
 *     ExAcquireFastResourceShared
 *     ExAcquireFastResourceSharedStarveExclusive
 *     ExAcquireFastResourceWithFlags
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExDisownFastResource
 *     ExInitializeFastResourceAcquired
 *     ExInterlockedInsertTailList
 *     ExInterlockedRemoveHeadList
 *     ExIsFastResourceHeld
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireFastResourceSharedSlow
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSpinLockDisabled
 *     ExpComputeCyclesPerYield
 *     ExpMoveSharedFastResourceOwnershipWithFlags
 *     ExpReleaseFastResourceExclusive
 *     ExpReleaseFastResourceShared
 *     ExpReleaseResourceForThreadLite
 *     ExpReleaseSpinLockDisabled
 *     ExReleaseAutoExpandPushLockExclusive
 *     ExReleaseAutoExpandPushLockShared
 *     ExReleaseCacheAwarePushLockSharedEx
 *     ExReleaseFastMutexUnsafe
 *     ExReleaseFastResource
 *     ExReleasePushLockEx
 *     ExReleasePushLockExclusiveEx
 *     ExReleasePushLockSharedEx
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     ExTryToConvertFastResourceSharedToExclusive
 *     FsRtlReleaseHeaderMutex
 *     HvlDmaMapDeviceLogicalRange
 *     HvlDmaMapDeviceSparsePages
 *     HvlDmaUnmapDeviceSparsePages
 *     HvlLpReadMultipleMsr
 *     HvlLpWriteMultipleMsr
 *     HvlPerformEndOfInterrupt
 *     HvlpReleaseHypercallPage
 *     HvlpSetPowerProperty
 *     HvlpSlowFlushAddressSpaceTb
 *     HvlSetQpcBias
 *     IopCheckDeviceAndDriver
 *     IopDecrementDeviceObjectRef
 *     IopDecrementVpbRefCount
 *     IopLiveDumpProcessCorralStateChange
 *     IopReleaseFileObjectLock
 *     KdPollBreakIn
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeApplyWobBamQos
 *     KeBoostPriorityThread
 *     KeCheckAndApplyBamQos
 *     KeCheckAndApplyBamQosV1
 *     KeClearForceIdle
 *     KeClockInterruptNotify
 *     KeDelayExecutionThread
 *     KeExitRetpoline
 *     KeLoadMTRR
 *     KeQueryTotalCycleTimeThread
 *     KeRcuReadLock
 *     KeRcuReadUnlock
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeReleaseQueuedSpinLock
 *     KeRemovePriQueue
 *     KeRemoveQueueDpcEx
 *     KeRemoveQueueEx
 *     KeSetActualBasePriorityThread
 *     KeSetBasePriorityThread
 *     KeSetForceIdle
 *     KeSetPriorityAndQuantumProcess
 *     KeSetPriorityThread
 *     KeSetThreadChargeOnlySchedulingGroup
 *     KeShouldYieldProcessor
 *     KeSrcuReadLock
 *     KeSrcuReadUnlock
 *     KeThawExecution
 *     KeUpdateThreadTag
 *     KeUpdateTotalCyclesCurrentThread
 *     KeWaitForAlertByThreadId
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KeWakeAddressAll
 *     KeYieldExecution
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiAcquireReleaseDpcData
 *     KiBeginThreadAccountingPeriod
 *     KiBugCheckRecoveryCleanupFromCrashDump
 *     KiBugCheckRecoveryFreezeProcessorDpc
 *     KiCalibrateTimeAdjustment
 *     KiCallInterruptServiceRoutine
 *     KiCaptureTotalCyclesCurrentThread
 *     KiCheckAndRearmForceIdle
 *     KiCheckForPendingQosUpdate
 *     KiCheckWaitNext
 *     KiCompleteDirectSwitchThread
 *     KiComputeDispatchInterruptCost
 *     KiCopyCounters
 *     KiDirectSwitchThread
 *     KiDispatchException
 *     KiDispatchInterrupt
 *     KiDpcRuntimeHistoryHashTableCleanupDpcRoutine
 *     KiDpcWatchdog
 *     KiEnterLongDpcProcessing
 *     KiExecuteAllDpcs
 *     KiExecuteDpc
 *     KiExecuteDpcDelegate
 *     KiExecuteSmtIsolationThread
 *     KiFixupControlProtectionKernelModeReturnMismatch
 *     KiForceIdleInterruptNotify
 *     KiFreezeTargetExecution
 *     KiHaltOnAddress
 *     KiInitializeProcessorCycleAccumulation
 *     KiInsertNewDpcRuntime
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRcuCheckQuiescent
 *     KiReduceByEffectiveIdleSmtSet
 *     KiRemoveThreadFromSchedulingGroup
 *     KiResetForceIdle
 *     KiResumeThreadCycleAccumulation
 *     KiRetireDpcList
 *     KiScheduleBugcheckRecovery
 *     KiSearchForNewThreadsWithinSearchContext
 *     KiSetAddressPolicy
 *     KiSetClockIntervalToMinimumRequested
 *     KiSetNextClockTickDueTime
 *     KiSetPageAttributesTable
 *     KiSrcuCheckQuiescent
 *     KiSrcuNotifyGracePeriodStartedOnCpu
 *     KiSrcuNotifyWorkerDpcRoutine
 *     KiStartThreadCycleAccumulationContextSwap
 *     KiSwapThread
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiTimerExpirationDpc
 *     KiUpdateBugcheckRecoveryProgress
 *     KiUpdateProcessorCount
 *     KiUpdateRunTime
 *     KiUpdateSpeculationControl
 *     KiUpdateSystemTime
 *     KiUpdateTime
 *     KiWakeAddressAll
 *     KxReenterRetpolinedCode
 *     KxWaitForLockOwnerShip
 *     KxWaitForLockOwnerShipWithIrql
 *     MiAddViewsForSection
 *     MiDecommitPages
 *     MiDeleteVaDirect
 *     MiLockLowestValidPageTableEx
 *     MiManageSubsectionView
 *     MiPeriodicGoodCitizen
 *     MiPostInsertVad
 *     MiQueryAddressState
 *     MiReapplyImportOptimizationWorker
 *     MiReleaseFaultState
 *     MiSetVadDeleted
 *     MiUnlockControlAreaFileObjectExclusive
 *     MiUnlockFaultPageTable
 *     MiUnlockPageTable
 *     MiUnlockVadShared
 *     MiWalkPageTablesRecursively
 *     MiWalkVaRange
 *     NtWaitForWorkViaWorkerFactory
 *     ObpReleaseLookupContext
 *     PnprQuiesceProcessorDpc
 *     PopHandleNextState
 *     PoSetProcessorQos
 *     PoSetProcessorQosV1
 *     PpmBeginActiveTimeAccumulation
 *     PpmCheckCustomRun
 *     PpmExecutePeriodicPerfCheck
 *     PpmIdleSnapConcurrency
 *     PpmIdleSnapConcurrencyIdleTime
 *     PpmIdleUpdateConcurrency
 *     PpmInstallFeedbackCounters
 *     PpmParkReportParkedCore
 *     PpmParkSnapNodeStatistics
 *     PpmPerfApplyProcessorState
 *     PpmPerfSetProcessorIdle
 *     PpmResetInterruptRate
 *     PpmSnapPerformanceAccumulation
 *     PpmUpdatePerformanceFeedback
 *     PspRevertContainerImpersonation
 *     PspUnlockProcessListShared
 *     PspUnlockProcessShared
 *     PspUnlockProcessThreadListShared
 *     PsReferencePrimaryTokenWithTag
 *     RtlpFcWriteHighLowHigh
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpSegPageRangeShrink
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 * Callees:
 *     EtwTraceXSchedulerPriorityKickSend
 *     HvlpSetRegister64
 */

void __fastcall KiRemoveSystemWorkPriorityKick(__int64 a1)
{
  int *v1; // r8
  int v3; // r11d
  _BYTE *v4; // rax
  int v5; // ecx
  __int64 v6; // rax
  __int64 v7; // rdx

  v1 = *(int **)(a1 + 36536);
  v3 = *v1;
  if ( (*v1 & 0x280000) != 0 )
  {
    return;
  }
  if ( v1[5] )
  {
    return;
  }
  if ( v1[7] )
  {
    return;
  }
  if ( v1[8] )
  {
    return;
  }
  if ( *((_QWORD *)v1 + 5) != *((_QWORD *)v1 + 6) )
  {
    return;
  }
  v4 = *(_BYTE **)(a1 + 56);
  if ( !v4 || *(_BYTE *)(a1 + 34661) )
  {
    return;
  }
  v5 = *v4 & 0x7F;
  if ( (*v4 & 0x7F) == 0 )
  {
    v6 = *(_QWORD *)(a1 + 16);
    v7 = *(_QWORD *)(a1 + 24);
    if ( v6 == v7 || *(_QWORD *)(a1 + 8) == v7 && !v6 )
    {
      v5 = KiVpThreadSystemWorkPriority;
    }
LABEL_13:
    if ( v5 >= 16 )
    {
      return;
    }
    goto LABEL_14;
  }
  if ( v5 != 63 )
  {
    goto LABEL_13;
  }
  v5 = 0;
LABEL_14:
  if ( (unsigned int)(unsigned __int8)v3 - 1 <= 0x1E
    && (unsigned __int8)v3 > v5
    && (unsigned __int8)v3 >= KiVpThreadSystemWorkPriority )
  {
    v1[3] = 3;
    if ( (BYTE4(xmmword_140FC7B50) & 0x20) != 0 && !KeGetPcr()->Prcb.CombinedNmiMceActive )
    {
      *(_BYTE *)(a1 + 34661) = 1;
      EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(a1 + 36), 3);
      *(_BYTE *)(a1 + 34661) = 0;
    }
    HvlpSetRegister64(589851, 0xFFFFFFFEuLL);
  }
}
