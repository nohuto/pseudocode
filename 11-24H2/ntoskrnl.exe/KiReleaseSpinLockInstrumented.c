/*
 * XREFs of KiReleaseSpinLockInstrumented
 * Callers:
 *     BgpFwReleaseLock
 *     EtwpApcPoolThunk
 *     EtwpCovSampCaptureApc
 *     ExEnterPriorityRegionAndAcquireResourceShared
 *     ExGenRandom
 *     ExpApplyPriorityBoost
 *     ExpCancelTimer
 *     ExpFreeOwnerEntry
 *     ExpReleaseResourceForThreadLite
 *     ExpSetTimerObject
 *     ExpUpdateTimerConfigurationWorker
 *     ExpUpdateTimerResolution
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     FsRtlFastCheckLockForRead
 *     FsRtlFastUnlockSingleExclusive
 *     FsRtlFastUnlockSingleShared
 *     FsRtlPrivateLock
 *     FsRtlReleaseEofLock
 *     HalpPCIReleaseConfigSpaceLock
 *     IopCancelIrpsInFileObjectList
 *     IopDecrementCompletionContextUsageCount
 *     IopDequeueIrpFromThread
 *     IopDropIrp
 *     IopFreeWaitCompletionPacket
 *     IopIncrementCompletionContextUsageCountAndReadData
 *     IopQueueThreadIrp
 *     IopSetLockOperationProcess
 *     IoRemoveIoCompletion
 *     KeIntSteerPeriodic
 *     KeReleaseInterruptSpinLock
 *     KeReleaseSpinLock
 *     KeReleaseSpinLockFromDpcLevel
 *     KeSetTimer2
 *     KeSynchronizeExecution
 *     KiCallInterruptServiceRoutine
 *     KiExecuteAllDpcs
 *     KiInsertQueueDpc
 *     KiTimer2Expiration
 *     KxReleaseSpinLock
 *     NtCancelTimer
 *     PfSnActiveTraceGetNext
 *     PopFxActivateComponentDependencies
 *     PopFxActivateComponentDependents
 *     PopFxDisableWorkOrderWatchdog
 *     PopFxDispatchPluginWorkOnce
 *     PopFxEnableWorkOrderWatchdog
 *     PopFxProcessWork
 *     PpmUpdatePerformanceFeedback
 *     PsBoostThreadIo
 *     PsBoostThreadIoEx
 *     PsEnterPriorityRegion
 *     PsGetJobProperty
 *     PsGetThreadProperty
 *     PsLeavePriorityRegion
 * Callees:
 *     PerfLogSpinLockRelease
 */

__int64 __fastcall KiReleaseSpinLockInstrumented(volatile signed __int64 *a1, __int64 a2)
{
  _InterlockedAnd64(a1, 0LL);
  return PerfLogSpinLockRelease(a1, a2, __rdtsc());
}
