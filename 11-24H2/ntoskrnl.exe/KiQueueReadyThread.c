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
 *     KeYieldProcessorEx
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
  __int64 v5; // r13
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
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  _KSOFTWARE_INTERRUPT_BATCH *p_DeferredDispatchInterrupts; // rdi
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
  int v44; // eax
  int v45; // r8d
  __int64 v46; // r9
  __int64 v47; // r10
  int v48; // r11d
  char v49; // r11
  struct _LIST_ENTRY *v50; // rcx
  _LIST_ENTRY *v51; // rax
  struct _LIST_ENTRY *Blink; // rdx
  __int64 v53; // rax
  unsigned __int8 v54; // dl
  char v55; // r10
  __int64 v56; // rdx
  unsigned __int64 v57; // r9
  unsigned __int64 *v58; // r8
  int v59; // eax
  struct _SINGLE_LIST_ENTRY *v60; // rdi
  __int64 v61; // rcx
  struct _LIST_ENTRY *Flink; // rdx
  char v63; // di
  __int64 v64; // r8
  __int64 v65; // rdx
  unsigned __int64 v66; // rcx
  _KTHREAD *v67; // rcx
  bool v68; // al
  __int64 v69; // r8
  int v70; // edx
  bool v71; // r9
  struct _SINGLE_LIST_ENTRY *v72; // rbx
  unsigned int v73; // ebx
  struct _SINGLE_LIST_ENTRY *k; // rax
  struct _SINGLE_LIST_ENTRY *v75; // rbx
  unsigned int v76; // ebx
  struct _SINGLE_LIST_ENTRY *j; // rax
  int v78; // edi
  struct _SINGLE_LIST_ENTRY v79; // [rsp+30h] [rbp-49h] BYREF
  __int128 v80; // [rsp+38h] [rbp-41h] BYREF
  int v81; // [rsp+48h] [rbp-31h]
  int v82; // [rsp+4Ch] [rbp-2Dh]
  int v83; // [rsp+50h] [rbp-29h]
  struct _SINGLE_LIST_ENTRY *v84; // [rsp+58h] [rbp-21h]
  int v85; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int64 v86; // [rsp+68h] [rbp-11h] BYREF
  unsigned __int64 v87; // [rsp+70h] [rbp-9h] BYREF
  int v88; // [rsp+78h] [rbp-1h] BYREF
  __int128 v89; // [rsp+7Ch] [rbp+3h]
  int v93; // [rsp+F8h] [rbp+7Fh]

  v3 = *(_QWORD *)(a3 + 72);
  v4 = 0;
  v5 = a3;
  v6 = a2;
  v7 = *(unsigned __int8 *)(a3 + 565);
  v8 = a1;
  v83 = -1;
  v82 = -1;
  LOBYTE(v81) = 0;
  v84 = 0LL;
  v93 = v7;
  if ( *(_QWORD *)(a3 + 568) != KiCpuSetSequence && (*(_DWORD *)(a3 + 116) & 8) == 0 || v3 >= *(_QWORD *)(a3 + 32) )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a3 + 64), 0LL) )
    {
      _interlockedbittestandset((volatile signed __int32 *)(a3 + 120), 0xCu);
    }
    else
    {
      v83 = *(_DWORD *)(a3 + 588);
      if ( v3 >= *(_QWORD *)(a3 + 32) )
      {
        v63 = KiComputeNewPriority((struct _KTHREAD *)a3, (__int64)a2, 1);
        if ( !KiUpdateVPBackingThreadPriority(v5, 0LL, v64, 0) )
        {
          KiUpdateThreadPriority(0LL, v65, (struct _KTHREAD *)v5, v63, 0);
        }
        v66 = v3 + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset((struct _KTHREAD *)v5);
        if ( (*(_DWORD *)(v5 + 120) & 0x20) != 0 )
        {
          _interlockedbittestandreset((volatile signed __int32 *)(v5 + 120), 5u);
        }
        *(_QWORD *)(v5 + 32) = v66;
        KiTryScheduleNextForegroundBoost(v5);
        v7 = 0;
        v93 = 0;
      }
      if ( !KiCheckThreadAffinity(v5) && (unsigned int)KiComputeThreadAffinity(v67) )
      {
        if ( !KiCheckPrcbAffinityEx(*(struct _KAFFINITY_EX **)(v5 + 576), v8) )
        {
          _interlockedbittestandset((volatile signed __int32 *)(v5 + 120), 0xCu);
        }
        v78 = DWORD1(PerfGlobalGroupMask[0]) >> 12;
        LOBYTE(v78) = (WORD2(PerfGlobalGroupMask[0]) & 0x1000) != 0;
        v81 = v78;
      }
      v82 = *(_DWORD *)(v5 + 588);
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
      if ( (WORD2(xmmword_140FC7B10) & 0x4000) != 0 && (Rank != i->Rank || (v13 != 0) != ((i->PrcbLockFlags >> 1) & 1)) )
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
    v84 = p_TracingListEntry;
    v7 = v93;
    if ( KiIsThreadConstrainedBySchedulingGroup((struct _KTHREAD *)a3) && KiShouldPreemptionBeDeferred(v61) && v4 )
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
    if ( !v15 || !KiCheckForMaxOverQuotaScb((struct _KSCB *)(v15 + v8->ScbOffset)) )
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
    v87 = v21;
    if ( (v20 & 1) != 0 )
    {
      v23 = (unsigned __int64 *)(*(_QWORD *)(v21 + 36440) + 8LL);
      v24 = **(unsigned __int8 **)(v21 + 36440);
      if ( !**(_BYTE **)(v21 + 36440) )
      {
LABEL_22:
        v25 = v84;
        *a2 = 0LL;
        if ( v25 )
        {
          v75 = v25;
          do
          {
            EtwTraceScbRankChange(
              (__int64)&v75[-54] - v8->ScbOffset,
              v8->Number,
              HIDWORD(v75[-39].Next),
              ((__int64)v75[-40].Next & 2) != 0);
            v75 = v75->Next;
          }
          while ( v75 );
          v76 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)&v8->PrcbLock, 0LL) )
          {
            do
            {
              if ( (++v76 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v76);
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
        v79.Next = 0LL;
        *(_BYTE *)(v5 + 565) = v7;
        KiDeferredReadySingleThread(v8, v5, &v79, 0LL);
        Next = v79.Next;
        if ( v79.Next )
        {
          v79.Next = v79.Next->Next;
          do
          {
            KiDeferredReadySingleThread(v8, (__int64)&Next[-27], &v79, 0LL);
            Next = v79.Next;
            ++v22;
            if ( v79.Next )
            {
              v79.Next = v79.Next->Next;
            }
            p_DeferredDispatchInterrupts = &v8->DeferredDispatchInterrupts;
            if ( (v22 & 0xF) == 0 )
            {
              KiFlushSoftwareInterruptBatch(&v8->DeferredDispatchInterrupts);
            }
          }
          while ( Next );
        }
        else
        {
          p_DeferredDispatchInterrupts = &v8->DeferredDispatchInterrupts;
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
            v89 = 0LL;
            if ( KiAmdTprLowerInterruptDelayDynamicWorkaround )
            {
              v68 = HalpDisableInterrupts();
              v70 = *(_DWORD *)(v69 + 168);
              v71 = v68;
              *(_DWORD *)(v69 + 168) = v70 | 4;
              if ( !v70 )
              {
                __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
              }
              if ( v71 )
              {
                _enable();
              }
            }
            v88 = 5;
            HalpInterruptSendIpi(&v88, 0x2Fu);
          }
        }
        goto LABEL_94;
      }
    }
    else
    {
      v23 = &v87;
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
    v44 = *(_DWORD *)(v5 + 120);
    if ( (v44 & 0xC00) == 0 )
    {
      v45 = 0;
      if ( *(char *)(v5 + 195) < 16 && (v44 & 0x200) == 0 && !KiShouldPreemptionBeDeferred(v5) )
      {
        if ( KiCheckForMaxOverQuotaScb(v29) )
        {
          v45 = -1;
        }
        else
        {
          do
          {
            v45 += *(_DWORD *)(v46 + 124);
            if ( v47 )
            {
              v48 += **(_DWORD **)(v46 + 128);
            }
            else if ( v45 )
            {
              break;
            }
            v46 = *(_QWORD *)(v46 + 416);
          }
          while ( v46 );
          if ( v48 )
          {
            v31 = 1;
          }
        }
      }
      if ( v45 )
      {
        KiAddThreadToScbQueue(v8, v29, v5, v7);
        v49 = 2;
        goto LABEL_86;
      }
    }
  }
  v32 = *(char *)(v5 + 195);
  if ( (*(_DWORD *)(v5 + 120) & 0x400000) != 0 )
  {
    _InterlockedOr(*(volatile signed __int32 **)(v5 + 968), 0x40000u);
  }
  KiUpdateVpBackingThreadPriorityOnReadyQueueInsertion((struct _KTHREAD *)v5);
  SharedReadyQueueMask = v8->SharedReadyQueueMask;
  if ( (*(_DWORD *)(v5 + 120) & 0x2000) != 0 && SharedReadyQueueMask )
  {
    v34 = *(_WORD **)(v5 + 576);
    v35 = v8->Group;
    v36 = (unsigned __int16)v35 >= *v34 ? 0LL : *(_QWORD *)&v34[4 * v35 + 4];
    if ( (SharedReadyQueueMask & v36) == SharedReadyQueueMask && !v31 )
    {
      SharedReadyQueue = (__int64)v8->SharedReadyQueue;
      v38 = (_QWORD *)(SharedReadyQueue + 16 * (v32 + 4));
      v80 = 0LL;
      if ( (KiVelocityFlags & 0x200000) != 0 )
      {
        *((_QWORD *)&v80 + 1) = SharedReadyQueue;
        *(_QWORD *)&v80 = 0LL;
        v39 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)SharedReadyQueue, (__int64)&v80);
        if ( v39 )
        {
          KxWaitForLockOwnerShip((__int64)&v80, v39);
        }
      }
      else
      {
        v85 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)SharedReadyQueue, 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v85);
          }
          while ( *(_QWORD *)SharedReadyQueue );
        }
      }
      v40 = (_QWORD *)(v5 + 216);
      if ( !v7 )
      {
        v41 = (_QWORD *)v38[1];
        if ( (_QWORD *)*v41 != v38 )
        {
          goto LABEL_53;
        }
        *v40 = v38;
        *(_QWORD *)(v5 + 224) = v41;
        *v41 = v40;
        v38[1] = v40;
LABEL_59:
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
        if ( KeIsForceParkingEnabled()
          && (v8->IdleState & 0x20) != 0
          && !KiIsThreadExemptFromForcePark((struct _KTHREAD *)v5) )
        {
          KiArmForceParkDutyCyclingForSharedReadyQueue((__int64)v8, SharedReadyQueue);
        }
        if ( (KiVelocityFlags & 0x200000) == 0 )
        {
          _InterlockedAnd64((volatile signed __int64 *)SharedReadyQueue, 0LL);
LABEL_85:
          v49 = 1;
          goto LABEL_86;
        }
        _m_prefetchw(&v80);
        v53 = v80;
        if ( !(_QWORD)v80 )
        {
          if ( (__int128 *)_InterlockedCompareExchange64(
                             *((volatile signed __int64 **)&v80 + 1),
                             0LL,
                             (signed __int64)&v80) == &v80 )
          {
            goto LABEL_85;
          }
          v53 = KxWaitForLockChainValid((__int64 *)&v80);
        }
        *(_QWORD *)&v80 = 0LL;
        v54 = BYTE8(v80);
        if ( ((v54 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v53 + 8), *((__int64 *)&v80 + 1))) & 4) != 0 )
        {
          KeWakeAddressAll(v53 + 8);
        }
        goto LABEL_85;
      }
      v42 = *v38;
      if ( *(_QWORD **)(*v38 + 8LL) == v38 )
      {
        *v40 = v42;
        *(_QWORD *)(v5 + 224) = v38;
        *(_QWORD *)(v42 + 8) = v40;
        *v38 = v40;
        _bittestandreset(&v8->AffinitizedSelectionMask, v32);
        goto LABEL_59;
      }
LABEL_53:
      __fastfail(3u);
    }
  }
  v50 = (struct _LIST_ENTRY *)(v5 + 216);
  v51 = &v8->DispatcherReadyListHead[v32];
  if ( v7 )
  {
    Flink = v51->Flink;
    if ( v51->Flink->Blink != v51 )
    {
      goto LABEL_53;
    }
    v50->Flink = Flink;
    *(_QWORD *)(v5 + 224) = v51;
    Flink->Blink = v50;
    v51->Flink = v50;
    _bittestandset(&v8->AffinitizedSelectionMask, v32);
  }
  else
  {
    Blink = v51->Blink;
    if ( Blink->Flink != v51 )
    {
      goto LABEL_53;
    }
    v50->Flink = v51;
    *(_QWORD *)(v5 + 224) = Blink;
    Blink->Flink = v50;
    v51->Blink = v50;
  }
  v8->ReadySummary |= 1 << v32;
  KiUpdateLocalReadyQueueStatisticsOnInsertion(v8, v5);
  v49 = 0;
LABEL_86:
  v55 = 0;
  if ( (WORD2(xmmword_140FC7B10) & 0x800) != 0 )
  {
    v55 = 1;
    _InterlockedIncrement16((volatile signed __int16 *)(v5 + 868));
  }
  v56 = *a2;
  v57 = *a2 & 0xFFFFFFFFFFFFFFFEuLL;
  v86 = v57;
  if ( (v56 & 1) == 0 )
  {
    v58 = &v86;
    v59 = 1;
    do
    {
LABEL_90:
      _InterlockedAnd64((volatile signed __int64 *)(v58[--v59] + 48), 0LL);
    }
    while ( v59 );
    goto LABEL_91;
  }
  v58 = (unsigned __int64 *)(*(_QWORD *)(v57 + 36440) + 8LL);
  v59 = **(unsigned __int8 **)(v57 + 36440);
  if ( **(_BYTE **)(v57 + 36440) )
  {
    goto LABEL_90;
  }
LABEL_91:
  *a2 = 0LL;
  if ( v55 )
  {
    EtwTraceReadyQueueInsertion(v5, v8->Number, v49, 0LL);
    _InterlockedDecrement16((volatile signed __int16 *)(v5 + 868));
  }
  v60 = v84;
  if ( v84 )
  {
    v72 = v84;
    do
    {
      EtwTraceScbRankChange(
        (__int64)&v72[-54] - v8->ScbOffset,
        v8->Number,
        HIDWORD(v72[-39].Next),
        ((__int64)v72[-40].Next & 2) != 0);
      v72 = v72->Next;
    }
    while ( v72 );
    v73 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&v8->PrcbLock, 0LL) )
    {
      do
      {
        if ( (++v73 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v73);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( v8->PrcbLock );
    }
    for ( k = v60->Next; ; k = k->Next )
    {
      LOWORD(v60[-40].Next) &= ~0x100u;
      v60->Next = 0LL;
      v60 = k;
      if ( !k )
      {
        break;
      }
    }
    _InterlockedAnd64((volatile signed __int64 *)&v8->PrcbLock, 0LL);
  }
LABEL_94:
  if ( (_BYTE)v81 )
  {
    EtwTraceThreadAffinity(
      v5,
      *(_WORD *)(v5 + 584),
      (*(_DWORD *)(v5 + 116) & 8) != 0,
      0,
      *(unsigned __int16 **)(v5 + 576),
      0x536u);
  }
  if ( v83 != v82 && (xmmword_140FC7B10 & 0x8000000) != 0 )
  {
    EtwTraceIdealProcessor(v5, 0x546u, v83, v82);
  }
}
