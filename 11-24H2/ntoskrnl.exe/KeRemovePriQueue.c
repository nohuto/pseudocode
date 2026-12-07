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
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCheckWaitNext
 *     KiCommitThreadWait
 *     KiComputeThreadPriority
 *     KiDeliverApc
 *     KiFastExitThreadWait
 *     KiLowerIrqlProcessIrqlFlags
 *     KiPerformWaitDeferredWork
 *     KiProcessDeferredReadyList
 *     KiProcessThreadWaitList
 *     KiQueryQuantumReset
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseThreadLockLowerIrql
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetBasePriorityAndClearDecrement
 *     KiSetPriorityThread
 *     KiSwitchPriQueue
 *     KiUpdateTotalCyclesCurrentThread
 */

__int64 __fastcall KeRemovePriQueue(ULONG_PTR a1, char a2, char a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int64 WaitIrql; // r14
  unsigned int v6; // esi
  char v7; // bl
  $10CEE6CE3792F6FD0353818CC0B29F4A *v8; // r13
  __int64 v9; // rsi
  int v10; // eax
  __int64 v11; // r8
  int v12; // eax
  unsigned __int64 Queue; // r8
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned int v16; // esi
  __int64 v17; // rcx
  struct _LIST_ENTRY *v18; // rax
  struct _LIST_ENTRY *v19; // rcx
  volatile unsigned int ThreadTimerDelay; // edx
  __int64 v21; // r9
  int v22; // r8d
  __int64 v23; // rax
  int v24; // edx
  unsigned __int8 v26; // si
  int v27; // edx
  unsigned __int8 CurrentIrql; // cl
  unsigned int v29; // esi
  __int64 v30; // r14
  int v31; // esi
  __int64 QueuePriority; // rax
  int v33; // eax
  int Priority; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int64 updated; // rax
  struct _KPRCB *v37; // rcx
  unsigned __int64 CycleTime; // rsi
  signed __int32 *SchedulerAssist; // r8
  unsigned __int64 v40; // rcx
  int v41; // r8d
  struct _KPRCB *v42; // rsi
  unsigned int v43; // esi
  int v44; // r8d
  signed __int32 v45; // eax
  signed __int32 v46; // ett
  struct _LIST_ENTRY *Flink; // rdx
  struct _LIST_ENTRY *Blink; // rcx
  _DISPATCHER_HEADER *volatile v49; // rcx
  int v50; // [rsp+30h] [rbp-20h] BYREF
  int v51; // [rsp+34h] [rbp-1Ch] BYREF
  int v52; // [rsp+38h] [rbp-18h]
  __int64 v53; // [rsp+40h] [rbp-10h] BYREF
  struct _SINGLE_LIST_ENTRY v54; // [rsp+48h] [rbp-8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v53 = 0LL;
  v50 = 0;
  v51 = 0;
  v52 = KiCheckWaitNext((__int64)CurrentThread, a4, 0, &v53, &v51);
  while ( 1 )
  {
    WaitIrql = CurrentThread->WaitIrql;
    v54.Next = 0LL;
    while ( 1 )
    {
      CurrentThread->MiscFlags &= ~0x10u;
      CurrentThread->WaitRegister.Flags = 0;
      CurrentThread->WaitMode = a2;
      if ( a3 )
      {
        CurrentThread->MiscFlags |= 0x10u;
      }
      v6 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v6 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v6);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( !CurrentThread->ApcState.KernelApcPending || CurrentThread->SpecialApcDisable || (_BYTE)WaitIrql )
      {
        break;
      }
      KiReleaseThreadLockLowerIrql((__int64)CurrentThread, 1u);
      KiDeliverApc(0, 0LL, 0LL);
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(v27) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v27);
      }
      CurrentThread->WaitIrql = 0;
    }
    v7 = v52;
    v8 = &CurrentThread->320;
    if ( a3 )
    {
      if ( CurrentThread->Alerted[a2] )
      {
        CurrentThread->Alerted[a2] = 0;
      }
      else
      {
        if ( a2 && (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink != &CurrentThread->ApcStateFill[16] )
        {
          CurrentThread->ApcState.UserApcPendingAll |= 2u;
          v11 = 192LL;
LABEL_23:
          v12 = v11;
          v9 = v11;
          goto LABEL_24;
        }
        if ( !CurrentThread->Alerted[0] )
        {
          v12 = 0;
          v9 = 0LL;
LABEL_24:
          if ( !v12 )
          {
            goto LABEL_25;
          }
          goto LABEL_16;
        }
        CurrentThread->Alerted[0] = 0;
      }
      v11 = 257LL;
      goto LABEL_23;
    }
    if ( (CurrentThread->ApcState.UserApcPendingAll & 2) == 0 || !a2 )
    {
LABEL_25:
      CurrentThread->WaitBlockFill6[68] = 5;
      CurrentThread->WaitReason = 15;
      CurrentThread->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
      CurrentThread->ThreadLock = 0LL;
      goto LABEL_26;
    }
    v9 = 192LL;
LABEL_16:
    v54.Next = 0LL;
    v10 = KiPerformWaitDeferredWork(CurrentThread, v7, 1, (__int64 *)&v54);
    CurrentThread->ThreadLock = 0LL;
    if ( v10 )
    {
      KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v54, WaitIrql);
    }
    else
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), WaitIrql);
      }
      __writecr8(WaitIrql);
    }
    if ( v9 )
    {
LABEL_61:
      if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
      {
        EtwTracePriQDequeueWork((__int64)CurrentThread, v9);
      }
      return v9;
    }
LABEL_26:
    Queue = (unsigned __int64)CurrentThread->Queue;
    if ( a1 != Queue )
    {
      KiSwitchPriQueue((__int64)CurrentThread, a1, Queue);
    }
    CurrentThread->WaitBlock[0].WaitType = 3;
    CurrentThread->WaitBlockFill4[17] = 4;
    CurrentThread->WaitBlock[0].WaitKey = 128;
    CurrentThread->WaitBlock[0].Object = (PVOID)a1;
    KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
    if ( *(_DWORD *)(a1 + 4) )
    {
      v29 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v29 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v29);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      v30 = (__int64)KiAttemptFastRemovePriQueue(a1, &v50, (unsigned __int8)CurrentThread->QueuePriority);
      if ( v30 )
      {
        v31 = v50;
        QueuePriority = (unsigned __int8)CurrentThread->QueuePriority;
        if ( (_DWORD)QueuePriority != v50 )
        {
          v44 = CurrentThread->QueuePriority & 0x100;
          if ( !v44 )
          {
            v49 = CurrentThread->Queue;
            _InterlockedDecrement((volatile signed __int32 *)&v49[22].WaitListHead + QueuePriority);
            _InterlockedIncrement((volatile signed __int32 *)&v49[22].WaitListHead + v50);
            v31 = v50;
          }
          CurrentThread->QueuePriority = (unsigned __int8)v31 | v44;
        }
        CurrentThread->Saturation = 0;
        KiSetBasePriorityAndClearDecrement((__int64)CurrentThread, &v50);
        KiAdjustRealtimePriorityFloor((ULONG_PTR)CurrentThread, v31);
        v33 = KiComputeThreadPriority(CurrentThread, 0, 0);
        Priority = CurrentThread->Priority;
        v50 = v33;
        if ( v33 != Priority )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          if ( CurrentPrcb->NestingLevel )
          {
            CycleTime = CurrentThread->CycleTime;
          }
          else
          {
            _disable();
            updated = KiUpdateTotalCyclesCurrentThread(CurrentPrcb, (__int64)CurrentThread, 0LL);
            v37 = KeGetCurrentPrcb();
            CycleTime = updated;
            SchedulerAssist = (signed __int32 *)v37->SchedulerAssist;
            if ( SchedulerAssist )
            {
              _m_prefetchw(SchedulerAssist);
              v45 = *SchedulerAssist;
              do
              {
                v46 = v45;
                v45 = _InterlockedCompareExchange(SchedulerAssist, v45 & 0xFFDFFFFF, v45);
              }
              while ( v46 != v45 );
              if ( (v45 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v37);
              }
            }
            _enable();
          }
          v40 = CycleTime + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset((__int64)CurrentThread);
          if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x20) != 0 )
          {
            _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread->116 + 1, 5u);
          }
          v41 = v50;
          CurrentThread->QuantumTarget = v40;
          KiSetPriorityThread((__int64)CurrentThread, 0LL, v41);
        }
        CurrentThread->ThreadLock = 0LL;
        goto LABEL_88;
      }
      CurrentThread->ThreadLock = 0LL;
    }
    if ( (*(_BYTE *)(a1 + 1) & 1) != 0 )
    {
      break;
    }
    v14 = v53;
    if ( v51 == 2 )
    {
      ThreadTimerDelay = CurrentThread->ThreadTimerDelay;
      v15 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
          - CurrentThread->RelativeTimerBias
          - SharedUserData.InterruptTimeBias;
      v14 = v53;
      if ( CurrentThread->WaitMode
        && !CurrentThread->WaitBlock[3].SpareLong
        && !CurrentThread->WaitIrql
        && !CurrentThread->ApcState.InProgressFlags
        && ThreadTimerDelay )
      {
        v14 = v53 + ThreadTimerDelay;
      }
    }
    else
    {
      if ( !v51 )
      {
        goto LABEL_35;
      }
      if ( !v53 )
      {
        goto LABEL_123;
      }
      v15 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( v15 > v14 )
    {
LABEL_123:
      v30 = 258LL;
      goto LABEL_88;
    }
LABEL_35:
    v16 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
    {
      do
      {
        if ( (++v16 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v16);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( CurrentThread->ThreadLock );
    }
    v17 = (unsigned __int8)CurrentThread->QueuePriority;
    CurrentThread->QueuePriority = v17 | 0x100;
    v18 = (struct _LIST_ENTRY *)(a1 + 8);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 4 * v17 + 536));
    CurrentThread->ThreadLock = 0LL;
    v19 = *(struct _LIST_ENTRY **)(a1 + 8);
    if ( v19->Blink != (struct _LIST_ENTRY *)(a1 + 8) )
    {
      goto LABEL_42;
    }
    v8->WaitBlock[0].WaitListEntry.Flink = v19;
    CurrentThread->WaitBlock[0].WaitListEntry.Blink = v18;
    v19->Blink = (struct _LIST_ENTRY *)v8;
    v18->Flink = (struct _LIST_ENTRY *)v8;
    _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
    v21 = v53;
    v22 = v51;
    CurrentThread->WaitBlockCount = 1;
    v23 = KiCommitThreadWait((ULONG_PTR)CurrentThread, (__int64 *)&CurrentThread->320, v22, v21, v7, 0LL);
    v52 = 0;
    v9 = v23;
    CurrentThread->WaitReason = 0;
    if ( v23 != 256 )
    {
      goto LABEL_61;
    }
    v26 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v24) = 2;
      KiRaiseIrqlProcessIrqlFlags(v26, v24);
    }
    CurrentThread->WaitIrql = v26;
  }
  v43 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
  {
    do
    {
      if ( (++v43 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v43);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( CurrentThread->ThreadLock );
  }
  if ( CurrentThread->Queue == (_DISPATCHER_HEADER *volatile)a1 )
  {
    CurrentThread->Queue = 0LL;
    Flink = CurrentThread->QueueListEntry.Flink;
    Blink = CurrentThread->QueueListEntry.Blink;
    if ( Flink->Blink != &CurrentThread->QueueListEntry || Blink->Flink != &CurrentThread->QueueListEntry )
    {
LABEL_42:
      __fastfail(3u);
    }
    Blink->Flink = Flink;
    Flink->Blink = Blink;
  }
  CurrentThread->ThreadLock = 0LL;
  v30 = 128LL;
LABEL_88:
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  CurrentThread->WaitReason = 0;
  v42 = KeGetCurrentPrcb();
  if ( v42->DeferredReadyListHead.Next )
  {
    KiProcessThreadWaitList(v42, 1, 0, 2);
  }
  KiFastExitThreadWait(v42, CurrentThread, v7);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    EtwTracePriQDequeueWork((__int64)CurrentThread, v30);
  }
  return v30;
}
