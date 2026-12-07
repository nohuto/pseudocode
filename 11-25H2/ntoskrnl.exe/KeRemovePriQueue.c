/*
 * XREFs of KeRemovePriQueue
 * Callers:
 *     ExpWorkerThread
 * Callees:
 *     EtwTracePriQDequeueWork
 *     HvlNotifyLongSpinWait
 *     KiAcquireKobjectLockSafe
 *     KiAdjustRealtimePriorityFloor
 *     KiAttemptFastRemovePriQueue
 *     KiBeginThreadWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCheckWaitNext
 *     KiCommitThreadWait
 *     KiComputeThreadPriority
 *     KiFastExitThreadWait
 *     KiProcessThreadWaitList
 *     KiQueryQuantumReset
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetBasePriorityAndClearDecrement
 *     KiSetPriorityThread
 *     KiSwitchPriQueue
 *     KiUpdateTotalCyclesCurrentThread
 */

__int64 __fastcall KeRemovePriQueue(_DISPATCHER_HEADER *BugCheckParameter2, char a2, char a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // rdi
  char v6; // si
  $10CEE6CE3792F6FD0353818CC0B29F4A *v7; // r12
  char v8; // r14
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rsi
  unsigned __int64 Queue; // r8
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned int v15; // esi
  __int64 v16; // rcx
  struct _LIST_ENTRY *p_WaitListHead; // rax
  struct _LIST_ENTRY *v18; // rcx
  volatile unsigned int ThreadTimerDelay; // edx
  __int64 v20; // r9
  int v21; // r8d
  __int64 v22; // rax
  int v23; // edx
  unsigned __int8 CurrentIrql; // si
  unsigned int v26; // esi
  __int64 v27; // r14
  int v28; // esi
  __int64 QueuePriority; // rax
  int v30; // eax
  unsigned __int64 *v31; // r8
  int Priority; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int64 updated; // rax
  struct _KPRCB *v35; // r8
  unsigned __int64 CycleTime; // rsi
  signed __int32 *SchedulerAssist; // rdx
  unsigned __int64 v38; // rcx
  int v39; // r8d
  struct _KPRCB *v40; // rsi
  unsigned int v41; // esi
  int v42; // r8d
  signed __int32 v43; // eax
  signed __int32 v44; // ett
  struct _LIST_ENTRY *Flink; // rdx
  struct _LIST_ENTRY *Blink; // rcx
  _DISPATCHER_HEADER *volatile v47; // rcx
  int v48; // [rsp+30h] [rbp-10h] BYREF
  int v49; // [rsp+34h] [rbp-Ch] BYREF
  __int64 v50; // [rsp+38h] [rbp-8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v50 = 0LL;
  v48 = 0;
  v6 = a3;
  v49 = 0;
  v7 = &CurrentThread->320;
  v8 = a2;
  v9 = KiCheckWaitNext((__int64)CurrentThread, a4, 0, &v50, &v49);
  while ( 1 )
  {
    v10 = KiBeginThreadWait((__int64)CurrentThread, v8, 15, v6, v9);
    v11 = v10;
    if ( v10 )
    {
LABEL_30:
      if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
      {
        EtwTracePriQDequeueWork((__int64)CurrentThread, v11);
      }
      return v11;
    }
    Queue = (unsigned __int64)CurrentThread->Queue;
    if ( BugCheckParameter2 != (_DISPATCHER_HEADER *)Queue )
    {
      KiSwitchPriQueue((__int64)CurrentThread, (__int64)BugCheckParameter2, Queue);
    }
    CurrentThread->WaitBlock[0].WaitType = 3;
    CurrentThread->WaitBlockFill4[17] = 4;
    CurrentThread->WaitBlock[0].WaitKey = 128;
    CurrentThread->WaitBlock[0].Object = BugCheckParameter2;
    KiAcquireKobjectLockSafe(&BugCheckParameter2->Lock);
    if ( BugCheckParameter2->SignalState )
    {
      v26 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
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
        while ( CurrentThread->ThreadLock );
      }
      v27 = (__int64)KiAttemptFastRemovePriQueue(
                       (ULONG_PTR)BugCheckParameter2,
                       &v48,
                       (unsigned __int8)CurrentThread->QueuePriority);
      if ( v27 )
      {
        v28 = v48;
        QueuePriority = (unsigned __int8)CurrentThread->QueuePriority;
        if ( (_DWORD)QueuePriority != v48 )
        {
          v42 = CurrentThread->QueuePriority & 0x100;
          if ( !v42 )
          {
            v47 = CurrentThread->Queue;
            _InterlockedDecrement((volatile signed __int32 *)&v47[22].WaitListHead + QueuePriority);
            _InterlockedIncrement((volatile signed __int32 *)&v47[22].WaitListHead + v48);
            v28 = v48;
          }
          CurrentThread->QueuePriority = (unsigned __int8)v28 | v42;
        }
        CurrentThread->Saturation = 0;
        KiSetBasePriorityAndClearDecrement((__int64)CurrentThread, &v48);
        KiAdjustRealtimePriorityFloor((ULONG_PTR)CurrentThread, v28);
        v30 = KiComputeThreadPriority((__int64)CurrentThread, 0, 0);
        Priority = CurrentThread->Priority;
        v48 = v30;
        if ( v30 != Priority )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          if ( CurrentPrcb->NestingLevel == (_BYTE)v31 )
          {
            _disable();
            updated = KiUpdateTotalCyclesCurrentThread(CurrentPrcb, (__int64)CurrentThread, v31);
            v35 = KeGetCurrentPrcb();
            CycleTime = updated;
            SchedulerAssist = (signed __int32 *)v35->SchedulerAssist;
            if ( SchedulerAssist )
            {
              _m_prefetchw(SchedulerAssist);
              v43 = *SchedulerAssist;
              do
              {
                v44 = v43;
                v43 = _InterlockedCompareExchange(SchedulerAssist, v43 & 0xFFDFFFFF, v43);
              }
              while ( v44 != v43 );
              if ( (v43 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v35);
              }
            }
            _enable();
          }
          else
          {
            CycleTime = CurrentThread->CycleTime;
          }
          v38 = CycleTime + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset((__int64)CurrentThread);
          if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x20) != 0 )
          {
            _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread->116 + 1, 5u);
          }
          v39 = v48;
          CurrentThread->QuantumTarget = v38;
          KiSetPriorityThread((__int64)CurrentThread, 0LL, v39);
        }
LABEL_51:
        CurrentThread->ThreadLock = 0LL;
        goto LABEL_52;
      }
      v8 = a2;
      CurrentThread->ThreadLock = 0LL;
    }
    if ( (BugCheckParameter2->Signalling & 1) != 0 )
    {
      v41 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v41 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v41);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( CurrentThread->Queue == BugCheckParameter2 )
      {
        CurrentThread->Queue = 0LL;
        Flink = CurrentThread->QueueListEntry.Flink;
        Blink = CurrentThread->QueueListEntry.Blink;
        if ( Flink->Blink != &CurrentThread->QueueListEntry || Blink->Flink != &CurrentThread->QueueListEntry )
        {
LABEL_19:
          __fastfail(3u);
        }
        Blink->Flink = Flink;
        Flink->Blink = Blink;
      }
      v27 = 128LL;
      goto LABEL_51;
    }
    v13 = v50;
    if ( v49 == 2 )
    {
      ThreadTimerDelay = CurrentThread->ThreadTimerDelay;
      v14 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
          - CurrentThread->RelativeTimerBias
          - SharedUserData.InterruptTimeBias;
      v13 = v50;
      if ( CurrentThread->WaitMode
        && !CurrentThread->WaitBlock[3].SpareLong
        && !CurrentThread->WaitIrql
        && !CurrentThread->ApcState.InProgressFlags
        && ThreadTimerDelay )
      {
        v13 = v50 + ThreadTimerDelay;
      }
      goto LABEL_11;
    }
    if ( v49 )
    {
      break;
    }
LABEL_12:
    v15 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
    {
      do
      {
        if ( (++v15 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v15);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( CurrentThread->ThreadLock );
    }
    v16 = (unsigned __int8)CurrentThread->QueuePriority;
    CurrentThread->QueuePriority = v16 | 0x100;
    p_WaitListHead = &BugCheckParameter2->WaitListHead;
    _InterlockedDecrement((volatile signed __int32 *)&BugCheckParameter2[22].WaitListHead + v16);
    CurrentThread->ThreadLock = 0LL;
    v18 = BugCheckParameter2->WaitListHead.Flink;
    if ( v18->Blink != &BugCheckParameter2->WaitListHead )
    {
      goto LABEL_19;
    }
    v7->WaitBlock[0].WaitListEntry.Flink = v18;
    CurrentThread->WaitBlock[0].WaitListEntry.Blink = p_WaitListHead;
    v18->Blink = (struct _LIST_ENTRY *)v7;
    p_WaitListHead->Flink = (struct _LIST_ENTRY *)v7;
    _InterlockedAnd(&BugCheckParameter2->Lock, 0xFFFFFF7F);
    v20 = v50;
    v21 = v49;
    CurrentThread->WaitBlockCount = 1;
    v22 = KiCommitThreadWait((ULONG_PTR)CurrentThread, (__int64 *)&CurrentThread->320, v21, v20, v9, 0LL);
    v9 = 0;
    v11 = v22;
    CurrentThread->WaitReason = 0;
    if ( v22 != 256 )
    {
      goto LABEL_30;
    }
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v23) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v23);
    }
    CurrentThread->WaitIrql = CurrentIrql;
    v6 = a3;
  }
  if ( !v50 )
  {
    goto LABEL_83;
  }
  v14 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
LABEL_11:
  if ( v14 <= v13 )
  {
    goto LABEL_12;
  }
LABEL_83:
  v27 = 258LL;
LABEL_52:
  _InterlockedAnd(&BugCheckParameter2->Lock, 0xFFFFFF7F);
  CurrentThread->WaitReason = 0;
  v40 = KeGetCurrentPrcb();
  if ( v40->DeferredReadyListHead.Next )
  {
    KiProcessThreadWaitList(v40, 1, 0, 2);
  }
  KiFastExitThreadWait(v40, (__int64)CurrentThread, v9);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    EtwTracePriQDequeueWork((__int64)CurrentThread, v27);
  }
  return v27;
}
