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
  __int64 v8; // r9
  BOOLEAN v9; // r13
  KPROCESSOR_MODE v10; // bp
  struct _KTHREAD *CurrentThread; // rdi
  unsigned int v12; // ebx
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 GraceSequenceQuiescent; // rdx
  ULONG v16; // r12d
  unsigned __int64 v17; // rbp
  unsigned int v18; // esi
  ULONG v19; // r13d
  __int64 v20; // rsi
  int v21; // eax
  int v22; // eax
  _KQUEUE *v23; // rdx
  struct _LIST_ENTRY *p_QueueListEntry; // rsi
  struct _LIST_ENTRY *v25; // rcx
  unsigned int v26; // esi
  struct _LIST_ENTRY *v27; // rdx
  LIST_ENTRY *p_EntryListHead; // rcx
  ULONG v29; // esi
  struct _LIST_ENTRY *v30; // rax
  unsigned int v31; // esi
  __int64 v32; // rax
  PLIST_ENTRY *v33; // r15
  unsigned __int64 WaitIrql; // rbx
  unsigned __int64 *v36; // rcx
  struct _LIST_ENTRY *v37; // r8
  __int64 v38; // rax
  unsigned __int64 v39; // rbx
  unsigned int v40; // ebp
  ULONG_PTR v41; // rcx
  unsigned __int8 v42; // al
  unsigned __int8 v43; // cl
  unsigned int v44; // esi
  ULONG_PTR WobPriority; // r9
  unsigned __int8 v46; // al
  __int64 *v47; // r10
  unsigned int v48; // esi
  __int64 v49; // r8
  int v50; // edx
  unsigned __int64 v51; // rax
  unsigned __int64 v52; // rcx
  LIST_ENTRY *p_WaitListHead; // rax
  struct _LIST_ENTRY *v54; // rcx
  _LIST_ENTRY *v55; // rax
  unsigned __int8 v56; // bl
  __int64 ThreadTimerDelay; // rdx
  struct _LIST_ENTRY *v58; // rdx
  LIST_ENTRY *v59; // rcx
  ULONG v60; // ebp
  struct _LIST_ENTRY *v61; // rax
  unsigned __int8 v62; // si
  struct _LIST_ENTRY *v63; // r8
  __int64 v64; // rax
  struct _KPRCB *v65; // rsi
  unsigned __int8 v66; // al
  unsigned int v67; // eax
  int v68; // r8d
  unsigned int v69; // edx
  int v70; // r8d
  char v71; // al
  signed int v72; // eax
  unsigned __int8 v73; // al
  unsigned int v74; // edx
  int BasePriority; // r8d
  unsigned int PriorityDecrement; // edx
  int v77; // r8d
  char DecayBoost; // al
  signed int PriorityFloorSummary; // eax
  bool v80; // al
  _LIST_ENTRY *AwaitingCompletion; // rbp
  bool v82; // r8
  _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v84; // rcx
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v86; // rax
  __int64 v87; // r8
  bool v88; // r8
  _LIST_ENTRY *v89; // rcx
  struct _LIST_ENTRY *v90; // rax
  struct _LIST_ENTRY *v91; // rdx
  struct _LIST_ENTRY *v92; // rcx
  struct _KPRCB *v93; // rcx
  signed __int32 *SchedulerAssist; // r8
  bool v95; // al
  struct _KPRCB *v96; // rcx
  signed __int32 *v97; // r8
  signed __int32 v98; // eax
  signed __int32 v99; // ett
  struct _KPRCB *v100; // rcx
  signed __int32 *v101; // r8
  signed __int32 v102; // eax
  signed __int32 v103; // ett
  signed __int32 v104; // eax
  signed __int32 v105; // ett
  struct _KPRCB *v106; // rcx
  signed __int32 *v107; // r8
  signed __int32 v108; // eax
  signed __int32 v109; // ett
  signed __int32 v110[8]; // [rsp+0h] [rbp-98h] BYREF
  _QWORD *v111; // [rsp+28h] [rbp-70h]
  int v112; // [rsp+30h] [rbp-68h]
  signed int v113; // [rsp+34h] [rbp-64h]
  signed int v114; // [rsp+38h] [rbp-60h]
  struct _SINGLE_LIST_ENTRY v115; // [rsp+48h] [rbp-50h] BYREF
  struct _SINGLE_LIST_ENTRY v116; // [rsp+50h] [rbp-48h] BYREF
  LONGLONG QuadPart; // [rsp+58h] [rbp-40h]

  v8 = 0LL;
  v9 = Alertable;
  v115.Next = 0LL;
  v10 = WaitMode;
  CurrentThread = KeGetCurrentThread();
  v12 = 0;
  QuadPart = 0LL;
  if ( _bittestandreset((signed __int32 *)&CurrentThread->116, 2u) )
  {
    v12 = (2 * _bittestandreset((signed __int32 *)&CurrentThread->116, 0x10u)) | 1;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      v8 = 0LL;
    }
    CurrentThread->WaitIrql = CurrentIrql;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( CurrentPrcb->NestingLevel <= 1u )
  {
    if ( CurrentPrcb->RcuData.AwaitingCompletion )
    {
      v80 = KeDisableInterrupts();
      AwaitingCompletion = CurrentPrcb->RcuData.AwaitingCompletion;
      v82 = v80;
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
            CurrentPrcb->RcuData.AwaitingCompletion = (_LIST_ENTRY *)v8;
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
          AwaitingCompletion->Flink = (struct _LIST_ENTRY *)v8;
          AwaitingCompletion[1].Flink = v86[3].Blink;
        }
        if ( v82 )
        {
          v93 = KeGetCurrentPrcb();
          SchedulerAssist = (signed __int32 *)v93->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v98 = *SchedulerAssist;
            do
            {
              v99 = v98;
              v98 = _InterlockedCompareExchange(SchedulerAssist, v98 & 0xFFDFFFFF, v98);
            }
            while ( v99 != v98 );
            if ( (v98 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v93);
            }
          }
          _enable();
        }
        v87 = (__int64)AwaitingCompletion[1].Flink;
        if ( (struct _LIST_ENTRY *)v87 != AwaitingCompletion[1].Blink )
        {
          if ( ((__int64)AwaitingCompletion[2].Blink->Flink & (__int64)AwaitingCompletion[2].Flink[2].Blink) != 0 )
          {
            v88 = KeDisableInterrupts();
            if ( !AwaitingCompletion->Flink )
            {
              v89 = CurrentPrcb->RcuData.AwaitingCompletion;
              if ( v89 )
              {
                v90 = v89->Blink;
                if ( v90->Flink != v89 )
                {
                  goto LABEL_44;
                }
                AwaitingCompletion->Flink = v89;
                AwaitingCompletion->Blink = v90;
                v90->Flink = AwaitingCompletion;
                v89->Blink = AwaitingCompletion;
              }
              else
              {
                AwaitingCompletion->Blink = AwaitingCompletion;
                AwaitingCompletion->Flink = AwaitingCompletion;
                CurrentPrcb->RcuData.AwaitingCompletion = AwaitingCompletion;
              }
            }
            if ( v88 )
            {
              v100 = KeGetCurrentPrcb();
              v101 = (signed __int32 *)v100->SchedulerAssist;
              if ( v101 )
              {
                _m_prefetchw(v101);
                v102 = *v101;
                do
                {
                  v103 = v102;
                  v102 = _InterlockedCompareExchange(v101, v102 & 0xFFDFFFFF, v102);
                }
                while ( v103 != v102 );
                if ( (v102 & 0x200000) != 0 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v100);
                }
              }
              _enable();
              v9 = Alertable;
              v10 = WaitMode;
              goto LABEL_7;
            }
          }
          else if ( (unsigned int)KiSrcuReportQuiescent(
                                    (__int64)&AwaitingCompletion[-1].Blink,
                                    (__int64)AwaitingCompletion[1].Flink,
                                    v87,
                                    v8) )
          {
            KiSrcuFlushCompleted((__int64)AwaitingCompletion[3].Flink);
          }
        }
        v9 = Alertable;
      }
      else if ( v80 )
      {
        v106 = KeGetCurrentPrcb();
        v107 = (signed __int32 *)v106->SchedulerAssist;
        if ( v107 )
        {
          _m_prefetchw(v107);
          v108 = *v107;
          do
          {
            v109 = v108;
            v108 = _InterlockedCompareExchange(v107, v108 & 0xFFDFFFFF, v108);
          }
          while ( v109 != v108 );
          if ( (v108 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v106);
          }
        }
        _enable();
      }
      v10 = WaitMode;
    }
LABEL_7:
    if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
    {
      v95 = KeDisableInterrupts();
      if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
      {
        CurrentPrcb->RcuData.GracePeriodNeeded = 0;
        _InterlockedOr(v110, 0);
        CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F21E08;
      }
      if ( v95 )
      {
        v96 = KeGetCurrentPrcb();
        v97 = (signed __int32 *)v96->SchedulerAssist;
        if ( v97 )
        {
          _m_prefetchw(v97);
          v104 = *v97;
          do
          {
            v105 = v104;
            v104 = _InterlockedCompareExchange(v97, v104 & 0xFFDFFFFF, v104);
          }
          while ( v105 != v104 );
          if ( (v104 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v96);
          }
        }
        _enable();
      }
    }
    GraceSequenceQuiescent = CurrentPrcb->RcuData.GraceSequenceQuiescent;
    if ( GraceSequenceQuiescent != CurrentPrcb->RcuData.GraceSequenceReported )
    {
      v36 = (unsigned __int64 *)((char *)&KiRcuData + 32 * CurrentPrcb->Number);
      if ( (*v36 & *(_QWORD *)(v36[1] + 56)) == 0 )
      {
        if ( (unsigned int)KiRcuReportQuiescentState(v36, GraceSequenceQuiescent, *v36, v8) )
        {
          KiRcuFlushCompleted(CurrentPrcb->RcuData.ExpediteReporting);
        }
      }
    }
  }
  v16 = 1;
  if ( Timeout )
  {
    if ( Timeout->HighPart < 0 )
    {
      v112 = 2;
      QuadPart = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
               - SharedUserData.InterruptTimeBias
               - (Timeout->QuadPart
                + CurrentThread->RelativeTimerBias);
    }
    else
    {
      QuadPart = Timeout->QuadPart;
      v112 = 1;
    }
  }
  else
  {
    v112 = 0;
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
      v33 = EntryArray;
      *EntryArray = (PLIST_ENTRY)128;
    }
    else
    {
      if ( v9 )
      {
        v31 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v31 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v31);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( CurrentThread->ThreadLock );
        }
        if ( CurrentThread->Alerted[v10] )
        {
          CurrentThread->Alerted[v10] = 0;
          v32 = 257LL;
        }
        else if ( v10
               && (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink != &CurrentThread->ApcStateFill[16] )
        {
          CurrentThread->ApcState.UserApcPendingAll |= 2u;
          v32 = 192LL;
        }
        else if ( CurrentThread->Alerted[0] )
        {
          CurrentThread->Alerted[0] = 0;
          v32 = 257LL;
        }
        else
        {
          v32 = 0LL;
        }
        if ( v32 )
        {
LABEL_69:
          v33 = EntryArray;
          *EntryArray = (PLIST_ENTRY)v32;
          if ( v9 )
          {
            CurrentThread->ThreadLock = 0LL;
          }
          goto LABEL_71;
        }
LABEL_68:
        QuadPart = 258LL;
        v32 = 258LL;
        goto LABEL_69;
      }
      if ( (CurrentThread->ApcState.UserApcPendingAll & 2) == 0 || !v10 )
      {
        goto LABEL_68;
      }
      v33 = EntryArray;
      *EntryArray = (PLIST_ENTRY)192;
    }
LABEL_71:
    if ( v12 >= 2 )
    {
      v44 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v44 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v44);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      WobPriority = CurrentThread->WobPriority;
      v46 = CurrentThread->PriorityFloorCounts[WobPriority];
      if ( !v46 )
      {
        KeBugCheckEx(0x157u, (ULONG_PTR)CurrentThread, WobPriority, 2uLL, 0LL);
      }
      v73 = v46 - 1;
      CurrentThread->PriorityFloorCounts[WobPriority] = v73;
      if ( !v73 )
      {
        v74 = CurrentThread->PriorityFloorSummary ^ (1 << WobPriority);
        CurrentThread->PriorityFloorSummary = v74;
        if ( v74 < 1 << WobPriority && CurrentThread->Priority <= 31 )
        {
          if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
          {
            BasePriority = CurrentThread->BasePriority;
            if ( BasePriority < 16 )
            {
              v77 = BasePriority + (CurrentThread->PriorityDecrement & 0xF);
              if ( v77 <= CurrentThread->BasePriority )
              {
                v77 = CurrentThread->BasePriority;
              }
              DecayBoost = 0;
              if ( CurrentThread->DecayBoost > 0 )
              {
                DecayBoost = CurrentThread->DecayBoost;
              }
              BasePriority = DecayBoost + v77;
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
              v114 = PriorityFloorSummary;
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
            KiSetPriorityThread((__int64)CurrentThread, (__int64 *)&v115, BasePriority);
          }
        }
      }
      CurrentThread->WobPriority = 32;
      CurrentThread->ThreadLock = 0LL;
    }
    if ( (v12 & 1) != 0 )
    {
      KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v115, CurrentThread->WaitIrql);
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
  v26 = 0;
  if ( _interlockedbittestandset(&Queue->Header.Lock, 7u) )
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
    while ( (Queue->Header.LockNV & 0x80u) != 0 || _interlockedbittestandset(&Queue->Header.Lock, 7u) );
  }
  if ( Queue->Header.SignalState && Queue->CurrentCount <= Queue->MaximumCount )
  {
    v27 = Queue->EntryListHead.Flink;
    p_EntryListHead = &Queue->EntryListHead;
    v29 = 0;
    do
    {
      --Queue->Header.SignalState;
      v30 = v27->Flink;
      if ( !v27->Flink )
      {
        KeBugCheckEx(0x96u, (ULONG_PTR)v27, (ULONG_PTR)Queue, ExWorkerQueue, (ULONG_PTR)v27[1].Flink);
      }
      v37 = v27->Blink;
      if ( v30->Blink != v27 || v37->Flink != v27 )
      {
        goto LABEL_44;
      }
      v37->Flink = v30;
      v30->Blink = v37;
      v38 = v29++;
      v27->Flink = 0LL;
      EntryArray[v38] = v27;
      v27 = p_EntryListHead->Flink;
    }
    while ( p_EntryListHead->Flink != p_EntryListHead && v29 < Count );
    if ( v29 )
    {
      _InterlockedAnd(&Queue->Header.Lock, 0xFFFFFF7F);
      if ( v12 >= 2 )
      {
        v40 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v40 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v40);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( CurrentThread->ThreadLock );
        }
        v41 = CurrentThread->WobPriority;
        v42 = CurrentThread->PriorityFloorCounts[v41];
        if ( !v42 )
        {
          KeBugCheckEx(0x157u, (ULONG_PTR)CurrentThread, v41, 2uLL, 0LL);
        }
        v66 = v42 - 1;
        CurrentThread->PriorityFloorCounts[v41] = v66;
        if ( !v66 )
        {
          v67 = CurrentThread->PriorityFloorSummary ^ (1 << v41);
          CurrentThread->PriorityFloorSummary = v67;
          if ( v67 < 1 << v41 && CurrentThread->Priority <= 31 )
          {
            if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
            {
              v68 = CurrentThread->BasePriority;
              if ( v68 < 16 )
              {
                v70 = v68 + (CurrentThread->PriorityDecrement & 0xF);
                if ( v70 <= CurrentThread->BasePriority )
                {
                  v70 = CurrentThread->BasePriority;
                }
                v71 = 0;
                if ( CurrentThread->DecayBoost > 0 )
                {
                  v71 = CurrentThread->DecayBoost;
                }
                v68 = v71 + v70;
                if ( v68 >= 16 )
                {
                  v68 = 15;
                }
                v69 = (unsigned __int16)CurrentThread->PriorityDecrement;
                if ( (unsigned __int8)(v69 >> 4) > v68 )
                {
                  v68 = (unsigned __int8)(v69 >> 4);
                }
              }
              v72 = CurrentThread->PriorityFloorSummary;
              if ( v72 )
              {
                _BitScanReverse((unsigned int *)&v72, v72);
                v113 = v72;
                if ( v68 < v72 )
                {
                  v68 = v72;
                }
              }
            }
            else
            {
              v68 = KiComputeThreadPriorityNonStacking(CurrentThread, 0);
            }
            if ( v68 < CurrentThread->Priority )
            {
              KiSetPriorityThread((__int64)CurrentThread, (__int64 *)&v115, v68);
            }
          }
        }
        CurrentThread->WobPriority = 32;
        CurrentThread->ThreadLock = 0LL;
      }
      if ( (v12 & 1) != 0 )
      {
        KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v115, CurrentThread->WaitIrql);
      }
      else
      {
        v39 = CurrentThread->WaitIrql;
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v39);
        }
        __writecr8(v39);
      }
      if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
      {
        EtwTraceDequeueWork((__int64)CurrentThread, (__int64)EntryArray, v29);
      }
      return v29;
    }
  }
  _InterlockedAnd(&Queue->Header.Lock, 0xFFFFFF7F);
  while ( 1 )
  {
LABEL_16:
    v17 = CurrentThread->WaitIrql;
    v116.Next = 0LL;
    while ( 1 )
    {
      CurrentThread->MiscFlags &= ~0x10u;
      CurrentThread->WaitRegister.Flags = 0;
      CurrentThread->WaitMode = WaitMode;
      if ( Alertable )
      {
        CurrentThread->MiscFlags |= 0x10u;
      }
      v18 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v18 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v18);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( !CurrentThread->ApcState.KernelApcPending || CurrentThread->SpecialApcDisable || (_BYTE)v17 )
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
      v43 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v43, 2);
      }
      CurrentThread->WaitIrql = 0;
    }
    v19 = Count;
    if ( Alertable )
    {
      if ( CurrentThread->Alerted[WaitMode] )
      {
        CurrentThread->Alerted[WaitMode] = 0;
        v22 = 257;
        v20 = 257LL;
      }
      else if ( !WaitMode
             || (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink == &CurrentThread->ApcStateFill[16] )
      {
        if ( CurrentThread->Alerted[0] )
        {
          CurrentThread->Alerted[0] = 0;
          v22 = 257;
          v20 = 257LL;
        }
        else
        {
          v22 = 0;
          v20 = 0LL;
        }
      }
      else
      {
        CurrentThread->ApcState.UserApcPendingAll |= 2u;
        v22 = 192;
        v20 = 192LL;
      }
      if ( !v22 )
      {
LABEL_39:
        CurrentThread->WaitBlockFill6[68] = 5;
        CurrentThread->WaitReason = 15;
        v19 = Count;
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
      v20 = 192LL;
    }
    v116.Next = 0LL;
    v21 = KiPerformWaitDeferredWork(CurrentThread, v12, 1, (__int64 *)&v116);
    CurrentThread->ThreadLock = 0LL;
    if ( v21 )
    {
      KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v116, v17);
    }
    else
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v17);
      }
      __writecr8(v17);
    }
    if ( v20 )
    {
      v33 = EntryArray;
      *EntryArray = (PLIST_ENTRY)v20;
LABEL_76:
      if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
      {
        EtwTraceDequeueWork((__int64)CurrentThread, (__int64)v33, v16);
      }
      return v16;
    }
LABEL_40:
    v23 = (_KQUEUE *)CurrentThread->Queue;
    if ( Queue != v23 )
    {
      p_QueueListEntry = &CurrentThread->QueueListEntry;
      if ( v23 )
      {
        KiActivateWaiterQueueWithNoLocks(
          (__int64)CurrentThread,
          (unsigned __int64)v23,
          &CurrentThread->QueueListEntry.Flink);
      }
      CurrentThread->Queue = &Queue->Header;
      _InterlockedIncrement((volatile signed __int32 *)&Queue->CurrentCount);
      KiAcquireKobjectLockSafe(&Queue->Header.Lock);
      v25 = Queue->ThreadListHead.Blink;
      if ( v25->Flink != &Queue->ThreadListHead )
      {
        goto LABEL_44;
      }
      p_QueueListEntry->Flink = &Queue->ThreadListHead;
      CurrentThread->QueueListEntry.Blink = v25;
      v25->Flink = p_QueueListEntry;
      Queue->ThreadListHead.Blink = p_QueueListEntry;
      _InterlockedAnd(&Queue->Header.Lock, 0xFFFFFF7F);
    }
    v47 = (__int64 *)&CurrentThread->320;
    v48 = 0;
    CurrentThread->WaitBlock[0].WaitType = 3;
    CurrentThread->WaitBlockFill4[17] = 4;
    CurrentThread->WaitBlock[0].WaitKey = 128;
    CurrentThread->WaitBlock[0].Object = Queue;
    if ( _interlockedbittestandset(&Queue->Header.Lock, 7u) )
    {
      do
      {
        if ( (++v48 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v48);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( (Queue->Header.LockNV & 0x80u) != 0 || _interlockedbittestandset(&Queue->Header.Lock, 7u) );
      v47 = (__int64 *)&CurrentThread->320;
    }
    v33 = EntryArray;
    if ( Queue->Header.SignalState && Queue->CurrentCount <= Queue->MaximumCount )
    {
      v58 = Queue->EntryListHead.Flink;
      v59 = &Queue->EntryListHead;
      v60 = 0;
      do
      {
        --Queue->Header.SignalState;
        v61 = v58->Flink;
        if ( !v58->Flink )
        {
          KeBugCheckEx(0x96u, (ULONG_PTR)v58, (ULONG_PTR)Queue, ExWorkerQueue, (ULONG_PTR)v58[1].Flink);
        }
        v63 = v58->Blink;
        if ( v61->Blink != v58 || v63->Flink != v58 )
        {
          goto LABEL_44;
        }
        v63->Flink = v61;
        v61->Blink = v63;
        v64 = v60++;
        v58->Flink = 0LL;
        EntryArray[v64] = v58;
        v58 = v59->Flink;
      }
      while ( v59->Flink != v59 && v60 < v19 );
      if ( v60 )
      {
        _InterlockedAnd(&Queue->Header.Lock, 0xFFFFFF7F);
        goto LABEL_189;
      }
    }
    if ( (Queue->Header.Signalling & 1) != 0 )
    {
      break;
    }
    v49 = QuadPart;
    v50 = v112;
    v51 = QuadPart;
    if ( v112 == 2 )
    {
      ThreadTimerDelay = CurrentThread->ThreadTimerDelay;
      v52 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
          - CurrentThread->RelativeTimerBias
          - SharedUserData.InterruptTimeBias;
      v51 = QuadPart;
      if ( CurrentThread->WaitMode
        && !CurrentThread->WaitBlock[3].SpareLong
        && !CurrentThread->WaitIrql
        && !CurrentThread->ApcState.InProgressFlags
        && (_DWORD)ThreadTimerDelay )
      {
        v51 = QuadPart + ThreadTimerDelay;
      }
      v50 = v112;
    }
    else
    {
      if ( !v112 )
      {
        goto LABEL_149;
      }
      if ( !QuadPart )
      {
        goto LABEL_194;
      }
      v52 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( v52 > v51 )
    {
LABEL_194:
      _InterlockedAnd(&Queue->Header.Lock, 0xFFFFFF7F);
      *EntryArray = (PLIST_ENTRY)258;
      goto LABEL_195;
    }
LABEL_149:
    _InterlockedDecrement((volatile signed __int32 *)&Queue->CurrentCount);
    p_WaitListHead = &Queue->Header.WaitListHead;
    v54 = Queue->Header.WaitListHead.Flink;
    if ( v54->Blink != &Queue->Header.WaitListHead )
    {
      goto LABEL_44;
    }
    *v47 = (__int64)v54;
    v47[1] = (__int64)p_WaitListHead;
    v54->Blink = (struct _LIST_ENTRY *)v47;
    p_WaitListHead->Flink = (struct _LIST_ENTRY *)v47;
    _InterlockedAnd(&Queue->Header.Lock, 0xFFFFFF7F);
    v111 = 0LL;
    CurrentThread->WaitBlockCount = 1;
    v55 = (_LIST_ENTRY *)KiCommitThreadWait((ULONG_PTR)CurrentThread, v47, v50, v49, v12, v111);
    LOBYTE(v12) = 0;
    CurrentThread->WaitReason = 0;
    if ( v55 != (_LIST_ENTRY *)256 )
    {
      *EntryArray = v55;
      if ( v19 > 1
        && v55 != (_LIST_ENTRY *)128
        && v55 != (_LIST_ENTRY *)192
        && (unsigned __int64)&v55[-17].Blink + 7 > 1
        && Queue->Header.SignalState )
      {
        v56 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(v56, 2);
        }
        KiAcquireKobjectLockSafe(&Queue->Header.Lock);
        if ( Queue->Header.SignalState )
        {
          v16 = KiAttemptFastRemoveQueue((ULONG_PTR)Queue, (__int64)(EntryArray + 1), v19 - 1) + 1;
        }
        _InterlockedAnd(&Queue->Header.Lock, 0xFFFFFF7F);
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v56);
        }
        __writecr8(v56);
      }
      goto LABEL_76;
    }
    v62 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v62, 2);
    }
    CurrentThread->WaitIrql = v62;
  }
  if ( !CurrentThread->Queue )
  {
    goto LABEL_278;
  }
  v91 = CurrentThread->QueueListEntry.Flink;
  v92 = CurrentThread->QueueListEntry.Blink;
  if ( v91->Blink != &CurrentThread->QueueListEntry || v92->Flink != &CurrentThread->QueueListEntry )
  {
LABEL_44:
    __fastfail(3u);
  }
  v92->Flink = v91;
  v91->Blink = v92;
  CurrentThread->Queue = 0LL;
LABEL_278:
  _InterlockedAnd(&Queue->Header.Lock, 0xFFFFFF7F);
  *EntryArray = (PLIST_ENTRY)128;
LABEL_195:
  v60 = 1;
LABEL_189:
  CurrentThread->WaitReason = 0;
  v65 = KeGetCurrentPrcb();
  if ( v65->DeferredReadyListHead.Next )
  {
    KiProcessThreadWaitList(v65, 1, 0, 2);
  }
  KiFastExitThreadWait(v65, CurrentThread, v12);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    EtwTraceDequeueWork((__int64)CurrentThread, (__int64)EntryArray, v60);
  }
  return v60;
}
