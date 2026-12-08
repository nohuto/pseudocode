/*
 * XREFs of KiQuantumEnd
 * Callers:
 *     KiDispatchInterrupt
 *     KiIdleLoop
 * Callees:
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     ?KiComputeNewPriorityNonStacking@@YAJPEAU_KTHREAD@@CE@Z
 *     ?KiComputeThreadPriorityNonStacking@@YAJPEAU_KTHREAD@@K@Z
 *     EtwTraceAntiStarvationBoost
 *     Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KeCheckAndApplyBamQos
 *     KeIsUserVaAccessAllowed
 *     KeWakeAddressAll
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessPreContextSwitch
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAcquireThreadStateLockForWrite
 *     KiCaptureTotalCyclesCurrentThread
 *     KiCheckPreferredHeteroProcessor
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiClearForegroundBoost
 *     KiCommitRescheduleContext
 *     KiDeferredReadyThread
 *     KiFlushSoftwareInterruptBatch
 *     KiGroupSchedulingQuantumEnd
 *     KiInsertDeferredReadyList
 *     KiQueryQuantumReset
 *     KiQueueReadyThread
 *     KiReadGuestSchedulerAssistPriority
 *     KiReadyDeferredReadyList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveThreadFromReadyQueue
 *     KiScanSharedReadyThreads
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSetPriorityBoost
 *     KiShouldScanSharedReadyQueue
 *     KiStartRescheduleContext
 *     KiSwapContext
 *     KiTryScheduleNextForegroundBoost
 *     KiUpdatePriorityMatrixForRunningTransition
 *     KiUpdateThreadPriority
 *     KiUpdateVPBackingThreadPriority
 *     KxWaitForLockChainValid
 *     KzRefreshWorkloadProperties
 *     memset_0
 */

void KiQuantumEnd()
{
  struct _KPRCB *CurrentPrcb; // r12
  char v1; // r15
  ULONG_PTR CurrentThread; // r14
  unsigned __int64 v3; // r13
  unsigned int v4; // ebx
  unsigned __int8 v5; // al
  __int64 v6; // rbx
  unsigned __int64 *v7; // r8
  int v8; // edx
  unsigned __int64 v9; // r9
  __int64 v10; // rax
  unsigned __int8 v11; // cl
  char v12; // bl
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // r8
  unsigned int v16; // r10d
  __int64 v17; // r9
  __int64 v18; // rcx
  _KTHREAD *NextThread; // rbx
  unsigned __int64 v20; // r8
  unsigned __int64 *v21; // rdi
  int v22; // ecx
  __int64 v23; // rdx
  int v24; // r12d
  struct _KPRCB *v25; // r8
  unsigned __int64 v26; // rbx
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rax
  _KPRCB **Prcbs; // r14
  __int64 ProcessorCount; // r15
  _KPRCB *v30; // rbx
  unsigned int v31; // esi
  __int64 v32; // rdx
  __int64 v33; // rdx
  unsigned __int64 v34; // rcx
  unsigned __int64 *v35; // r8
  int v36; // edx
  int QuantumReset; // ebx
  unsigned int v38; // ebx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rax
  _WORD *v42; // rcx
  __int64 v43; // r8
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rsi
  __int64 v45; // r9
  unsigned int v46; // r8d
  unsigned int v47; // edx
  char v48; // cl
  char v49; // al
  struct _SINGLE_LIST_ENTRY *v50; // rbx
  char v51; // r14
  char v52; // bl
  int v53; // ecx
  char v54; // dl
  char v55; // cl
  signed int v56; // eax
  char v57; // al
  char v58; // r9
  char v59; // r10
  __int64 v60; // rcx
  __int64 v61; // rax
  unsigned int i; // r8d
  unsigned int ReadySummary; // ebx
  int v64; // ebx
  _LIST_ENTRY *DispatcherReadyListHead; // r8
  unsigned int QueueIndex; // ecx
  unsigned int v67; // ebx
  unsigned int v68; // eax
  int v69; // ebx
  int v70; // r15d
  _LIST_ENTRY *v71; // r12
  _LIST_ENTRY *Flink; // r14
  __int64 p_Blink; // rsi
  bool v74; // cl
  bool v75; // zf
  _LIST_ENTRY *v76; // r13
  int v77; // edx
  int v78; // r13d
  struct _SINGLE_LIST_ENTRY *Next; // rsi
  unsigned int v80; // r13d
  unsigned int v81; // r15d
  __int64 v82; // rbx
  char v83; // r12
  struct _SINGLE_LIST_ENTRY *v84; // rcx
  unsigned int v85; // r14d
  struct _KPRCB *v86; // rcx
  __int64 SharedReadyQueue; // rdx
  unsigned int k; // r14d
  unsigned int j; // edx
  unsigned __int8 *v90; // rax
  unsigned __int8 *v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rax
  bool IsUserVaAccessAllowed; // di
  unsigned int v95; // r8d
  int v96; // r14d
  int v97; // eax
  unsigned int v98; // r15d
  unsigned __int64 v99; // [rsp+38h] [rbp-89h] BYREF
  struct _KPRCB *v100; // [rsp+40h] [rbp-81h]
  struct _SINGLE_LIST_ENTRY v101; // [rsp+48h] [rbp-79h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+50h] [rbp-71h]
  __int128 v103; // [rsp+58h] [rbp-69h] BYREF
  signed int v104; // [rsp+68h] [rbp-59h]
  unsigned int v105; // [rsp+6Ch] [rbp-55h]
  int v106; // [rsp+70h] [rbp-51h]
  unsigned int v107; // [rsp+74h] [rbp-4Dh]
  int v108; // [rsp+78h] [rbp-49h]
  int v109; // [rsp+7Ch] [rbp-45h]
  unsigned __int64 v110; // [rsp+80h] [rbp-41h] BYREF
  struct _SINGLE_LIST_ENTRY v111; // [rsp+88h] [rbp-39h] BYREF
  __int64 v112; // [rsp+90h] [rbp-31h] BYREF
  volatile __int64 *v113; // [rsp+98h] [rbp-29h] BYREF
  unsigned __int64 v114; // [rsp+A0h] [rbp-21h]
  unsigned __int64 v115; // [rsp+A8h] [rbp-19h] BYREF
  unsigned __int64 v116; // [rsp+B0h] [rbp-11h] BYREF
  _LIST_ENTRY *v117; // [rsp+B8h] [rbp-9h]
  unsigned __int64 v118; // [rsp+C0h] [rbp-1h] BYREF
  __int128 v119; // [rsp+C8h] [rbp+7h]
  char v120; // [rsp+128h] [rbp+67h]
  int v121; // [rsp+130h] [rbp+6Fh]
  int v122; // [rsp+138h] [rbp+77h]
  unsigned int v123; // [rsp+140h] [rbp+7Fh]
  unsigned __int64 v124; // [rsp+140h] [rbp+7Fh]

  CurrentPrcb = KeGetCurrentPrcb();
  v1 = 0;
  v101.Next = 0LL;
  CurrentThread = (ULONG_PTR)CurrentPrcb->CurrentThread;
  v120 = 0;
  v100 = CurrentPrcb;
  v99 = 0LL;
  BugCheckParameter1 = CurrentThread;
  if ( (_KTHREAD *)CurrentThread == CurrentPrcb->IdleThread )
  {
    goto LABEL_28;
  }
  v3 = *(_QWORD *)(CurrentThread + 72);
  if ( !(unsigned int)Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline()
    && v3 < *(_QWORD *)(CurrentThread + 32) )
  {
    goto LABEL_28;
  }
  v4 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(CurrentThread + 64), 0LL) )
  {
    do
    {
      if ( (++v4 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v4);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(CurrentThread + 64) );
  }
  if ( v3 >= *(_QWORD *)(CurrentThread + 32) )
  {
    if ( (*(_DWORD *)(CurrentThread + 120) & 0x100) != 0 && *(char *)(CurrentThread + 195) >= 16 )
    {
      QuantumReset = 127;
      goto LABEL_74;
    }
    if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
    {
      if ( *(char *)(CurrentThread + 195) < 16 || (*(_DWORD *)(CurrentThread + 120) & 0x400000) != 0 )
      {
        v52 = 2;
        if ( KiSchedulerForegroundBoostDecayPolicy )
        {
          v52 = 3;
          KiClearForegroundBoost((struct _KTHREAD *)CurrentThread);
        }
        if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
        {
          v24 = *(char *)(CurrentThread + 563);
          if ( v24 < 16 )
          {
            if ( (v52 & 1) == 0 )
            {
              v53 = v24 + (*(_WORD *)(CurrentThread + 518) & 0xF);
              if ( !__OFSUB__(v53, v24) && v53 != v24 )
              {
                v24 += *(_WORD *)(CurrentThread + 518) & 0xF;
              }
            }
            v54 = *(_BYTE *)(CurrentThread + 870);
            v55 = v54 - 1;
            if ( v54 <= 1 )
            {
              v55 = 0;
            }
            v24 += v55;
            if ( v24 >= 16 )
            {
              v24 = 15;
            }
          }
          v56 = *(_DWORD *)(CurrentThread + 856);
          if ( v56 )
          {
            _BitScanReverse((unsigned int *)&v56, v56);
            v104 = v56;
            if ( v24 < v56 )
            {
              LOBYTE(v24) = v56;
            }
          }
        }
        else
        {
          LOBYTE(v24) = KiComputeThreadPriorityNonStacking((struct _KTHREAD *)CurrentThread, v52);
        }
        *(_WORD *)(CurrentThread + 518) &= 0xF00Fu;
        v57 = *(_BYTE *)(CurrentThread + 870);
        if ( v57 < 1 )
        {
          *(_BYTE *)(CurrentThread + 870) = 0;
        }
        else
        {
          *(_BYTE *)(CurrentThread + 870) = v57 - 1;
        }
      }
      else
      {
        LOBYTE(v24) = *(_BYTE *)(CurrentThread + 195);
      }
    }
    else
    {
      LOBYTE(v24) = KiComputeNewPriorityNonStacking((struct _KTHREAD *)CurrentThread, v23, 1);
    }
    v25 = v100;
    v26 = (unsigned __int64)v100 | 1;
    v99 = (unsigned __int64)v100 | 1;
    CoreControlBlock = v100->CoreControlBlock;
    Prcbs = CoreControlBlock->Prcbs;
    if ( CoreControlBlock->ProcessorCount )
    {
      ProcessorCount = CoreControlBlock->ProcessorCount;
      do
      {
        v30 = *Prcbs;
        v31 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&v30->PrcbLock, 0LL) )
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
          while ( v30->PrcbLock );
        }
        ++Prcbs;
        --ProcessorCount;
      }
      while ( ProcessorCount );
      v26 = v99;
      v25 = v100;
    }
    v32 = 0LL;
    CurrentThread = BugCheckParameter1;
    if ( !v25->NextThread )
    {
      v32 = (__int64)v25;
    }
    if ( KiUpdateVPBackingThreadPriority(BugCheckParameter1, v32, (__int64)v25, 0) )
    {
      CurrentPrcb = v100;
    }
    else
    {
      v58 = v24;
      CurrentPrcb = v100;
      KiUpdateThreadPriority(v100, v33, (struct _KTHREAD *)BugCheckParameter1, v58, v100->NextThread == 0LL);
    }
    v34 = v26 & 0xFFFFFFFFFFFFFFFEuLL;
    v115 = v26 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v26 & 1) != 0 )
    {
      v35 = (unsigned __int64 *)(*(_QWORD *)(v34 + 36440) + 8LL);
      v36 = **(unsigned __int8 **)(v34 + 36440);
      if ( !**(_BYTE **)(v34 + 36440) )
      {
LABEL_73:
        v99 = 0LL;
        v1 = 1;
        v120 = 1;
        QuantumReset = KiQueryQuantumReset((struct _KTHREAD *)BugCheckParameter1);
        KiTryScheduleNextForegroundBoost(BugCheckParameter1);
LABEL_74:
        v38 = KiCyclesPerClockQuantum * QuantumReset;
        if ( (*(_DWORD *)(CurrentThread + 120) & 0x20) != 0 )
        {
          _interlockedbittestandreset((volatile signed __int32 *)(CurrentThread + 120), 5u);
        }
        *(_QWORD *)(CurrentThread + 32) = v3 + v38;
        if ( CurrentPrcb->GroupSetMember != CurrentPrcb->CoreProcessorSet
          && !_bittestandreset((signed __int32 *)(CurrentThread + 116), 7u)
          && (CurrentPrcb->CoreProcessorSet & (CurrentPrcb->GroupSetMember | CurrentPrcb->SchedulerSubNode->IdleCpuSet)) != CurrentPrcb->CoreProcessorSet )
        {
          v39 = *(_QWORD *)(KiProcessorBlock[*(unsigned int *)(CurrentThread + 588)] + 192);
          v40 = *(_QWORD *)(v39 + 24) & *(_QWORD *)(v39 + 80);
          v41 = *(unsigned __int16 *)(v39 + 136);
          v42 = *(_WORD **)(CurrentThread + 576);
          v43 = (unsigned __int16)v41 >= *v42 ? 0LL : *(_QWORD *)&v42[4 * v41 + 4];
          if ( (v43 & v40) != 0 )
          {
            *(_DWORD *)(CurrentThread + 116) |= 0x80u;
            _interlockedbittestandset((volatile signed __int32 *)(CurrentThread + 120), 0xCu);
          }
        }
        goto LABEL_6;
      }
    }
    else
    {
      v35 = &v115;
      v36 = 1;
    }
    do
    {
      _InterlockedAnd64((volatile signed __int64 *)(v35[--v36] + 48), 0LL);
    }
    while ( v36 );
    goto LABEL_73;
  }
LABEL_6:
  v112 = 0LL;
  v113 = 0LL;
  v110 = 0LL;
  v103 = 0LL;
  v5 = KiAcquireThreadStateLockForWrite(
         (struct _KTHREAD *)CurrentThread,
         &v112,
         &v110,
         &v113,
         (volatile signed __int64 **)&v103);
  v6 = v112;
  KzRefreshWorkloadProperties(CurrentThread, v5, v112);
  if ( !v6 )
  {
    goto LABEL_13;
  }
  v7 = 0LL;
  v8 = 0;
  v9 = v110 & 0xFFFFFFFFFFFFFFFEuLL;
  v116 = v110 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v110 & 1) != 0 )
  {
    if ( (v110 & 1) == 1 )
    {
      v7 = (unsigned __int64 *)(*(_QWORD *)(v9 + 36440) + 8LL);
      v8 = **(unsigned __int8 **)(v9 + 36440);
    }
    if ( !v8 )
    {
      goto LABEL_12;
    }
  }
  else
  {
    v7 = &v116;
    v8 = 1;
  }
  do
  {
    _InterlockedAnd64((volatile signed __int64 *)(v7[--v8] + 48), 0LL);
  }
  while ( v8 );
LABEL_12:
  v110 = 0LL;
LABEL_13:
  if ( v113 )
  {
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      _m_prefetchw(&v103);
      v10 = v103;
      if ( !(_QWORD)v103 )
      {
        if ( (__int128 *)_InterlockedCompareExchange64(
                           *((volatile signed __int64 **)&v103 + 1),
                           0LL,
                           (signed __int64)&v103) == &v103 )
        {
          goto LABEL_25;
        }
        v10 = KxWaitForLockChainValid((__int64 *)&v103);
      }
      *(_QWORD *)&v103 = 0LL;
      v11 = BYTE8(v103);
      if ( ((v11 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v10 + 8), *((__int64 *)&v103 + 1))) & 4) != 0 )
      {
        KeWakeAddressAll(v10 + 8);
      }
      goto LABEL_25;
    }
    _InterlockedAnd64(v113, 0LL);
  }
LABEL_25:
  if ( (unsigned int)KiCheckPreferredHeteroProcessor(CurrentThread, CurrentPrcb, 1) )
  {
    _interlockedbittestandset((volatile signed __int32 *)(CurrentThread + 120), 0xCu);
  }
  *(_QWORD *)(CurrentThread + 64) = 0LL;
LABEL_28:
  v12 = 0;
  if ( (signed int)(CurrentPrcb->ReadyScanTick - SharedUserData.TickCount.LowPart) < 0 )
  {
    v12 = 1;
    if ( (unsigned int)KiShouldScanSharedReadyQueue(CurrentPrcb) )
    {
      SharedReadyQueue = (__int64)CurrentPrcb->SharedReadyQueue;
      if ( (*(_DWORD *)(SharedReadyQueue + 8) & 0x7FFE) != 0 )
      {
        KiScanSharedReadyThreads(v86, SharedReadyQueue, 0);
      }
    }
  }
  if ( KiGroupSchedulingEnabled )
  {
    KiGroupSchedulingQuantumEnd(CurrentPrcb, &v99, CurrentThread, v1);
  }
  else
  {
    KiAcquirePrcbLocksForIsolationUnit(CurrentPrcb, 1, &v99);
  }
  if ( v12 )
  {
    ReadySummary = CurrentPrcb->ReadySummary;
    CurrentPrcb->ReadyScanTick = SharedUserData.TickCount.LowPart + KiPriorityBoostScanLatencyTicks;
    v64 = ReadySummary & 0x7FFE;
    if ( v64 )
    {
      DispatcherReadyListHead = CurrentPrcb->DispatcherReadyListHead;
      QueueIndex = CurrentPrcb->QueueIndex;
      v108 = KiLockQuantumTarget;
      v119 = 0LL;
      v122 = KiPriorityBoostMaximumThreadReadyCount;
      v121 = KiPriorityBoostMaximumThreadScanCount;
      v123 = SharedUserData.TickCount.LowPart - KiPriorityBoostReadyTimeTicks;
      v67 = __ROR4__(v64, QueueIndex);
      v107 = QueueIndex;
      v117 = CurrentPrcb->DispatcherReadyListHead;
      v111.Next = 0LL;
      do
      {
        _BitScanForward(&v68, v67);
        v105 = v68;
        v106 = v67 ^ (1 << v68);
        v69 = v121;
        v70 = ((_BYTE)v68 + (_BYTE)QueueIndex) & 0x1F;
        v71 = &DispatcherReadyListHead[((_BYTE)v68 + (_BYTE)QueueIndex) & 0x1F];
        v109 = v70;
        Flink = v71->Flink;
        do
        {
          p_Blink = (__int64)&Flink[-14].Blink;
          v74 = 0;
          v75 = ((__int64)Flink[-6].Flink & 0x400000) == 0;
          v76 = Flink;
          Flink = Flink->Flink;
          if ( !v75 )
          {
            v74 = (unsigned int)KiReadGuestSchedulerAssistPriority(p_Blink, 0LL) != *(_DWORD *)(p_Blink + 1024);
          }
          if ( (int)(v123 - *(_DWORD *)(p_Blink + 436)) <= 0 )
          {
            if ( v74 )
            {
              KiRemoveThreadFromReadyQueue(v100, v76, v70);
              KiInsertDeferredReadyList(&v111, p_Blink);
            }
          }
          else
          {
            KiRemoveThreadFromReadyQueue(v100, v76, v70);
            KiInsertDeferredReadyList(&v111, p_Blink);
            --v122;
          }
          v77 = v122;
          --v69;
        }
        while ( Flink != v71 && v122 && v69 );
        v121 = v69;
        v67 = v106;
        v78 = v121;
        if ( !v106 )
        {
          break;
        }
        if ( !v122 )
        {
          break;
        }
        LOBYTE(QueueIndex) = v107;
        DispatcherReadyListHead = v117;
      }
      while ( v121 );
      Next = v111.Next;
      if ( v111.Next )
      {
        KiReleasePrcbLocksForIsolationUnit((__int64 *)&v99);
        v80 = v123;
        v81 = v108;
        do
        {
          v82 = (__int64)&Next[-27];
          v83 = 0;
          v84 = Next[-18].Next;
          v85 = 0;
          Next = Next->Next;
          v124 = (unsigned __int64)v84;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v82 + 64), 0LL) )
          {
            do
            {
              if ( (++v85 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v85);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(_QWORD *)(v82 + 64) );
          }
          v96 = *(char *)(v82 + 195);
          if ( (int)(v80 - *(_DWORD *)(v82 + 436)) > 0 && v96 < 15 )
          {
            v83 = 1;
            KiSetPriorityBoost(0LL, v82, 15, v124, v81);
          }
          *(_QWORD *)(v82 + 64) = 0LL;
          if ( v83 && (BYTE8(PerfGlobalGroupMask[0]) & 1) != 0 )
          {
            EtwTraceAntiStarvationBoost(v82, v96);
          }
          CurrentPrcb = v100;
          KiDeferredReadyThread(v100, v82, 0LL);
        }
        while ( Next );
        KiAcquirePrcbLocksForIsolationUnit(CurrentPrcb, 1, &v99);
        v77 = v122;
        v70 = v109;
        v78 = v121;
      }
      else
      {
        CurrentPrcb = v100;
      }
      if ( v78 && v77 )
      {
        v97 = 1;
      }
      else
      {
        v98 = v70 + 1;
        v97 = 1;
        if ( v98 <= 0xE )
        {
          v97 = v98;
        }
      }
      v1 = v120;
      CurrentThread = BugCheckParameter1;
      CurrentPrcb->QueueIndex = v97;
    }
  }
  if ( !CurrentPrcb->NextThread && (v1 || (*(_DWORD *)(CurrentThread + 120) & 0x1000) != 0) )
  {
    StaticRescheduleContext = CurrentPrcb->StaticRescheduleContext;
    memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
    KiStartRescheduleContext(StaticRescheduleContext, &v99, 0LL);
    v45 = 0LL;
    v46 = StaticRescheduleContext->ProcessorCount;
    v47 = 0;
    if ( (*(_DWORD *)(CurrentThread + 120) & 0x1000) != 0 )
    {
      while ( v47 < v46 )
      {
        if ( StaticRescheduleContext->ProcessorEntries[v47].Prcb == CurrentPrcb )
        {
          v45 = (__int64)&StaticRescheduleContext->ProcessorEntries[v47];
          break;
        }
        ++v47;
      }
      *(_BYTE *)(v45 + 34) |= 2u;
      v59 = *(_BYTE *)(v45 + 32);
      v60 = *(_QWORD *)v45;
      *(_QWORD *)(v45 + 16) = *(_QWORD *)(*(_QWORD *)v45 + 24LL);
      *(_BYTE *)(v45 + 32) = v59 & 0xC0 | 5;
      v61 = *(_QWORD *)(v60 + 24);
      *(_BYTE *)(v45 + 33) &= ~1u;
      *(_QWORD *)(v45 + 24) = v61;
      if ( (v59 & 2) != 0 )
      {
        for ( i = 0; i < StaticRescheduleContext->ProcessorCount; ++i )
        {
          v91 = (unsigned __int8 *)StaticRescheduleContext->ProcessorEntries + 32 * i + 8 * i;
          if ( v91 != (unsigned __int8 *)v45 )
          {
            v91[34] |= 2u;
            v92 = *(_QWORD *)v91;
            *((_QWORD *)v91 + 2) = *(_QWORD *)(*(_QWORD *)v91 + 24LL);
            v91[32] = v91[32] & 0xC0 | 5;
            v93 = *(_QWORD *)(v92 + 24);
            v91[33] &= ~1u;
            *((_QWORD *)v91 + 3) = v93;
          }
        }
        if ( (v59 & 2) != 0 )
        {
          StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
        }
      }
    }
    else
    {
      while ( v47 < v46 )
      {
        if ( StaticRescheduleContext->ProcessorEntries[v47].Prcb == CurrentPrcb )
        {
          v45 = (__int64)&StaticRescheduleContext->ProcessorEntries[v47];
          break;
        }
        ++v47;
      }
      v48 = *(_BYTE *)(v45 + 32);
      *(_BYTE *)(v45 + 34) |= 2u;
      *(_BYTE *)(v45 + 32) = v48 | 8;
      if ( (v48 & 2) != 0 )
      {
        for ( j = 0; j < StaticRescheduleContext->ProcessorCount; ++j )
        {
          v90 = (unsigned __int8 *)&StaticRescheduleContext->ProcessorEntries[j];
          if ( v90 != (unsigned __int8 *)v45 )
          {
            v90[32] |= 8u;
            v90[34] |= 2u;
          }
        }
      }
    }
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v101);
    v49 = KiCommitRescheduleContext(&StaticRescheduleContext->ProcessorCount, CurrentPrcb, 0, &v101);
    v50 = v101.Next;
    v51 = v49;
    if ( v49 || v101.Next )
    {
      KiReleasePrcbLocksForIsolationUnit((__int64 *)&v99);
      if ( v51 )
      {
        for ( k = 0; k < StaticRescheduleContext->ProcessorCount; ++k )
        {
          KiCompleteRescheduleContextEntry(
            (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * k + 8 * k),
            CurrentPrcb,
            0LL,
            0LL);
        }
        KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
      }
      if ( v50 )
      {
        KiReadyDeferredReadyList(CurrentPrcb, &v101);
      }
      KiAcquirePrcbLocksForIsolationUnit(CurrentPrcb, 0, &v99);
    }
    CurrentThread = BugCheckParameter1;
  }
  v13 = v99;
  v14 = 0LL;
  v15 = v99 & 0xFFFFFFFFFFFFFFFEuLL;
  v114 = v99 & 0xFFFFFFFFFFFFFFFEuLL;
  v16 = 0;
  if ( (v99 & 1) != 0 )
  {
    if ( (v99 & 1) == 1 )
    {
      v14 = *(_QWORD *)(v15 + 36440) + 8LL;
      v16 = **(unsigned __int8 **)(v15 + 36440);
    }
    LODWORD(v17) = 0;
    if ( v16 )
    {
      v18 = v16;
      do
      {
        if ( v15 == *(_QWORD *)v14 )
        {
          v17 = (unsigned int)(v17 + 1);
          if ( (_DWORD)v17 == 1 )
          {
            v15 = -1LL;
          }
          else
          {
            v15 = *(&v114 + v17);
          }
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)v14 + 48LL), 0LL);
        }
        v14 += 8LL;
        --v18;
      }
      while ( v18 );
      v13 = v99;
    }
    v13 &= ~1uLL;
    v99 = v13;
  }
  NextThread = CurrentPrcb->NextThread;
  if ( !NextThread )
  {
    goto LABEL_44;
  }
  if ( v1 )
  {
    *(_BYTE *)(CurrentThread + 565) = 0;
  }
  if ( (_KTHREAD *)CurrentThread == CurrentPrcb->IdleThread )
  {
LABEL_44:
    v20 = v13 & 0xFFFFFFFFFFFFFFFEuLL;
    v118 = v13 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v13 & 1) != 0 )
    {
      v21 = (unsigned __int64 *)(*(_QWORD *)(v20 + 36440) + 8LL);
      v22 = **(unsigned __int8 **)(v20 + 36440);
      if ( !**(_BYTE **)(v20 + 36440) )
      {
LABEL_47:
        if ( (_KTHREAD *)CurrentThread != CurrentPrcb->IdleThread )
        {
          KeCheckAndApplyBamQos(CurrentPrcb, CurrentThread);
        }
        return;
      }
    }
    else
    {
      v21 = &v118;
      v22 = 1;
    }
    do
    {
      _InterlockedAnd64((volatile signed __int64 *)(v21[--v22] + 48), 0LL);
    }
    while ( v22 );
    goto LABEL_47;
  }
  CurrentPrcb->NextThread = 0LL;
  KiCaptureTotalCyclesCurrentThread(CurrentPrcb, CurrentThread);
  KiUpdatePriorityMatrixForRunningTransition(CurrentPrcb, NextThread);
  *(_BYTE *)(CurrentThread + 643) = 30;
  KiQueueReadyThread(CurrentPrcb, (__int64 *)&v99, CurrentThread);
  KiAbProcessPreContextSwitch((_QWORD *)CurrentThread, 1);
  IsUserVaAccessAllowed = KeIsUserVaAccessAllowed(0LL);
  if ( KeSmapEnabled )
  {
    __asm { stac }
  }
  LOBYTE(v95) = 1;
  KiSwapContext(CurrentThread, (__int64)NextThread, v95);
  if ( !IsUserVaAccessAllowed && KeSmapEnabled )
  {
    __asm { clac }
  }
  KiAbProcessPostContextSwitch(CurrentThread);
}
