/*
 * XREFs of KiQueueReadyThread
 * Callers:
 *     KeYieldExecution
 *     KiCheckForThreadDispatch
 *     KiDispatchInterrupt
 *     KiExitDispatcher
 *     KiHandleDeferredPreemption
 *     KiQuantumEnd
 * Callees:
 *     ?KiCheckMaxOverQuotaTransition@@YAEPEAU_KSCB@@PEAU_KSCHEDULING_GROUP@@@Z
 *     ?KiComputeGroupSchedulingRank@@YAXPEAU_KSCHEDULING_GROUP@@PEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     ?KiRecomputeGroupSchedulingRank@@YAXPEAU_KSCHEDULING_GROUP@@PEAU_KSCB@@PEAU_KPRCB@@@Z
 *     ?KiRemoveSchedulingGroupQueue@@YAXPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     EtwTraceIdealProcessor
 *     EtwTraceReadyQueueInsertion
 *     EtwTraceScbRankChange
 *     EtwTraceThreadAffinity
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     HvlNotifyLongSpinWait
 *     KeIsForceParkingEnabled
 *     KeWakeAddressAll
 *     KiAddThreadToScbQueue
 *     KiArmForceParkDutyCyclingForSharedReadyQueue
 *     KiCheckForMaxOverQuotaScb
 *     KiCheckPrcbAffinityEx
 *     KiCheckThreadAffinity
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiComputeNewPriority
 *     KiComputeThreadAffinity
 *     KiDeferredReadySingleThread
 *     KiEnterDeferredReadyState
 *     KiFlushSoftwareInterruptBatch
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiIsThreadExemptFromForcePark
 *     KiQueryQuantumReset
 *     KiShouldPreemptionBeDeferred
 *     KiTryScheduleNextForegroundBoost
 *     KiUpdateLocalReadyQueueStatisticsOnInsertion
 *     KiUpdateSoftParkElectionStatisticsOnInsertion
 *     KiUpdateThreadPriority
 *     KiUpdateVPBackingThreadPriority
 *     KiUpdateVpBackingThreadPriorityOnReadyQueueInsertion
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

void __fastcall KiQueueReadyThread(struct _KPRCB *a1, __int64 *a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  int v4; // esi
  ULONG_PTR v5; // r13
  __int64 *v6; // r14
  int v7; // r12d
  struct _KPRCB *v8; // r15
  struct _KSCHEDULING_GROUP *v9; // rdi
  struct _SINGLE_LIST_ENTRY *p_TracingListEntry; // r12
  struct _KSCB *i; // rbx
  unsigned int Rank; // r15d
  __int16 v13; // r14
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  _WORD *v16; // rcx
  __int64 Group; // rax
  __int64 v18; // r8
  _KTHREAD *NextThread; // rsi
  __int64 v20; // rcx
  unsigned __int64 v21; // r9
  char v22; // r14
  unsigned __int64 *v23; // r8
  int v24; // edx
  struct _SINGLE_LIST_ENTRY *v25; // rdi
  __int64 *v26; // rbx
  char *p_DeferredDispatchInterrupts; // rdi
  __int64 v28; // rax
  struct _KSCB *v29; // rdx
  _BYTE *SchedulerAssist; // rax
  char v31; // bl
  __int64 v32; // rsi
  unsigned __int64 SharedReadyQueueMask; // rdx
  _WORD *v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 SharedReadyQueue; // rbx
  _QWORD *v38; // rdi
  _QWORD *v39; // rdx
  _QWORD *v40; // rax
  _QWORD *v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  unsigned __int8 v47; // dl
  char v48; // r11
  char v49; // r10
  __int64 v50; // rdx
  unsigned __int64 v51; // r9
  unsigned __int64 *v52; // r8
  int v53; // eax
  struct _SINGLE_LIST_ENTRY *v54; // rdi
  int v55; // eax
  int v56; // r8d
  __int64 v57; // r9
  __int64 v58; // r10
  int v59; // r11d
  struct _LIST_ENTRY *v60; // rcx
  _LIST_ENTRY *v61; // rax
  struct _LIST_ENTRY *Blink; // rdx
  __int64 v63; // rcx
  struct _LIST_ENTRY *Flink; // rdx
  char v65; // di
  __int64 v66; // r8
  __int64 v67; // rdx
  unsigned __int64 v68; // rcx
  __int64 v69; // rcx
  bool v70; // al
  __int64 v71; // r8
  int v72; // edx
  bool v73; // r9
  struct _SINGLE_LIST_ENTRY *v74; // rbx
  unsigned int v75; // ebx
  struct _SINGLE_LIST_ENTRY *k; // rax
  struct _SINGLE_LIST_ENTRY *v77; // rbx
  unsigned int v78; // ebx
  struct _SINGLE_LIST_ENTRY *j; // rax
  int v80; // edi
  __int64 *v81; // [rsp+30h] [rbp-49h] BYREF
  int v82; // [rsp+38h] [rbp-41h]
  int v83; // [rsp+3Ch] [rbp-3Dh]
  int v84; // [rsp+40h] [rbp-39h]
  __int64 v85; // [rsp+48h] [rbp-31h] BYREF
  volatile signed __int64 *v86; // [rsp+50h] [rbp-29h]
  struct _SINGLE_LIST_ENTRY *v87; // [rsp+58h] [rbp-21h]
  unsigned __int64 v88; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int64 v89; // [rsp+68h] [rbp-11h] BYREF
  int v90; // [rsp+70h] [rbp-9h] BYREF
  __int128 v91; // [rsp+74h] [rbp-5h]
  int v95; // [rsp+F8h] [rbp+7Fh]

  v3 = *(_QWORD *)(a3 + 72);
  v4 = 0;
  v5 = a3;
  v6 = a2;
  v7 = *(unsigned __int8 *)(a3 + 565);
  v8 = a1;
  v84 = -1;
  v83 = -1;
  LOBYTE(v82) = 0;
  v87 = 0LL;
  v95 = v7;
  if ( *(_QWORD *)(a3 + 568) != KiCpuSetSequence && (*(_DWORD *)(a3 + 116) & 8) == 0 || v3 >= *(_QWORD *)(a3 + 32) )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a3 + 64), 0LL) )
    {
      _interlockedbittestandset((volatile signed __int32 *)(a3 + 120), 0xCu);
    }
    else
    {
      v84 = *(_DWORD *)(a3 + 588);
      if ( v3 >= *(_QWORD *)(a3 + 32) )
      {
        v65 = KiComputeNewPriority(a3, (__int64)a2, 1);
        if ( !KiUpdateVPBackingThreadPriority(v5, 0LL, v66, 0) )
        {
          KiUpdateThreadPriority(0LL, v67, v5, v65, 0);
        }
        v68 = v3 + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset(v5);
        if ( (*(_DWORD *)(v5 + 120) & 0x20) != 0 )
        {
          _interlockedbittestandreset((volatile signed __int32 *)(v5 + 120), 5u);
        }
        *(_QWORD *)(v5 + 32) = v68;
        KiTryScheduleNextForegroundBoost(v5);
        v7 = 0;
        v95 = 0;
      }
      if ( !KiCheckThreadAffinity(v5) && (unsigned int)KiComputeThreadAffinity(v69) )
      {
        if ( !KiCheckPrcbAffinityEx(*(_WORD **)(v5 + 576), (__int64)v8) )
        {
          _interlockedbittestandset((volatile signed __int32 *)(v5 + 120), 0xCu);
        }
        v80 = DWORD1(PerfGlobalGroupMask) >> 12;
        LOBYTE(v80) = (WORD2(PerfGlobalGroupMask) & 0x1000) != 0;
        v82 = v80;
      }
      v83 = *(_DWORD *)(v5 + 588);
      *(_QWORD *)(v5 + 64) = 0LL;
    }
  }
  v9 = *(struct _KSCHEDULING_GROUP **)(v5 + 104);
  if ( v9 )
  {
    p_TracingListEntry = 0LL;
    for ( i = (struct _KSCB *)((char *)v9 + v8->ScbOffset); ; v9 = (struct _KSCHEDULING_GROUP *)((char *)i
                                                                                               - a1->ScbOffset) )
    {
      Rank = i->Rank;
      v13 = i->PrcbLockFlags & 2;
      if ( (i->PrcbLockFlags & 4) != 0 )
      {
        if ( KiCheckMaxOverQuotaTransition(i, v9) )
        {
          if ( (*(_BYTE *)&i->0 & 1) != 0 )
          {
            KiRemoveSchedulingGroupQueue(a1, i, 1);
          }
        }
        else if ( i->GenerationCycles >= i->RankCycleTarget && (*(_BYTE *)&i->0 & 2) == 0 )
        {
          KiRecomputeGroupSchedulingRank(v9, i, a1);
        }
      }
      else
      {
        KiComputeGroupSchedulingRank(v9, a1, (union _KISOLATION_UNIT_LOCK_HANDLE *)a3, i);
      }
      if ( (WORD2(xmmword_140FC7B50) & 0x4000) != 0 && (Rank != i->Rank || (v13 != 0) != ((i->PrcbLockFlags >> 1) & 1)) )
      {
        i->PrcbLockFlags |= 0x100u;
        i->TracingListEntry.Next = p_TracingListEntry;
        p_TracingListEntry = &i->TracingListEntry;
      }
      v4 += i->Rank;
      i = i->Parent;
      if ( !i )
      {
        break;
      }
    }
    v5 = a3;
    v87 = p_TracingListEntry;
    v7 = v95;
    if ( KiIsThreadConstrainedBySchedulingGroup(a3) && KiShouldPreemptionBeDeferred(v63) && v4 )
    {
      v8 = a1;
      v6 = a2;
      if ( (*(_DWORD *)(a3 + 120) & 0xC00) == 0 )
      {
        _interlockedbittestandset((volatile signed __int32 *)(a3 + 120), 0xBu);
      }
    }
    else
    {
      v8 = a1;
      v6 = a2;
    }
  }
  v14 = 0LL;
  if ( *(char *)(v5 + 195) >= KiRebalanceMinPriority || (v8->IdleState & 0x10) != 0 )
  {
    v15 = *(_QWORD *)(v5 + 104);
    if ( !v15 || !KiCheckForMaxOverQuotaScb(v15 + v8->ScbOffset) )
    {
      v16 = *(_WORD **)(v5 + 576);
      Group = v8->Group;
      if ( (unsigned __int16)Group >= *v16 )
      {
        v18 = 0LL;
      }
      else
      {
        v18 = *(_QWORD *)&v16[4 * Group + 4];
      }
      v14 = v18 & v8->SchedulerSubNode->IdleNonParkedCpuSet;
    }
  }
  if ( (*(_DWORD *)(v5 + 120) & 0x1000) != 0 || v14 )
  {
    NextThread = v8->NextThread;
    KiEnterDeferredReadyState(v5);
    v20 = *v6;
    v21 = *v6 & 0xFFFFFFFFFFFFFFFEuLL;
    v22 = 1;
    v89 = v21;
    if ( (v20 & 1) != 0 )
    {
      v23 = (unsigned __int64 *)(*(_QWORD *)(v21 + 36440) + 8LL);
      v24 = **(unsigned __int8 **)(v21 + 36440);
      if ( !**(_BYTE **)(v21 + 36440) )
      {
LABEL_22:
        v25 = v87;
        *a2 = 0LL;
        if ( v25 )
        {
          v77 = v25;
          do
          {
            EtwTraceScbRankChange(
              (__int64)&v77[-54] - v8->ScbOffset,
              v8->Number,
              HIDWORD(v77[-39].Next),
              ((__int64)v77[-40].Next & 2) != 0);
            v77 = v77->Next;
          }
          while ( v77 );
          v78 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)&v8->PrcbLock, 0LL) )
          {
            do
            {
              if ( (++v78 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v78);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( v8->PrcbLock );
          }
          for ( j = v25->Next; ; j = j->Next )
          {
            LOWORD(v25[-40].Next) &= ~0x100u;
            v25->Next = 0LL;
            v25 = j;
            if ( !j )
            {
              break;
            }
          }
          _InterlockedAnd64((volatile signed __int64 *)&v8->PrcbLock, 0LL);
        }
        _interlockedbittestandreset((volatile signed __int32 *)(v5 + 120), 0xCu);
        v81 = 0LL;
        *(_BYTE *)(v5 + 565) = v7;
        KiDeferredReadySingleThread(v8, v5, (__int64 *)&v81, 0LL);
        v26 = v81;
        if ( v81 )
        {
          v81 = (__int64 *)*v81;
          do
          {
            KiDeferredReadySingleThread(v8, (__int64)(v26 - 27), (__int64 *)&v81, 0LL);
            v26 = v81;
            ++v22;
            if ( v81 )
            {
              v81 = (__int64 *)*v81;
            }
            p_DeferredDispatchInterrupts = (char *)&v8->DeferredDispatchInterrupts;
            if ( (v22 & 0xF) == 0 )
            {
              KiFlushSoftwareInterruptBatch((char *)&v8->DeferredDispatchInterrupts);
            }
          }
          while ( v26 );
        }
        else
        {
          p_DeferredDispatchInterrupts = (char *)&v8->DeferredDispatchInterrupts;
        }
        KiFlushSoftwareInterruptBatch(p_DeferredDispatchInterrupts);
        if ( !NextThread && v8->CurrentThread != v8->IdleThread && v8->NextThread )
        {
          if ( v8->NestingLevel )
          {
            v8->InterruptRequest = 1;
          }
          else
          {
            v91 = 0LL;
            if ( KiAmdTprLowerInterruptDelayDynamicWorkaround )
            {
              v70 = HalpDisableInterrupts();
              v72 = *(_DWORD *)(v71 + 168);
              v73 = v70;
              *(_DWORD *)(v71 + 168) = v72 | 4;
              if ( !v72 )
              {
                __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
              }
              if ( v73 )
              {
                _enable();
              }
            }
            v90 = 5;
            HalpInterruptSendIpi(&v90, 0x2Fu);
          }
        }
        goto LABEL_72;
      }
    }
    else
    {
      v23 = &v89;
      v24 = 1;
    }
    do
    {
      _InterlockedAnd64((volatile signed __int64 *)(v23[--v24] + 48), 0LL);
    }
    while ( v24 );
    goto LABEL_22;
  }
  *(_BYTE *)(v5 + 565) = 0;
  *(_DWORD *)(v5 + 436) = SharedUserData.TickCount.LowPart;
  v28 = *(_QWORD *)(v5 + 104);
  if ( v28 )
  {
    v29 = (struct _KSCB *)(v28 + v8->ScbOffset);
  }
  else
  {
    v29 = 0LL;
  }
  SchedulerAssist = v8->SchedulerAssist;
  if ( SchedulerAssist )
  {
    SchedulerAssist[16] = 0;
  }
  v31 = 0;
  *(_BYTE *)(v5 + 388) = 1;
  if ( v29 )
  {
    v55 = *(_DWORD *)(v5 + 120);
    if ( (v55 & 0xC00) == 0 )
    {
      v56 = 0;
      if ( *(char *)(v5 + 195) < 16 && (v55 & 0x200) == 0 && !KiShouldPreemptionBeDeferred(v5) )
      {
        if ( KiCheckForMaxOverQuotaScb((__int64)v29) )
        {
          v56 = -1;
        }
        else
        {
          do
          {
            v56 += *(_DWORD *)(v57 + 124);
            if ( v58 )
            {
              v59 += **(_DWORD **)(v57 + 128);
            }
            else if ( v56 )
            {
              break;
            }
            v57 = *(_QWORD *)(v57 + 416);
          }
          while ( v57 );
          if ( v59 )
          {
            v31 = 1;
          }
        }
      }
      if ( v56 )
      {
        KiAddThreadToScbQueue(v8, v29, v5, v7);
        v48 = 2;
        goto LABEL_64;
      }
    }
  }
  v32 = *(char *)(v5 + 195);
  if ( (*(_DWORD *)(v5 + 120) & 0x400000) != 0 )
  {
    _InterlockedOr(*(volatile signed __int32 **)(v5 + 968), 0x40000u);
  }
  KiUpdateVpBackingThreadPriorityOnReadyQueueInsertion(v5);
  SharedReadyQueueMask = v8->SharedReadyQueueMask;
  if ( (*(_DWORD *)(v5 + 120) & 0x2000) != 0 && SharedReadyQueueMask )
  {
    v34 = *(_WORD **)(v5 + 576);
    v35 = v8->Group;
    v36 = (unsigned __int16)v35 >= *v34 ? 0LL : *(_QWORD *)&v34[4 * v35 + 4];
    if ( (SharedReadyQueueMask & v36) == SharedReadyQueueMask && !v31 )
    {
      SharedReadyQueue = (__int64)v8->SharedReadyQueue;
      v86 = (volatile signed __int64 *)SharedReadyQueue;
      v38 = (_QWORD *)(SharedReadyQueue + 16 * (v32 + 4));
      v85 = 0LL;
      v39 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)SharedReadyQueue, (__int64)&v85);
      if ( v39 )
      {
        KxWaitForLockOwnerShip((__int64)&v85, v39);
      }
      v40 = (_QWORD *)(v5 + 216);
      if ( !v7 )
      {
        v41 = (_QWORD *)v38[1];
        if ( (_QWORD *)*v41 != v38 )
        {
          goto LABEL_52;
        }
        *v40 = v38;
        *(_QWORD *)(v5 + 224) = v41;
        *v41 = v40;
        v38[1] = v40;
LABEL_55:
        *(_DWORD *)(SharedReadyQueue + 8) |= 1 << v32;
        *(_DWORD *)(v5 + 536) |= 0x80000000;
        if ( ++*(_DWORD *)(SharedReadyQueue + 12) == 1 )
        {
          _InterlockedOr64(
            (volatile signed __int64 *)(*(_QWORD *)(SharedReadyQueue + 720) + 392LL),
            *(_QWORD *)(SharedReadyQueue + 712));
        }
        v43 = *(unsigned int *)(v5 + 84);
        *(_DWORD *)(v5 + 1784) = v43;
        *(_QWORD *)(SharedReadyQueue + 16) += v43;
        KiUpdateSoftParkElectionStatisticsOnInsertion(SharedReadyQueue, v5);
        if ( (unsigned __int8)KeIsForceParkingEnabled(v45, v44)
          && (v8->IdleState & 0x20) != 0
          && !KiIsThreadExemptFromForcePark(v5) )
        {
          KiArmForceParkDutyCyclingForSharedReadyQueue((__int64)v8, SharedReadyQueue);
        }
        _m_prefetchw(&v85);
        v46 = v85;
        if ( !v85 )
        {
          if ( (__int64 *)_InterlockedCompareExchange64(v86, 0LL, (signed __int64)&v85) == &v85 )
          {
LABEL_63:
            v48 = 1;
            goto LABEL_64;
          }
          v46 = KxWaitForLockChainValid(&v85);
        }
        v85 = 0LL;
        v47 = (unsigned __int8)v86;
        if ( ((v47 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v46 + 8), (__int64)v86)) & 4) != 0 )
        {
          KeWakeAddressAll(v46 + 8);
        }
        goto LABEL_63;
      }
      v42 = *v38;
      if ( *(_QWORD **)(*v38 + 8LL) == v38 )
      {
        *v40 = v42;
        *(_QWORD *)(v5 + 224) = v38;
        *(_QWORD *)(v42 + 8) = v40;
        *v38 = v40;
        _bittestandreset(&v8->AffinitizedSelectionMask, v32);
        goto LABEL_55;
      }
LABEL_52:
      __fastfail(3u);
    }
  }
  v60 = (struct _LIST_ENTRY *)(v5 + 216);
  v61 = &v8->DispatcherReadyListHead[v32];
  if ( v7 )
  {
    Flink = v61->Flink;
    if ( v61->Flink->Blink != v61 )
    {
      goto LABEL_52;
    }
    v60->Flink = Flink;
    *(_QWORD *)(v5 + 224) = v61;
    Flink->Blink = v60;
    v61->Flink = v60;
    _bittestandset(&v8->AffinitizedSelectionMask, v32);
  }
  else
  {
    Blink = v61->Blink;
    if ( Blink->Flink != v61 )
    {
      goto LABEL_52;
    }
    v60->Flink = v61;
    *(_QWORD *)(v5 + 224) = Blink;
    Blink->Flink = v60;
    v61->Blink = v60;
  }
  v8->ReadySummary |= 1 << v32;
  KiUpdateLocalReadyQueueStatisticsOnInsertion((__int64)v8, v5);
  v48 = 0;
LABEL_64:
  v49 = 0;
  if ( (WORD2(xmmword_140FC7B50) & 0x800) != 0 )
  {
    v49 = 1;
    _InterlockedIncrement16((volatile signed __int16 *)(v5 + 868));
  }
  v50 = *a2;
  v51 = *a2 & 0xFFFFFFFFFFFFFFFEuLL;
  v88 = v51;
  if ( (v50 & 1) == 0 )
  {
    v52 = &v88;
    v53 = 1;
    do
    {
LABEL_68:
      _InterlockedAnd64((volatile signed __int64 *)(v52[--v53] + 48), 0LL);
    }
    while ( v53 );
    goto LABEL_69;
  }
  v52 = (unsigned __int64 *)(*(_QWORD *)(v51 + 36440) + 8LL);
  v53 = **(unsigned __int8 **)(v51 + 36440);
  if ( **(_BYTE **)(v51 + 36440) )
  {
    goto LABEL_68;
  }
LABEL_69:
  *a2 = 0LL;
  if ( v49 )
  {
    EtwTraceReadyQueueInsertion(v5, v8->Number, v48, 0LL);
    _InterlockedDecrement16((volatile signed __int16 *)(v5 + 868));
  }
  v54 = v87;
  if ( v87 )
  {
    v74 = v87;
    do
    {
      EtwTraceScbRankChange(
        (__int64)&v74[-54] - v8->ScbOffset,
        v8->Number,
        HIDWORD(v74[-39].Next),
        ((__int64)v74[-40].Next & 2) != 0);
      v74 = v74->Next;
    }
    while ( v74 );
    v75 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&v8->PrcbLock, 0LL) )
    {
      do
      {
        if ( (++v75 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v75);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( v8->PrcbLock );
    }
    for ( k = v54->Next; ; k = k->Next )
    {
      LOWORD(v54[-40].Next) &= ~0x100u;
      v54->Next = 0LL;
      v54 = k;
      if ( !k )
      {
        break;
      }
    }
    _InterlockedAnd64((volatile signed __int64 *)&v8->PrcbLock, 0LL);
  }
LABEL_72:
  if ( (_BYTE)v82 )
  {
    EtwTraceThreadAffinity(
      v5,
      *(_WORD *)(v5 + 584),
      (*(_DWORD *)(v5 + 116) & 8) != 0,
      0,
      *(unsigned __int16 **)(v5 + 576),
      1334);
  }
  if ( v84 != v83 && (xmmword_140FC7B50 & 0x8000000) != 0 )
  {
    EtwTraceIdealProcessor(v5, 1350, v84, v83);
  }
}
