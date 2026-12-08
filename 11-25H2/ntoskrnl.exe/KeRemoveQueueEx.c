/*
 * XREFs of KeRemoveQueueEx
 * Callers:
 *     EtwpReceiveReplyDataBlock
 *     ExpWorkerFactoryManagerThread
 *     FsRtlWorkerThread
 *     IopPassiveInterruptRealtimeWorker
 *     IoRemoveIoCompletion
 *     KeRemoveQueue
 * Callees:
 *     EtwTraceDequeueWork
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeDisableInterrupts
 *     KiAcquireKobjectLockSafe
 *     KiActivateWaiterQueueWithNoLocks
 *     KiAttemptFastRemoveQueue
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCommitThreadWait
 *     KiComputeThreadPriority
 *     KiDeliverApc
 *     KiFastExitThreadWait
 *     KiLowerIrqlProcessIrqlFlags
 *     KiPerformWaitDeferredWork
 *     KiProcessDeferredReadyList
 *     KiProcessThreadWaitList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRcuFlushCompleted
 *     KiRcuReportQuiescentState
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetPriorityThread
 *     KiSrcuFlushCompleted
 *     KiSrcuReportQuiescent
 */

ULONG __stdcall KeRemoveQueueEx(
        PKQUEUE Queue,
        KPROCESSOR_MODE WaitMode,
        BOOLEAN Alertable,
        PLARGE_INTEGER Timeout,
        PLIST_ENTRY *EntryArray,
        ULONG Count)
{
  BOOLEAN v8; // r13
  KPROCESSOR_MODE v9; // bp
  struct _KTHREAD *CurrentThread; // rdi
  unsigned int v11; // ebx
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 GraceSequenceQuiescent; // rdx
  ULONG v15; // r12d
  unsigned __int64 v16; // rbp
  unsigned int v17; // esi
  ULONG v18; // r13d
  __int64 v19; // rsi
  int v20; // eax
  int v21; // eax
  _KQUEUE *v22; // rdx
  struct _LIST_ENTRY *p_QueueListEntry; // rsi
  struct _LIST_ENTRY *v24; // rcx
  unsigned int v25; // esi
  struct _LIST_ENTRY *v26; // rdx
  LIST_ENTRY *p_EntryListHead; // rcx
  ULONG v28; // esi
  struct _LIST_ENTRY *v29; // rax
  unsigned int v30; // esi
  __int64 v31; // rax
  PLIST_ENTRY *v32; // r15
  unsigned __int64 WaitIrql; // rbx
  unsigned __int64 *v35; // rcx
  struct _LIST_ENTRY *v36; // r8
  __int64 v37; // rax
  unsigned __int64 v38; // rbx
  unsigned int v39; // ebp
  ULONG_PTR v40; // rcx
  unsigned __int8 v41; // al
  unsigned __int8 v42; // cl
  unsigned int v43; // esi
  ULONG_PTR WobPriority; // r9
  unsigned __int8 v45; // al
  __int64 *v46; // r10
  unsigned int v47; // esi
  __int64 v48; // r8
  int v49; // edx
  unsigned __int64 v50; // rax
  unsigned __int64 v51; // rcx
  LIST_ENTRY *p_WaitListHead; // rax
  struct _LIST_ENTRY *v53; // rcx
  _LIST_ENTRY *v54; // rax
  unsigned __int8 v55; // bl
  __int64 ThreadTimerDelay; // rdx
  struct _LIST_ENTRY *v57; // rdx
  LIST_ENTRY *v58; // rcx
  ULONG v59; // ebp
  struct _LIST_ENTRY *v60; // rax
  unsigned __int8 v61; // si
  struct _LIST_ENTRY *v62; // r8
  __int64 v63; // rax
  struct _KPRCB *v64; // rsi
  unsigned __int8 v65; // al
  unsigned int v66; // eax
  int v67; // eax
  unsigned __int8 v68; // al
  unsigned int v69; // edx
  int v70; // eax
  bool v71; // al
  _LIST_ENTRY *v72; // r9
  _LIST_ENTRY *AwaitingCompletion; // rbp
  bool v74; // r8
  _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v76; // rcx
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v78; // rax
  bool v79; // r8
  _LIST_ENTRY *v80; // rcx
  struct _LIST_ENTRY *v81; // rax
  struct _LIST_ENTRY *v82; // rdx
  struct _LIST_ENTRY *v83; // rcx
  struct _KPRCB *v84; // rcx
  signed __int32 *SchedulerAssist; // r8
  bool v86; // al
  struct _KPRCB *v87; // rcx
  signed __int32 *v88; // r8
  signed __int32 v89; // eax
  signed __int32 v90; // ett
  struct _KPRCB *v91; // rcx
  signed __int32 *v92; // r8
  signed __int32 v93; // eax
  signed __int32 v94; // ett
  signed __int32 v95; // eax
  signed __int32 v96; // ett
  struct _KPRCB *v97; // rcx
  signed __int32 *v98; // r8
  signed __int32 v99; // eax
  signed __int32 v100; // ett
  signed __int32 v101[8]; // [rsp+0h] [rbp-98h] BYREF
  _QWORD *v102; // [rsp+28h] [rbp-70h]
  int v103; // [rsp+30h] [rbp-68h]
  __int64 v104; // [rsp+40h] [rbp-58h] BYREF
  __int64 v105; // [rsp+48h] [rbp-50h] BYREF
  LONGLONG QuadPart; // [rsp+50h] [rbp-48h]

  v8 = Alertable;
  v104 = 0LL;
  v9 = WaitMode;
  CurrentThread = KeGetCurrentThread();
  v11 = 0;
  QuadPart = 0LL;
  if ( _bittestandreset((signed __int32 *)&CurrentThread->116, 2u) )
  {
    v11 = (2 * _bittestandreset((signed __int32 *)&CurrentThread->116, 0x10u)) | 1;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    CurrentThread->WaitIrql = CurrentIrql;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( CurrentPrcb->NestingLevel <= 1u )
  {
    if ( CurrentPrcb->RcuData.AwaitingCompletion )
    {
      v71 = KeDisableInterrupts();
      AwaitingCompletion = CurrentPrcb->RcuData.AwaitingCompletion;
      v74 = v71;
      if ( AwaitingCompletion )
      {
        Flink = AwaitingCompletion->Flink;
        if ( AwaitingCompletion[-1].Blink )
        {
          if ( AwaitingCompletion != Flink )
          {
            CurrentPrcb->RcuData.AwaitingCompletion = Flink;
          }
        }
        else
        {
          if ( Flink == AwaitingCompletion )
          {
            CurrentPrcb->RcuData.AwaitingCompletion = v72;
          }
          else
          {
            CurrentPrcb->RcuData.AwaitingCompletion = Flink;
            v76 = AwaitingCompletion->Flink;
            Blink = AwaitingCompletion->Blink;
            if ( AwaitingCompletion->Flink->Blink != AwaitingCompletion || Blink->Flink != AwaitingCompletion )
            {
              goto LABEL_44;
            }
            Blink->Flink = v76;
            v76->Blink = Blink;
          }
          v78 = AwaitingCompletion[3].Flink;
          AwaitingCompletion->Flink = v72;
          AwaitingCompletion[1].Flink = v78[3].Blink;
        }
        if ( v74 )
        {
          v84 = KeGetCurrentPrcb();
          SchedulerAssist = (signed __int32 *)v84->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v89 = *SchedulerAssist;
            do
            {
              v90 = v89;
              v89 = _InterlockedCompareExchange(SchedulerAssist, v89 & 0xFFDFFFFF, v89);
            }
            while ( v90 != v89 );
            if ( (v89 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v84);
            }
          }
          _enable();
        }
        if ( AwaitingCompletion[1].Flink != AwaitingCompletion[1].Blink )
        {
          if ( ((__int64)AwaitingCompletion[2].Blink->Flink & (__int64)AwaitingCompletion[2].Flink[2].Blink) != 0 )
          {
            v79 = KeDisableInterrupts();
            if ( !AwaitingCompletion->Flink )
            {
              v80 = CurrentPrcb->RcuData.AwaitingCompletion;
              if ( v80 )
              {
                v81 = v80->Blink;
                if ( v81->Flink != v80 )
                {
                  goto LABEL_44;
                }
                AwaitingCompletion->Flink = v80;
                AwaitingCompletion->Blink = v81;
                v81->Flink = AwaitingCompletion;
                v80->Blink = AwaitingCompletion;
              }
              else
              {
                AwaitingCompletion->Blink = AwaitingCompletion;
                AwaitingCompletion->Flink = AwaitingCompletion;
                CurrentPrcb->RcuData.AwaitingCompletion = AwaitingCompletion;
              }
            }
            if ( v79 )
            {
              v91 = KeGetCurrentPrcb();
              v92 = (signed __int32 *)v91->SchedulerAssist;
              if ( v92 )
              {
                _m_prefetchw(v92);
                v93 = *v92;
                do
                {
                  v94 = v93;
                  v93 = _InterlockedCompareExchange(v92, v93 & 0xFFDFFFFF, v93);
                }
                while ( v94 != v93 );
                if ( (v93 & 0x200000) != 0 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v91);
                }
              }
              _enable();
              v8 = Alertable;
              v9 = WaitMode;
              goto LABEL_7;
            }
          }
          else if ( (unsigned int)KiSrcuReportQuiescent(
                                    (__int64)&AwaitingCompletion[-1].Blink,
                                    (__int64)AwaitingCompletion[1].Flink) )
          {
            KiSrcuFlushCompleted((__int64)AwaitingCompletion[3].Flink);
          }
        }
        v8 = Alertable;
      }
      else if ( v71 )
      {
        v97 = KeGetCurrentPrcb();
        v98 = (signed __int32 *)v97->SchedulerAssist;
        if ( v98 )
        {
          _m_prefetchw(v98);
          v99 = *v98;
          do
          {
            v100 = v99;
            v99 = _InterlockedCompareExchange(v98, v99 & 0xFFDFFFFF, v99);
          }
          while ( v100 != v99 );
          if ( (v99 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v97);
          }
        }
        _enable();
      }
      v9 = WaitMode;
    }
LABEL_7:
    if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
    {
      v86 = KeDisableInterrupts();
      if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
      {
        CurrentPrcb->RcuData.GracePeriodNeeded = 0;
        _InterlockedOr(v101, 0);
        CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F11E68;
      }
      if ( v86 )
      {
        v87 = KeGetCurrentPrcb();
        v88 = (signed __int32 *)v87->SchedulerAssist;
        if ( v88 )
        {
          _m_prefetchw(v88);
          v95 = *v88;
          do
          {
            v96 = v95;
            v95 = _InterlockedCompareExchange(v88, v95 & 0xFFDFFFFF, v95);
          }
          while ( v96 != v95 );
          if ( (v95 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v87);
          }
        }
        _enable();
      }
    }
    GraceSequenceQuiescent = CurrentPrcb->RcuData.GraceSequenceQuiescent;
    if ( GraceSequenceQuiescent != CurrentPrcb->RcuData.GraceSequenceReported )
    {
      v35 = (unsigned __int64 *)((char *)&KiRcuData + 32 * CurrentPrcb->Number);
      if ( (*v35 & *(_QWORD *)(v35[1] + 56)) == 0 )
      {
        if ( (unsigned int)KiRcuReportQuiescentState(v35, GraceSequenceQuiescent) )
        {
          KiRcuFlushCompleted(CurrentPrcb->RcuData.ExpediteReporting);
        }
      }
    }
  }
  v15 = 1;
  if ( Timeout )
  {
    if ( Timeout->HighPart < 0 )
    {
      v103 = 2;
      QuadPart = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
               - SharedUserData.InterruptTimeBias
               - (Timeout->QuadPart
                + CurrentThread->RelativeTimerBias);
    }
    else
    {
      QuadPart = Timeout->QuadPart;
      v103 = 1;
    }
  }
  else
  {
    v103 = 0;
  }
  if ( (PKQUEUE)CurrentThread->Queue != Queue )
  {
    goto LABEL_16;
  }
  if ( !Queue->Header.SignalState || Queue->CurrentCount > Queue->MaximumCount )
  {
    if ( !Timeout || Timeout->QuadPart )
    {
      goto LABEL_16;
    }
    if ( (Queue->Header.Signalling & 1) != 0 )
    {
      v32 = EntryArray;
      *EntryArray = (PLIST_ENTRY)128;
    }
    else
    {
      if ( v8 )
      {
        v30 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v30 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v30);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( CurrentThread->ThreadLock );
        }
        if ( CurrentThread->Alerted[v9] )
        {
          CurrentThread->Alerted[v9] = 0;
          v31 = 257LL;
        }
        else if ( v9
               && (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink != &CurrentThread->ApcStateFill[16] )
        {
          CurrentThread->ApcState.UserApcPendingAll |= 2u;
          v31 = 192LL;
        }
        else if ( CurrentThread->Alerted[0] )
        {
          CurrentThread->Alerted[0] = 0;
          v31 = 257LL;
        }
        else
        {
          v31 = 0LL;
        }
        if ( v31 )
        {
LABEL_69:
          v32 = EntryArray;
          *EntryArray = (PLIST_ENTRY)v31;
          if ( v8 )
          {
            CurrentThread->ThreadLock = 0LL;
          }
          goto LABEL_71;
        }
LABEL_68:
        QuadPart = 258LL;
        v31 = 258LL;
        goto LABEL_69;
      }
      if ( (CurrentThread->ApcState.UserApcPendingAll & 2) == 0 || !v9 )
      {
        goto LABEL_68;
      }
      v32 = EntryArray;
      *EntryArray = (PLIST_ENTRY)192;
    }
LABEL_71:
    if ( v11 >= 2 )
    {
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
      WobPriority = CurrentThread->WobPriority;
      v45 = CurrentThread->PriorityFloorCounts[WobPriority];
      if ( !v45 )
      {
        KeBugCheckEx(0x157u, (ULONG_PTR)CurrentThread, WobPriority, 2uLL, 0LL);
      }
      v68 = v45 - 1;
      CurrentThread->PriorityFloorCounts[WobPriority] = v68;
      if ( !v68 )
      {
        v69 = CurrentThread->PriorityFloorSummary ^ (1 << WobPriority);
        CurrentThread->PriorityFloorSummary = v69;
        if ( v69 < 1 << WobPriority && CurrentThread->Priority <= 31 )
        {
          v70 = KiComputeThreadPriority((__int64)CurrentThread, 0, 0);
          if ( v70 < CurrentThread->Priority )
          {
            KiSetPriorityThread((__int64)CurrentThread, &v104, v70);
          }
        }
      }
      CurrentThread->WobPriority = 32;
      CurrentThread->ThreadLock = 0LL;
    }
    if ( (v11 & 1) != 0 )
    {
      KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v104, CurrentThread->WaitIrql);
    }
    else
    {
      WaitIrql = CurrentThread->WaitIrql;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), WaitIrql);
      }
      __writecr8(WaitIrql);
    }
    goto LABEL_76;
  }
  v25 = 0;
  if ( _interlockedbittestandset(&Queue->Header.Lock, 7u) )
  {
    do
    {
      if ( (++v25 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v25);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( (Queue->Header.LockNV & 0x80u) != 0 || _interlockedbittestandset(&Queue->Header.Lock, 7u) );
  }
  if ( Queue->Header.SignalState && Queue->CurrentCount <= Queue->MaximumCount )
  {
    v26 = Queue->EntryListHead.Flink;
    p_EntryListHead = &Queue->EntryListHead;
    v28 = 0;
    do
    {
      --Queue->Header.SignalState;
      v29 = v26->Flink;
      if ( !v26->Flink )
      {
        KeBugCheckEx(0x96u, (ULONG_PTR)v26, (ULONG_PTR)Queue, ExWorkerQueue, (ULONG_PTR)v26[1].Flink);
      }
      v36 = v26->Blink;
      if ( v29->Blink != v26 || v36->Flink != v26 )
      {
        goto LABEL_44;
      }
      v36->Flink = v29;
      v29->Blink = v36;
      v37 = v28++;
      v26->Flink = 0LL;
      EntryArray[v37] = v26;
      v26 = p_EntryListHead->Flink;
    }
    while ( p_EntryListHead->Flink != p_EntryListHead && v28 < Count );
    if ( v28 )
    {
      _InterlockedAnd(&Queue->Header.Lock, 0xFFFFFF7F);
      if ( v11 >= 2 )
      {
        v39 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v39 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v39);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( CurrentThread->ThreadLock );
        }
        v40 = CurrentThread->WobPriority;
        v41 = CurrentThread->PriorityFloorCounts[v40];
        if ( !v41 )
        {
          KeBugCheckEx(0x157u, (ULONG_PTR)CurrentThread, v40, 2uLL, 0LL);
        }
        v65 = v41 - 1;
        CurrentThread->PriorityFloorCounts[v40] = v65;
        if ( !v65 )
        {
          v66 = CurrentThread->PriorityFloorSummary ^ (1 << v40);
          CurrentThread->PriorityFloorSummary = v66;
          if ( v66 < 1 << v40 && CurrentThread->Priority <= 31 )
          {
            v67 = KiComputeThreadPriority((__int64)CurrentThread, 0, 0);
            if ( v67 < CurrentThread->Priority )
            {
              KiSetPriorityThread((__int64)CurrentThread, &v104, v67);
            }
          }
        }
        CurrentThread->WobPriority = 32;
        CurrentThread->ThreadLock = 0LL;
      }
      if ( (v11 & 1) != 0 )
      {
        KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v104, CurrentThread->WaitIrql);
      }
      else
      {
        v38 = CurrentThread->WaitIrql;
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v38);
        }
        __writecr8(v38);
      }
      if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
      {
        EtwTraceDequeueWork((__int64)CurrentThread, (__int64)EntryArray, v28);
      }
      return v28;
    }
  }
  _InterlockedAnd(&Queue->Header.Lock, 0xFFFFFF7F);
  while ( 1 )
  {
LABEL_16:
    v16 = CurrentThread->WaitIrql;
    v105 = 0LL;
    while ( 1 )
    {
      CurrentThread->MiscFlags &= ~0x10u;
      CurrentThread->WaitRegister.Flags = 0;
      CurrentThread->WaitMode = WaitMode;
      if ( Alertable )
      {
        CurrentThread->MiscFlags |= 0x10u;
      }
      v17 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v17 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v17);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( !CurrentThread->ApcState.KernelApcPending || CurrentThread->SpecialApcDisable || (_BYTE)v16 )
      {
        break;
      }
      CurrentThread->ThreadLock = 0LL;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
      }
      __writecr8(1uLL);
      KiDeliverApc(0, 0LL, 0LL);
      v42 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v42, 2);
      }
      CurrentThread->WaitIrql = 0;
    }
    v18 = Count;
    if ( Alertable )
    {
      if ( CurrentThread->Alerted[WaitMode] )
      {
        CurrentThread->Alerted[WaitMode] = 0;
        v21 = 257;
        v19 = 257LL;
      }
      else if ( !WaitMode
             || (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink == &CurrentThread->ApcStateFill[16] )
      {
        if ( CurrentThread->Alerted[0] )
        {
          CurrentThread->Alerted[0] = 0;
          v21 = 257;
          v19 = 257LL;
        }
        else
        {
          v21 = 0;
          v19 = 0LL;
        }
      }
      else
      {
        CurrentThread->ApcState.UserApcPendingAll |= 2u;
        v21 = 192;
        v19 = 192LL;
      }
      if ( !v21 )
      {
LABEL_39:
        CurrentThread->WaitBlockFill6[68] = 5;
        CurrentThread->WaitReason = 15;
        v18 = Count;
        CurrentThread->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
        CurrentThread->ThreadLock = 0LL;
        goto LABEL_40;
      }
    }
    else
    {
      if ( (CurrentThread->ApcState.UserApcPendingAll & 2) == 0 || !WaitMode )
      {
        goto LABEL_39;
      }
      v19 = 192LL;
    }
    v105 = 0LL;
    v20 = KiPerformWaitDeferredWork((__int64)CurrentThread, v11, 1, &v105);
    CurrentThread->ThreadLock = 0LL;
    if ( v20 )
    {
      KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v105, v16);
    }
    else
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
      }
      __writecr8(v16);
    }
    if ( v19 )
    {
      v32 = EntryArray;
      *EntryArray = (PLIST_ENTRY)v19;
LABEL_76:
      if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
      {
        EtwTraceDequeueWork((__int64)CurrentThread, (__int64)v32, v15);
      }
      return v15;
    }
LABEL_40:
    v22 = (_KQUEUE *)CurrentThread->Queue;
    if ( Queue != v22 )
    {
      p_QueueListEntry = &CurrentThread->QueueListEntry;
      if ( v22 )
      {
        KiActivateWaiterQueueWithNoLocks(
          (__int64)CurrentThread,
          (unsigned __int64)v22,
          &CurrentThread->QueueListEntry.Flink);
      }
      CurrentThread->Queue = &Queue->Header;
      _InterlockedIncrement((volatile signed __int32 *)&Queue->CurrentCount);
      KiAcquireKobjectLockSafe(&Queue->Header.Lock);
      v24 = Queue->ThreadListHead.Blink;
      if ( v24->Flink != &Queue->ThreadListHead )
      {
        goto LABEL_44;
      }
      p_QueueListEntry->Flink = &Queue->ThreadListHead;
      CurrentThread->QueueListEntry.Blink = v24;
      v24->Flink = p_QueueListEntry;
      Queue->ThreadListHead.Blink = p_QueueListEntry;
      _InterlockedAnd(&Queue->Header.Lock, 0xFFFFFF7F);
    }
    v46 = (__int64 *)&CurrentThread->320;
    v47 = 0;
    CurrentThread->WaitBlock[0].WaitType = 3;
    CurrentThread->WaitBlockFill4[17] = 4;
    CurrentThread->WaitBlock[0].WaitKey = 128;
    CurrentThread->WaitBlock[0].Object = Queue;
    if ( _interlockedbittestandset(&Queue->Header.Lock, 7u) )
    {
      do
      {
        if ( (++v47 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v47);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( (Queue->Header.LockNV & 0x80u) != 0 || _interlockedbittestandset(&Queue->Header.Lock, 7u) );
      v46 = (__int64 *)&CurrentThread->320;
    }
    v32 = EntryArray;
    if ( Queue->Header.SignalState && Queue->CurrentCount <= Queue->MaximumCount )
    {
      v57 = Queue->EntryListHead.Flink;
      v58 = &Queue->EntryListHead;
      v59 = 0;
      do
      {
        --Queue->Header.SignalState;
        v60 = v57->Flink;
        if ( !v57->Flink )
        {
          KeBugCheckEx(0x96u, (ULONG_PTR)v57, (ULONG_PTR)Queue, ExWorkerQueue, (ULONG_PTR)v57[1].Flink);
        }
        v62 = v57->Blink;
        if ( v60->Blink != v57 || v62->Flink != v57 )
        {
          goto LABEL_44;
        }
        v62->Flink = v60;
        v60->Blink = v62;
        v63 = v59++;
        v57->Flink = 0LL;
        EntryArray[v63] = v57;
        v57 = v58->Flink;
      }
      while ( v58->Flink != v58 && v59 < v18 );
      if ( v59 )
      {
        _InterlockedAnd(&Queue->Header.Lock, 0xFFFFFF7F);
        goto LABEL_189;
      }
    }
    if ( (Queue->Header.Signalling & 1) != 0 )
    {
      break;
    }
    v48 = QuadPart;
    v49 = v103;
    v50 = QuadPart;
    if ( v103 == 2 )
    {
      ThreadTimerDelay = CurrentThread->ThreadTimerDelay;
      v51 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
          - CurrentThread->RelativeTimerBias
          - SharedUserData.InterruptTimeBias;
      v50 = QuadPart;
      if ( CurrentThread->WaitMode
        && !CurrentThread->WaitBlock[3].SpareLong
        && !CurrentThread->WaitIrql
        && !CurrentThread->ApcState.InProgressFlags
        && (_DWORD)ThreadTimerDelay )
      {
        v50 = QuadPart + ThreadTimerDelay;
      }
      v49 = v103;
    }
    else
    {
      if ( !v103 )
      {
        goto LABEL_149;
      }
      if ( !QuadPart )
      {
        goto LABEL_194;
      }
      v51 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( v51 > v50 )
    {
LABEL_194:
      _InterlockedAnd(&Queue->Header.Lock, 0xFFFFFF7F);
      *EntryArray = (PLIST_ENTRY)258;
      goto LABEL_195;
    }
LABEL_149:
    _InterlockedDecrement((volatile signed __int32 *)&Queue->CurrentCount);
    p_WaitListHead = &Queue->Header.WaitListHead;
    v53 = Queue->Header.WaitListHead.Flink;
    if ( v53->Blink != &Queue->Header.WaitListHead )
    {
      goto LABEL_44;
    }
    *v46 = (__int64)v53;
    v46[1] = (__int64)p_WaitListHead;
    v53->Blink = (struct _LIST_ENTRY *)v46;
    p_WaitListHead->Flink = (struct _LIST_ENTRY *)v46;
    _InterlockedAnd(&Queue->Header.Lock, 0xFFFFFF7F);
    v102 = 0LL;
    CurrentThread->WaitBlockCount = 1;
    v54 = (_LIST_ENTRY *)KiCommitThreadWait((ULONG_PTR)CurrentThread, v46, v49, v48, v11, v102);
    v11 = 0;
    CurrentThread->WaitReason = 0;
    if ( v54 != (_LIST_ENTRY *)256 )
    {
      *EntryArray = v54;
      if ( v18 > 1
        && v54 != (_LIST_ENTRY *)128
        && v54 != (_LIST_ENTRY *)192
        && (unsigned __int64)&v54[-17].Blink + 7 > 1
        && Queue->Header.SignalState )
      {
        v55 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(v55, 2);
        }
        KiAcquireKobjectLockSafe(&Queue->Header.Lock);
        if ( Queue->Header.SignalState )
        {
          v15 = KiAttemptFastRemoveQueue((ULONG_PTR)Queue, (__int64)(EntryArray + 1), v18 - 1) + 1;
        }
        _InterlockedAnd(&Queue->Header.Lock, 0xFFFFFF7F);
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v55);
        }
        __writecr8(v55);
      }
      goto LABEL_76;
    }
    v61 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v61, 2);
    }
    CurrentThread->WaitIrql = v61;
  }
  if ( !CurrentThread->Queue )
  {
    goto LABEL_248;
  }
  v82 = CurrentThread->QueueListEntry.Flink;
  v83 = CurrentThread->QueueListEntry.Blink;
  if ( v82->Blink != &CurrentThread->QueueListEntry || v83->Flink != &CurrentThread->QueueListEntry )
  {
LABEL_44:
    __fastfail(3u);
  }
  v83->Flink = v82;
  v82->Blink = v83;
  CurrentThread->Queue = 0LL;
LABEL_248:
  _InterlockedAnd(&Queue->Header.Lock, 0xFFFFFF7F);
  *EntryArray = (PLIST_ENTRY)128;
LABEL_195:
  v59 = 1;
LABEL_189:
  CurrentThread->WaitReason = 0;
  v64 = KeGetCurrentPrcb();
  if ( v64->DeferredReadyListHead.Next )
  {
    KiProcessThreadWaitList(v64, 1, 0, 2);
  }
  KiFastExitThreadWait(v64, (__int64)CurrentThread, v11);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    EtwTraceDequeueWork((__int64)CurrentThread, (__int64)EntryArray, v59);
  }
  return v59;
}
