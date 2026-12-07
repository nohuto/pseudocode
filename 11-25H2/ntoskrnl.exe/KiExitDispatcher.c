/*
 * XREFs of KiExitDispatcher
 * Callers:
 *     AlpcpQueueIoCompletion
 *     AlpcpQueueIoCompletionPort
 *     AlpcpSignal
 *     AlpcpSignalAndWait
 *     ExpCommitWakeFastResource
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpReleaseFastResourceShared
 *     ExpReleaseResourceForThreadLite
 *     ExpSetTimerObject
 *     ExReleaseFastMutexUnsafe
 *     ExReleaseFastResource
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     FsRtlpPostStackOverflow
 *     FsRtlReleaseHeaderMutex
 *     IopCompleteIrpInFileObjectList
 *     IopPassiveInterruptDpc
 *     IopReleaseFileObjectLock
 *     IoSetIoCompletionEx
 *     IoSetIoCompletionEx3
 *     KeAdjustTimerDelayProcess
 *     KeAlertMultipleThreadByThreadId
 *     KeAlertThread
 *     KeAlertThreadByThreadIdEx
 *     KeDeleteMutant
 *     KeForceResumeProcess
 *     KeForceResumeThread
 *     KeFreezeProcess
 *     KeInsertHeadQueue
 *     KeInsertPriQueue
 *     KeInsertQueue
 *     KeInsertQueueApc
 *     KeInsertQueueEx
 *     KePulseEvent
 *     KeRegisterObjectDpc
 *     KeRegisterObjectNotification
 *     KeReleaseGuardedMutex
 *     KeReleaseMutantEx
 *     KeReleaseSemaphore
 *     KeReleaseSemaphoreEx
 *     KeRequestTerminationThread
 *     KeResumeThread
 *     KeRundownPriQueue
 *     KeRundownQueueEx
 *     KeSetEvent
 *     KeSetEventBoostPriorityEx
 *     KeSetProcess
 *     KeSetTimer
 *     KeSignalGate
 *     KeSuspendThread
 *     KeSuspendThreadOld
 *     KeThawMultiProcess
 *     KeTimeOutQueueWaiters
 *     KeWakeWaitChain
 *     KiInsertQueue
 *     KiRetireDpcList
 *     KiRundownMutants
 *     KiSchedulerApc
 *     KiSetSystemTimeDpc
 *     KiSetTimerEx
 *     MiReleaseControlAreaWaiters
 *     MiReturnWsToExpansionList
 *     NtReleaseWorkerFactoryWorker
 * Callees:
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessPreContextSwitch
 *     KiAcquireMultiplePrcbLocks
 *     KiCaptureTotalCyclesCurrentThread
 *     KiDeliverApc
 *     KiDirectSwitchThread
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessThreadWaitList
 *     KiQueueReadyThread
 *     KiSwapContext
 *     KiUpdatePriorityMatrixForRunningTransition
 */

void __fastcall KiExitDispatcher(unsigned __int64 a1, char a2, char a3, char a4, unsigned __int8 a5)
{
  char v6; // bl
  unsigned __int64 v9; // rsi
  _KTHREAD *v10; // rax
  _KTHREAD *v11; // rbp
  _KTHREAD *v12; // rcx
  unsigned __int8 v13; // al
  _KTHREAD *v14; // rbx
  __int64 v15; // r8
  bool v16; // al
  __int64 v17; // r8
  int v18; // edx
  bool v19; // r9
  unsigned __int64 v20; // [rsp+20h] [rbp-38h] BYREF
  int v21; // [rsp+28h] [rbp-30h] BYREF
  __int128 v22; // [rsp+2Ch] [rbp-2Ch]
  unsigned __int64 v23; // [rsp+60h] [rbp+8h] BYREF

  v6 = a2 & 1;
  if ( *(_QWORD *)(a1 + 11528)
    && (!v6 && (a2 & 4) == 0 || !KiDirectSwitchThread((struct _KPRCB *)a1, a4, (a2 & 2) != 0)) )
  {
    KiProcessThreadWaitList((struct _KPRCB *)a1, a3, a4, 0);
  }
  if ( v6 )
  {
    v12 = *(_KTHREAD **)(a1 + 8);
    v13 = a5;
    v12->MiscFlags |= 4u;
    v12->WaitIrql = v13;
    return;
  }
  v9 = a5;
  v10 = *(_KTHREAD **)(a1 + 16);
  if ( a5 < 2u )
  {
    v11 = *(_KTHREAD **)(a1 + 8);
    if ( v10 )
    {
      KiAbProcessPreContextSwitch(v11, 0);
      v23 = a1;
      v20 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
      KiAcquireMultiplePrcbLocks((__int64 *)&v23, 1u);
      v14 = *(_KTHREAD **)(a1 + 16);
      *(_QWORD *)(a1 + 16) = 0LL;
      KiCaptureTotalCyclesCurrentThread((struct _KPRCB *)a1, (__int64)v11, v15);
      KiUpdatePriorityMatrixForRunningTransition((_QWORD *)a1, (__int64)v14);
      v11->WaitReason = 32;
      v11->WaitIrql = v9;
      KiQueueReadyThread((struct _KPRCB *)a1, (__int64 *)&v20, (__int64)v11);
      LOBYTE(v14) = KiSwapContext((__int64)v11, (__int64)v14, (unsigned __int8)v9);
      KiAbProcessPostContextSwitch((__int64)v11);
      if ( !(_BYTE)v14 )
      {
        goto LABEL_12;
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
      }
    }
    else
    {
      if ( (v11->MiscFlags & 0x40) == 0 )
      {
LABEL_12:
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
        }
        __writecr8(v9);
        return;
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
      }
    }
    __writecr8(1uLL);
    v11->MiscFlags &= ~0x40u;
    KiDeliverApc(0LL, 0LL, 0LL);
    goto LABEL_12;
  }
  if ( v10 && !*(_BYTE *)(a1 + 14522) )
  {
    if ( *(_BYTE *)(a1 + 32) )
    {
      *(_BYTE *)(a1 + 6) = 1;
    }
    else
    {
      v22 = 0LL;
      if ( KiAmdTprLowerInterruptDelayDynamicWorkaround )
      {
        v16 = HalpDisableInterrupts();
        v18 = *(_DWORD *)(v17 + 168);
        v19 = v16;
        *(_DWORD *)(v17 + 168) = v18 | 4;
        if ( !v18 )
        {
          __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
        }
        if ( v19 )
        {
          _enable();
        }
      }
      v21 = 5;
      HalpInterruptSendIpi(&v21, 0x2Fu);
    }
  }
}
