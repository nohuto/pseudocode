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
 *     ?KiComputeThreadPriorityNonStacking@@YAJPEAU_KTHREAD@@K@Z
 *     EtwTraceDequeueWork
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeDisableInterrupts
 *     KiAcquireKobjectLockSafe
 *     KiActivateWaiterQueueWithNoLocks
 *     KiAttemptFastRemoveQueue
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCommitThreadWait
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
  int v67; // r8d
  unsigned int v68; // edx
  int v69; // r8d
  char v70; // al
  signed int v71; // eax
  unsigned __int8 v72; // al
  unsigned int v73; // edx
  int BasePriority; // r8d
  unsigned int PriorityDecrement; // edx
  int v76; // r8d
  char DecayBoost; // al
  signed int PriorityFloorSummary; // eax
  bool v79; // al
  _LIST_ENTRY *v80; // r9
  _LIST_ENTRY *AwaitingCompletion; // rbp
  bool v82; // r8
  _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v84; // rcx
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v86; // rax
  bool v87; // r8
  _LIST_ENTRY *v88; // rcx
  struct _LIST_ENTRY *v89; // rax
  struct _LIST_ENTRY *v90; // rdx
  struct _LIST_ENTRY *v91; // rcx
  struct _KPRCB *v92; // rcx
  signed __int32 *SchedulerAssist; // r8
  bool v94; // al
  struct _KPRCB *v95; // rcx
  signed __int32 *v96; // r8
  signed __int32 v97; // eax
  signed __int32 v98; // ett
  struct _KPRCB *v99; // rcx
  signed __int32 *v100; // r8
  signed __int32 v101; // eax
  signed __int32 v102; // ett
  signed __int32 v103; // eax
  signed __int32 v104; // ett
  struct _KPRCB *v105; // rcx
  signed __int32 *v106; // r8
  signed __int32 v107; // eax
  signed __int32 v108; // ett
  signed __int32 v109[8]; // [rsp+0h] [rbp-98h] BYREF
  _QWORD *v110; // [rsp+28h] [rbp-70h]
  int v111; // [rsp+30h] [rbp-68h]
  signed int v112; // [rsp+34h] [rbp-64h]
  signed int v113; // [rsp+38h] [rbp-60h]
  struct _SINGLE_LIST_ENTRY v114; // [rsp+48h] [rbp-50h] BYREF
  struct _SINGLE_LIST_ENTRY v115; // [rsp+50h] [rbp-48h] BYREF
  LONGLONG QuadPart; // [rsp+58h] [rbp-40h]

  v8 = Alertable;
  v114.Next = 0LL;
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
      v79 = KeDisableInterrupts();
      AwaitingCompletion = CurrentPrcb->RcuData.AwaitingCompletion;
      v82 = v79;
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
            CurrentPrcb->RcuData.AwaitingCompletion = v80;
          }
          else
          {
            CurrentPrcb->RcuData.AwaitingCompletion = Flink;
            v84 = AwaitingCompletion->Flink;
            Blink = AwaitingCompletion->Blink;
            if ( AwaitingCompletion->Flink->Blink != AwaitingCompletion || Blink->Flink != AwaitingCompletion )
            {
              goto LABEL_44;
            }
            Blink->Flink = v84;
            v84->Blink = Blink;
          }
          v86 = AwaitingCompletion[3].Flink;
          AwaitingCompletion->Flink = v80;
          AwaitingCompletion[1].Flink = v86[3].Blink;
        }
        if ( v82 )
        {
          v92 = KeGetCurrentPrcb();
          SchedulerAssist = (signed __int32 *)v92->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v97 = *SchedulerAssist;
            do
            {
              v98 = v97;
              v97 = _InterlockedCompareExchange(SchedulerAssist, v97 & 0xFFDFFFFF, v97);
            }
            while ( v98 != v97 );
            if ( (v97 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v92);
            }
          }
          _enable();
        }
        if ( AwaitingCompletion[1].Flink != AwaitingCompletion[1].Blink )
        {
          if ( ((__int64)AwaitingCompletion[2].Blink->Flink & (__int64)AwaitingCompletion[2].Flink[2].Blink) != 0 )
          {
            v87 = KeDisableInterrupts();
            if ( !AwaitingCompletion->Flink )
            {
              v88 = CurrentPrcb->RcuData.AwaitingCompletion;
              if ( v88 )
              {
                v89 = v88->Blink;
                if ( v89->Flink != v88 )
                {
                  goto LABEL_44;
                }
                AwaitingCompletion->Flink = v88;
                AwaitingCompletion->Blink = v89;
                v89->Flink = AwaitingCompletion;
                v88->Blink = AwaitingCompletion;
              }
              else
              {
                AwaitingCompletion->Blink = AwaitingCompletion;
                AwaitingCompletion->Flink = AwaitingCompletion;
                CurrentPrcb->RcuData.AwaitingCompletion = AwaitingCompletion;
              }
            }
            if ( v87 )
            {
              v99 = KeGetCurrentPrcb();
              v100 = (signed __int32 *)v99->SchedulerAssist;
              if ( v100 )
              {
                _m_prefetchw(v100);
                v101 = *v100;
                do
                {
                  v102 = v101;
                  v101 = _InterlockedCompareExchange(v100, v101 & 0xFFDFFFFF, v101);
                }
                while ( v102 != v101 );
                if ( (v101 & 0x200000) != 0 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v99);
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
      else if ( v79 )
      {
        v105 = KeGetCurrentPrcb();
        v106 = (signed __int32 *)v105->SchedulerAssist;
        if ( v106 )
        {
          _m_prefetchw(v106);
          v107 = *v106;
          do
          {
            v108 = v107;
            v107 = _InterlockedCompareExchange(v106, v107 & 0xFFDFFFFF, v107);
          }
          while ( v108 != v107 );
          if ( (v107 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v105);
          }
        }
        _enable();
      }
      v9 = WaitMode;
    }
LABEL_7:
    if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
    {
      v94 = KeDisableInterrupts();
      if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
      {
        CurrentPrcb->RcuData.GracePeriodNeeded = 0;
        _InterlockedOr(v109, 0);
        CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F21E08;
      }
      if ( v94 )
      {
        v95 = KeGetCurrentPrcb();
        v96 = (signed __int32 *)v95->SchedulerAssist;
        if ( v96 )
        {
          _m_prefetchw(v96);
          v103 = *v96;
          do
          {
            v104 = v103;
            v103 = _InterlockedCompareExchange(v96, v103 & 0xFFDFFFFF, v103);
          }
          while ( v104 != v103 );
          if ( (v103 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v95);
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
      v111 = 2;
      QuadPart = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
               - SharedUserData.InterruptTimeBias
               - (Timeout->QuadPart
                + CurrentThread->RelativeTimerBias);
    }
    else
    {
      QuadPart = Timeout->QuadPart;
      v111 = 1;
    }
  }
  else
  {
    v111 = 0;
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
      v72 = v45 - 1;
      CurrentThread->PriorityFloorCounts[WobPriority] = v72;
      if ( !v72 )
      {
        v73 = CurrentThread->PriorityFloorSummary ^ (1 << WobPriority);
        CurrentThread->PriorityFloorSummary = v73;
        if ( v73 < 1 << WobPriority && CurrentThread->Priority <= 31 )
        {
          if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
          {
            BasePriority = CurrentThread->BasePriority;
            if ( BasePriority < 16 )
            {
              v76 = BasePriority + (CurrentThread->PriorityDecrement & 0xF);
              if ( v76 <= CurrentThread->BasePriority )
              {
                v76 = CurrentThread->BasePriority;
              }
              DecayBoost = 0;
              if ( CurrentThread->DecayBoost > 0 )
              {
                DecayBoost = CurrentThread->DecayBoost;
              }
              BasePriority = DecayBoost + v76;
              if ( BasePriority >= 16 )
              {
                BasePriority = 15;
              }
              PriorityDecrement = (unsigned __int16)CurrentThread->PriorityDecrement;
              if ( (unsigned __int8)(PriorityDecrement >> 4) > BasePriority )
              {
                BasePriority = (unsigned __int8)(PriorityDecrement >> 4);
              }
            }
            PriorityFloorSummary = CurrentThread->PriorityFloorSummary;
            if ( PriorityFloorSummary )
            {
              _BitScanReverse((unsigned int *)&PriorityFloorSummary, PriorityFloorSummary);
              v113 = PriorityFloorSummary;
              if ( BasePriority < PriorityFloorSummary )
              {
                BasePriority = PriorityFloorSummary;
              }
            }
          }
          else
          {
            BasePriority = KiComputeThreadPriorityNonStacking(CurrentThread, 0);
          }
          if ( BasePriority < CurrentThread->Priority )
          {
            KiSetPriorityThread((__int64)CurrentThread, (__int64 *)&v114, BasePriority);
          }
        }
      }
      CurrentThread->WobPriority = 32;
      CurrentThread->ThreadLock = 0LL;
    }
    if ( (v11 & 1) != 0 )
    {
      KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v114, CurrentThread->WaitIrql);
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
            if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
            {
              v67 = CurrentThread->BasePriority;
              if ( v67 < 16 )
              {
                v69 = v67 + (CurrentThread->PriorityDecrement & 0xF);
                if ( v69 <= CurrentThread->BasePriority )
                {
                  v69 = CurrentThread->BasePriority;
                }
                v70 = 0;
                if ( CurrentThread->DecayBoost > 0 )
                {
                  v70 = CurrentThread->DecayBoost;
                }
                v67 = v70 + v69;
                if ( v67 >= 16 )
                {
                  v67 = 15;
                }
                v68 = (unsigned __int16)CurrentThread->PriorityDecrement;
                if ( (unsigned __int8)(v68 >> 4) > v67 )
                {
                  v67 = (unsigned __int8)(v68 >> 4);
                }
              }
              v71 = CurrentThread->PriorityFloorSummary;
              if ( v71 )
              {
                _BitScanReverse((unsigned int *)&v71, v71);
                v112 = v71;
                if ( v67 < v71 )
                {
                  v67 = v71;
                }
              }
            }
            else
            {
              v67 = KiComputeThreadPriorityNonStacking(CurrentThread, 0);
            }
            if ( v67 < CurrentThread->Priority )
            {
              KiSetPriorityThread((__int64)CurrentThread, (__int64 *)&v114, v67);
            }
          }
        }
        CurrentThread->WobPriority = 32;
        CurrentThread->ThreadLock = 0LL;
      }
      if ( (v11 & 1) != 0 )
      {
        KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v114, CurrentThread->WaitIrql);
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
    v115.Next = 0LL;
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
    v115.Next = 0LL;
    v20 = KiPerformWaitDeferredWork(CurrentThread, v11, 1, (__int64 *)&v115);
    CurrentThread->ThreadLock = 0LL;
    if ( v20 )
    {
      KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v115, v16);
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
    v49 = v111;
    v50 = QuadPart;
    if ( v111 == 2 )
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
      v49 = v111;
    }
    else
    {
      if ( !v111 )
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
    v110 = 0LL;
    CurrentThread->WaitBlockCount = 1;
    v54 = (_LIST_ENTRY *)KiCommitThreadWait((ULONG_PTR)CurrentThread, v46, v49, v48, v11, v110);
    LOBYTE(v11) = 0;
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
    goto LABEL_278;
  }
  v90 = CurrentThread->QueueListEntry.Flink;
  v91 = CurrentThread->QueueListEntry.Blink;
  if ( v90->Blink != &CurrentThread->QueueListEntry || v91->Flink != &CurrentThread->QueueListEntry )
  {
LABEL_44:
    __fastfail(3u);
  }
  v91->Flink = v90;
  v90->Blink = v91;
  CurrentThread->Queue = 0LL;
LABEL_278:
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
  KiFastExitThreadWait(v64, CurrentThread, v11);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    EtwTraceDequeueWork((__int64)CurrentThread, (__int64)EntryArray, v59);
  }
  return v59;
}
