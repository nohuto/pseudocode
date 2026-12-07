/*
 * XREFs of KiAcquireKobjectLockSafe
 * Callers:
 *     ?KiDeregisterObjectWaitBlock@@YAEPEAXPEAU_KWAIT_BLOCK@@@Z
 *     AlpcpQueueIoCompletion
 *     AlpcpQueueIoCompletionPort
 *     AlpcpSignal
 *     AlpcpSignalAndWait
 *     ExpCheckForWorker
 *     ExpCommitWakeFastResource
 *     ExpLeaveWorkerFactoryAwayMode
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpReleaseFastResourceShared
 *     ExpReleaseResourceForThreadLite
 *     ExReleaseFastMutexUnsafe
 *     ExReleaseFastResource
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     FsRtlpPostStackOverflow
 *     FsRtlReleaseHeaderMutex
 *     IopCompleteIrpInFileObjectList
 *     IopPassiveInterruptDpc
 *     IoSetIoCompletionEx
 *     IoSetIoCompletionEx3
 *     KeDeleteMutant
 *     KeForceResumeThread
 *     KeInsertHeadQueue
 *     KeInsertPriQueue
 *     KeInsertQueue
 *     KeInsertQueueEx
 *     KePulseEvent
 *     KeQueryOwnerMutant
 *     KeQueryTimerDueTime
 *     KeQueryTotalSuspendCountThread
 *     KeRegisterObjectDpc
 *     KeRegisterObjectNotification
 *     KeReleaseGuardedMutex
 *     KeReleaseSemaphoreEx
 *     KeRemovePriQueue
 *     KeRemoveQueueEntry
 *     KeRemoveQueueEx
 *     KeResumeThread
 *     KeRetryOutswapProcess
 *     KeRundownPriQueue
 *     KeRundownQueueEx
 *     KeSetEventBoostPriorityEx
 *     KeSetProcess
 *     KeSignalGate
 *     KeStartThread
 *     KeSuspendThread
 *     KeSuspendThreadOld
 *     KeTerminateThread
 *     KeTimeOutQueueWaiters
 *     KeUnstackDetachProcess
 *     KeWaitForGate
 *     KeWaitForMultipleObjects
 *     KeWakeWaitChain
 *     KiActivateWaiterQueueWithNoLocks
 *     KiActivateWaiterQueueWithThreadLock
 *     KiAdjustThreadTimer
 *     KiCommitThreadWait
 *     KiDecrementProcessStackCount
 *     KiDetachProcess
 *     KiDirectSwitchThread
 *     KiFreezeSingleThread
 *     KiInsertQueue
 *     KiInswapAndReadyThread
 *     KiInSwapProcesses
 *     KiInSwapSingleProcess
 *     KiOutSwapProcesses
 *     KiReadyOutSwappedThreads
 *     KiResumeThread
 *     KiRundownMutants
 *     KiSuspendThread
 *     KiSwitchPriQueue
 *     KiThawSingleThread
 *     KiTimer2Expiration
 *     KiUnstackDetachProcess
 *     KiWaitForAllObjects
 *     NtReleaseWorkerFactoryWorker
 *     PspSetProcessTimerDelayForKTimers
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

void __fastcall KiAcquireKobjectLockSafe(volatile signed __int32 *a1)
{
  unsigned int v1; // edi

  v1 = 0;
  if ( _interlockedbittestandset(a1, 7u) )
  {
    do
    {
      if ( (++v1 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v1);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( (*a1 & 0x80u) != 0 || _interlockedbittestandset(a1, 7u) );
  }
}
