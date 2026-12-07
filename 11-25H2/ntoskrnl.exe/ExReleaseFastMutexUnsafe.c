/*
 * XREFs of ExReleaseFastMutexUnsafe
 * Callers:
 *     CmKtmNotification
 *     CmNotifyRunDown
 *     CmObliterateRMTxArray
 *     CmpCleanupLightWeightTransaction
 *     CmpCleanupTransactionState
 *     CmpCommitPreparedLightWeightTransaction
 *     CmpInitCmRM
 *     CmpIsCmRm
 *     CmpLazyCommitWorker
 *     CmpLogCheckpoint
 *     CmpNotifyTriggerCheck
 *     CmpPostNotify
 *     CmpPrepareLightWeightTransaction
 *     CmpRunDownCmRM
 *     CmpTransInitializeTransaction
 *     CmpTransMgrPrepare
 *     CmpTransMgrRollback
 *     CmpTransSearchAddLightWeightTrans
 *     CmpTransSearchAddTrans
 *     CmRmFinalizeRecovery
 *     CmSnapshotRMTxArray
 *     DifExReleaseFastMutexUnsafeWrapper
 *     DifKeReleaseGuardedMutexUnsafeWrapper
 *     ExpGetFirmwareEnvironmentVariable
 *     ExpSetBootEntry
 *     ExpSetDriverEntry
 *     ExpSetFirmwareEnvironmentVariable
 *     ExReleaseFastMutexUnsafeAndLeaveCriticalRegion
 *     FsRtlCancelNotify
 *     FsRtlCheckOplockEx2
 *     FsRtlCheckOplockForFsFilterCallback
 *     FsRtlCheckUpperOplock
 *     FsRtlNotifyCleanup
 *     FsRtlNotifyCleanupAll
 *     FsRtlNotifyFilterChangeDirectory
 *     FsRtlNotifyFilterChangeDirectoryLite
 *     FsRtlNotifyFilterReportChange
 *     FsRtlNotifyFilterReportChangeLiteEx
 *     FsRtlOplockBreakH2
 *     FsRtlOplockBreakToNoneEx
 *     FsRtlOplockGetAnyBreakOwnerProcess
 *     FsRtlpAcknowledgeOplockBreak
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpOpBatchBreakClosePending
 *     FsRtlpOplockAckTimeoutWorker
 *     FsRtlpOplockBreakNotify
 *     FsRtlpOplockFsctrlInternal
 *     FsRtlpOplockStoreKeyForDeleteOperation
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 *     FsRtlpWaitOnIrp
 *     FsRtlUninitializeOplock
 *     KeInitSystem
 *     KeReleaseGuardedMutexUnsafe
 *     KeStartDynamicProcessor
 *     NtDeleteBootEntry
 *     NtDeleteDriverEntry
 *     NtEnumerateBootEntries
 *     NtEnumerateDriverEntries
 *     NtEnumerateSystemEnvironmentValuesEx
 *     NtGetEnvironmentVariableEx
 *     NtNotifyChangeMultipleKeys
 *     NtQueryBootEntryOrder
 *     NtQueryBootOptions
 *     NtQueryDriverEntryOrder
 *     NtQueryEnvironmentVariableInfoEx
 *     NtQuerySystemEnvironmentValue
 *     NtQuerySystemEnvironmentValueEx
 *     NtSetBootEntryOrder
 *     NtSetBootOptions
 *     NtSetDriverEntryOrder
 *     NtSetSystemEnvironmentValue
 *     SepNotifyFileSystems
 *     SeRegisterLogonSessionTerminatedRoutine
 *     SeRegisterLogonSessionTerminatedRoutineEx
 *     SeUnregisterLogonSessionTerminatedRoutine
 *     SeUnregisterLogonSessionTerminatedRoutineEx
 *     UNLOCK_TRANSACTION_LIST
 * Callees:
 *     KeAbPreWakeupThread
 *     KeBugCheckEx
 *     KeInsertQueueDpc
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiTryUnwaitThread
 */

void __stdcall ExReleaseFastMutexUnsafe(PFAST_MUTEX FastMutex)
{
  signed __int32 v2; // eax
  int v3; // ecx
  int v4; // edx
  signed __int32 v5; // ett
  char Priority; // r12
  unsigned __int8 CurrentIrql; // r15
  struct _KPRCB *CurrentPrcb; // rbp
  _FAST_MUTEX *Flink; // rsi
  _FAST_MUTEX *v10; // rdx
  __int64 v11; // rax
  _FAST_MUTEX **v12; // rcx
  struct _KTHREAD *CurrentThread; // r10
  _KLOCK_ENTRIES *KernelAbEntries; // r8
  unsigned int i; // eax
  char *v17; // r11
  __int64 v18; // rdx
  char v19; // cl
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  struct _KPRCB *v21; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v23; // eax
  __int64 v24; // rdx
  unsigned __int32 v25; // ett
  __int64 v26; // [rsp+78h] [rbp+10h] BYREF

  FastMutex->Owner = 0LL;
  v2 = _InterlockedCompareExchange(&FastMutex->Count, 1, 0);
  if ( !v2 )
  {
    goto LABEL_17;
  }
  v26 = 0LL;
  do
  {
    v3 = -1;
    v4 = v2 & 2;
    if ( (v2 & 2) != 0 )
    {
      v3 = 1;
    }
    v5 = v2;
    v2 = _InterlockedCompareExchange(&FastMutex->Count, v2 + v3, v2);
  }
  while ( v5 != v2 );
  if ( v4 )
  {
    goto LABEL_17;
  }
  Priority = KeGetCurrentThread()->Priority;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  KiAcquireKobjectLockSafe(&FastMutex->Event.Header.Lock);
  Flink = (_FAST_MUTEX *)FastMutex->Event.Header.WaitListHead.Flink;
  FastMutex->Event.Header.SignalState = 1;
  while ( Flink != (_FAST_MUTEX *)&FastMutex->Event.Header.WaitListHead )
  {
    v10 = *(_FAST_MUTEX **)&Flink->Count;
    v11 = (__int64)Flink;
    Flink = v10;
    v12 = *(_FAST_MUTEX ***)(v11 + 8);
    if ( v10->Owner != (void *)v11 || *v12 != (_FAST_MUTEX *)v11 )
    {
      __fastfail(3u);
    }
    *v12 = v10;
    v10->Owner = v12;
    v19 = *(_BYTE *)(v11 + 16);
    switch ( v19 )
    {
      case 1:
        if ( (unsigned __int8)KiTryUnwaitThread((__int64)CurrentPrcb, v11, *(unsigned __int16 *)(v11 + 18), &v26) )
        {
          goto LABEL_14;
        }
        break;
      case 2:
        *(_BYTE *)(v11 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v11 + 24), (__int64 *)v11);
LABEL_14:
        if ( FastMutex->Event.Header.SignalState-- == 1 )
        {
          goto LABEL_15;
        }
        break;
      case 4:
        *(_BYTE *)(v11 + 17) = 5;
        FastMutex->Event.Header.SignalState = 0;
        KeInsertQueueDpc(*(PRKDPC *)(v11 + 24), &FastMutex->Event, (PVOID)v11);
        break;
      default:
        KiTryUnwaitThread((__int64)CurrentPrcb, v11, 256LL, 0LL);
        break;
    }
  }
LABEL_15:
  _InterlockedAnd(&FastMutex->Event.Header.Lock, 0xFFFFFF7F);
  if ( Priority )
  {
    Next = CurrentPrcb->DeferredReadyListHead.Next;
    if ( Next )
    {
      KeAbPreWakeupThread((__int64)&Next[-27], (__int64)FastMutex);
    }
  }
  KiExitDispatcher(CurrentPrcb, CurrentIrql);
LABEL_17:
  CurrentThread = KeGetCurrentThread();
  _disable();
  KernelAbEntries = CurrentThread->KernelAbEntries;
  for ( i = 0; i < KernelAbEntries->EntryCount; ++i )
  {
    v17 = (char *)KernelAbEntries + 88 * i;
    v18 = *((_QWORD *)v17 + 2);
    if ( (v18 & 0x7FFFFFFFFFFFFFFCLL) == ((unsigned __int64)FastMutex & 0x7FFFFFFFFFFFFFFCLL)
      && v17[26]
      && (v18 & 1) == 0 )
    {
      v17[26] = 0;
      KiAbEntryFreeAndEnableInterrupts(v17 + 16, CurrentThread, FastMutex, 1LL, 0LL);
      return;
    }
  }
  if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x10000) == 0 )
  {
    KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, (ULONG_PTR)FastMutex, 0LL, 0LL);
  }
  v21 = KeGetCurrentPrcb();
  SchedulerAssist = (unsigned __int32 *)v21->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v23 = *SchedulerAssist;
    do
    {
      v24 = v23;
      LODWORD(v24) = v23 & 0xFFDFFFFF;
      v25 = v23;
      v23 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v23 & 0xFFDFFFFF, v23);
    }
    while ( v25 != v23 );
    if ( (v23 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(v21, v24, SchedulerAssist);
    }
  }
  _enable();
}
