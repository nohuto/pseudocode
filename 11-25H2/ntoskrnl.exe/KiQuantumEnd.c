/*
 * XREFs of KiQuantumEnd
 * Callers:
 *     KiDispatchInterrupt
 *     KiIdleLoop
 * Callees:
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     EtwTraceAntiStarvationBoost
 *     HvlNotifyLongSpinWait
 *     KeCheckAndApplyBamQos
 *     KeCheckAndApplyBamQosV1
 *     KeIsUserVaAccessAllowed
 *     KeWakeAddressAll
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessPreContextSwitch
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAcquireThreadStateLockForWrite
 *     KiCaptureTotalCyclesCurrentThread
 *     KiCheckPreferredHeteroProcessor
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCommitRescheduleContext
 *     KiComputeThreadPriority
 *     KiDeferredReadyThread
 *     KiDowngradeIsolationUnitLockHandle
 *     KiEnterDeferredReadyState
 *     KiFlushSoftwareInterruptBatch
 *     KiGroupSchedulingQuantumEnd
 *     KiQueryQuantumReset
 *     KiQueueReadyThread
 *     KiReadGuestSchedulerAssistPriority
 *     KiReadyDeferredReadyList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiScanSharedReadyThreads
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KiSwapContext
 *     KiTryScheduleNextForegroundBoost
 *     KiUpdatePriorityMatrixForRunningTransition
 *     KiUpdateSoftParkElectionStatisticsOnRemoval
 *     KiUpdateThreadPriority
 *     KiUpdateVPBackingThreadPriority
 *     KxWaitForLockChainValid
 *     KzRefreshWorkloadProperties
 *     memset_0
 */

void __fastcall KiQuantumEnd(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KPRCB *CurrentPrcb; // r11
  char v4; // si
  ULONG_PTR CurrentThread; // rdi
  unsigned __int64 v6; // r12
  unsigned int v7; // ebx
  int v8; // ecx
  int QuantumReset; // ebx
  char v10; // r15
  char v11; // dl
  char v12; // al
  char v13; // cl
  struct _KPRCB *v14; // r11
  __int64 v15; // rbx
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rax
  _KPRCB **Prcbs; // rsi
  __int64 ProcessorCount; // r14
  _KPRCB *v19; // rdi
  unsigned int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  unsigned __int64 *v24; // r8
  int v25; // edx
  unsigned int v26; // ebx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  _WORD *v30; // rcx
  __int64 v31; // rcx
  unsigned __int8 v32; // al
  __int64 v33; // rbx
  unsigned __int64 *v34; // r8
  int v35; // edx
  unsigned __int64 v36; // r9
  __int64 v37; // rax
  unsigned __int8 v38; // cl
  char v39; // r15
  __int64 SharedReadyQueue; // rdx
  _KCORE_CONTROL_BLOCK *v41; // rax
  _KPRCB **v42; // rsi
  __int64 v43; // r14
  _KPRCB *v44; // rdi
  unsigned int v45; // ebx
  unsigned int ReadySummary; // r12d
  int v47; // r12d
  _LIST_ENTRY *DispatcherReadyListHead; // rdx
  unsigned int QueueIndex; // r13d
  _QWORD *v50; // r10
  int v51; // r8d
  unsigned int v52; // esi
  unsigned int v53; // r12d
  unsigned int v54; // eax
  unsigned __int8 v55; // r9
  _LIST_ENTRY *v56; // r15
  _LIST_ENTRY *Flink; // r14
  __int64 p_Blink; // rbx
  bool v59; // cl
  bool v60; // zf
  _LIST_ENTRY *v61; // rdi
  int GuestSchedulerAssistPriority; // eax
  int v63; // esi
  struct _LIST_ENTRY *v64; // rcx
  struct _LIST_ENTRY *Blink; // rax
  __int64 v66; // rcx
  int v67; // edx
  unsigned int v68; // ebx
  unsigned __int64 *v69; // r8
  unsigned __int64 v70; // r9
  int v71; // edx
  unsigned __int64 v72; // r12
  __int64 v73; // rdi
  char v74; // r14
  unsigned __int64 v75; // rsi
  int v76; // ebx
  __int16 v77; // cx
  __int64 v78; // rdx
  unsigned __int64 v79; // rcx
  _KCORE_CONTROL_BLOCK *v80; // rax
  _KPRCB **v81; // rsi
  __int64 v82; // r14
  _KPRCB *v83; // rdi
  unsigned int v84; // ebx
  int v85; // eax
  __int64 v86; // r14
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rdi
  unsigned int v88; // r8d
  __int64 v89; // r9
  struct _KPRCB *v90; // r13
  int v91; // edx
  char v92; // r10
  __int64 v93; // rcx
  __int64 v94; // rax
  unsigned int i; // r8d
  _BYTE *v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // rax
  char v99; // cl
  unsigned int j; // edx
  _KI_RESCHEDULE_CONTEXT_ENTRY *v101; // rax
  char v102; // al
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  char v104; // si
  unsigned int k; // esi
  __int64 v106; // r8
  __int64 NextThread; // rbx
  bool IsUserVaAccessAllowed; // di
  unsigned int v109; // r8d
  int v110; // edx
  unsigned __int64 v111; // r8
  unsigned __int64 *v112; // r14
  struct _KPRCB *v113; // [rsp+30h] [rbp-89h]
  unsigned __int64 v114; // [rsp+38h] [rbp-81h] BYREF
  int v115; // [rsp+40h] [rbp-79h]
  _QWORD *v116; // [rsp+48h] [rbp-71h]
  ULONG_PTR v117; // [rsp+50h] [rbp-69h]
  struct _SINGLE_LIST_ENTRY v118; // [rsp+58h] [rbp-61h] BYREF
  __int128 v119; // [rsp+60h] [rbp-59h] BYREF
  unsigned int v120; // [rsp+70h] [rbp-49h]
  unsigned int v121; // [rsp+74h] [rbp-45h]
  __int64 v122; // [rsp+78h] [rbp-41h] BYREF
  unsigned __int64 *v123; // [rsp+80h] [rbp-39h]
  __int64 v124; // [rsp+88h] [rbp-31h] BYREF
  volatile __int64 *v125; // [rsp+90h] [rbp-29h] BYREF
  unsigned __int64 v126; // [rsp+98h] [rbp-21h] BYREF
  unsigned __int64 v127; // [rsp+A0h] [rbp-19h] BYREF
  _LIST_ENTRY *v128; // [rsp+A8h] [rbp-11h]
  unsigned __int64 v129; // [rsp+B0h] [rbp-9h] BYREF
  unsigned __int64 v130; // [rsp+B8h] [rbp-1h] BYREF
  __int128 v131; // [rsp+C0h] [rbp+7h]
  char v132; // [rsp+120h] [rbp+67h]
  int v133; // [rsp+128h] [rbp+6Fh]
  unsigned int v134; // [rsp+130h] [rbp+77h]
  int v135; // [rsp+138h] [rbp+7Fh]

  CurrentPrcb = KeGetCurrentPrcb();
  v4 = 0;
  v123 = 0LL;
  v118.Next = 0LL;
  v132 = 0;
  CurrentThread = (ULONG_PTR)CurrentPrcb->CurrentThread;
  v113 = CurrentPrcb;
  v114 = 0LL;
  v117 = CurrentThread;
  if ( (_KTHREAD *)CurrentThread == CurrentPrcb->IdleThread )
  {
    goto LABEL_75;
  }
  v6 = *(_QWORD *)(CurrentThread + 72);
  v7 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(CurrentThread + 64), 0LL) )
  {
    do
    {
      if ( (++v7 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v7);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(CurrentThread + 64) );
  }
  if ( v6 >= *(_QWORD *)(CurrentThread + 32) )
  {
    v8 = *(_DWORD *)(CurrentThread + 120);
    if ( (v8 & 0x100) != 0 && *(char *)(CurrentThread + 195) >= 16 )
    {
      QuantumReset = 127;
LABEL_47:
      v26 = KiCyclesPerClockQuantum * QuantumReset;
      if ( (*(_DWORD *)(CurrentThread + 120) & 0x20) != 0 )
      {
        _interlockedbittestandreset((volatile signed __int32 *)(CurrentThread + 120), 5u);
      }
      *(_QWORD *)(CurrentThread + 32) = v6 + v26;
      if ( v113->GroupSetMember != v113->CoreProcessorSet
        && !_bittestandreset((signed __int32 *)(CurrentThread + 116), 7u)
        && (v113->CoreProcessorSet & (v113->GroupSetMember | v113->SchedulerSubNode->IdleCpuSet)) != v113->CoreProcessorSet )
      {
        v27 = *(_QWORD *)(*((_QWORD *)&KiProcessorBlock + *(unsigned int *)(CurrentThread + 588)) + 192LL);
        v28 = *(_QWORD *)(v27 + 24) & *(_QWORD *)(v27 + 80);
        v29 = *(unsigned __int16 *)(v27 + 136);
        v30 = *(_WORD **)(CurrentThread + 576);
        v31 = (unsigned __int16)v29 >= *v30 ? 0LL : *(_QWORD *)&v30[4 * v29 + 4];
        if ( (v31 & v28) != 0 )
        {
          *(_DWORD *)(CurrentThread + 116) |= 0x80u;
          _interlockedbittestandset((volatile signed __int32 *)(CurrentThread + 120), 0xCu);
        }
      }
      goto LABEL_57;
    }
    if ( *(char *)(CurrentThread + 195) < 16 || (v8 & 0x400000) != 0 )
    {
      v11 = 2;
      if ( KiSchedulerForegroundBoostDecayPolicy )
      {
        v11 = 3;
        if ( (*(_BYTE *)(CurrentThread + 518) & 0xF) != 0 )
        {
          *(_DWORD *)(CurrentThread + 872) = SharedUserData.TickCount.LowPart;
          *(_WORD *)(CurrentThread + 518) &= 0xFFF0u;
        }
      }
      v12 = KiComputeThreadPriority(CurrentThread, v11, 1);
      v13 = *(_BYTE *)(CurrentThread + 870);
      v10 = v12;
      *(_WORD *)(CurrentThread + 518) &= 0xF00Fu;
      if ( v13 >= (char)a3 )
      {
        *(_BYTE *)(CurrentThread + 870) = v13 - 1;
      }
      else
      {
        *(_BYTE *)(CurrentThread + 870) = 0;
      }
    }
    else
    {
      v10 = *(_BYTE *)(CurrentThread + 195);
    }
    v14 = v113;
    v15 = (unsigned __int64)v113 | 1;
    v114 = (unsigned __int64)v113 | 1;
    CoreControlBlock = v113->CoreControlBlock;
    Prcbs = CoreControlBlock->Prcbs;
    if ( CoreControlBlock->ProcessorCount )
    {
      ProcessorCount = CoreControlBlock->ProcessorCount;
      do
      {
        v19 = *Prcbs;
        v20 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&v19->PrcbLock, 0LL) )
        {
          do
          {
            if ( (++v20 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v20);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( v19->PrcbLock );
        }
        ++Prcbs;
        --ProcessorCount;
      }
      while ( ProcessorCount );
      v15 = v114;
      v14 = v113;
      CurrentThread = v117;
    }
    v21 = 0LL;
    if ( !v14->NextThread )
    {
      v21 = (__int64)v14;
    }
    if ( !KiUpdateVPBackingThreadPriority(CurrentThread, v21, a3, 0) )
    {
      KiUpdateThreadPriority((__int64)v113, v22, CurrentThread, v10, v113->NextThread == 0LL);
    }
    v23 = v15 & 0xFFFFFFFFFFFFFFFEuLL;
    v126 = v15 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v15 & 1) != 0 )
    {
      v24 = (unsigned __int64 *)(*(_QWORD *)(v23 + 36440) + 8LL);
      v25 = **(unsigned __int8 **)(v23 + 36440);
      if ( !**(_BYTE **)(v23 + 36440) )
      {
LABEL_46:
        v114 = 0LL;
        v4 = 1;
        v132 = 1;
        QuantumReset = KiQueryQuantumReset(CurrentThread);
        KiTryScheduleNextForegroundBoost(CurrentThread);
        goto LABEL_47;
      }
    }
    else
    {
      v24 = &v126;
      v25 = 1;
    }
    do
    {
      _InterlockedAnd64((volatile signed __int64 *)(v24[--v25] + 48), 0LL);
    }
    while ( v25 );
    goto LABEL_46;
  }
LABEL_57:
  v124 = 0LL;
  v125 = 0LL;
  v122 = 0LL;
  v119 = 0LL;
  v32 = KiAcquireThreadStateLockForWrite(CurrentThread, &v124, &v122, &v125, (volatile signed __int64 **)&v119);
  v33 = v124;
  KzRefreshWorkloadProperties(CurrentThread, v32, v124);
  if ( !v33 )
  {
    goto LABEL_66;
  }
  v34 = 0LL;
  v35 = 0;
  v36 = v122 & 0xFFFFFFFFFFFFFFFEuLL;
  v127 = v122 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v122 & 1) != 0 )
  {
    if ( (v122 & 1) == 1 )
    {
      v34 = (unsigned __int64 *)(*(_QWORD *)(v36 + 36440) + 8LL);
      v35 = **(unsigned __int8 **)(v36 + 36440);
    }
    if ( !v35 )
    {
      goto LABEL_65;
    }
  }
  else
  {
    v34 = &v127;
    v35 = 1;
  }
  do
  {
    _InterlockedAnd64((volatile signed __int64 *)(v34[--v35] + 48), 0LL);
  }
  while ( v35 );
LABEL_65:
  v122 = 0LL;
LABEL_66:
  if ( v125 )
  {
    _m_prefetchw(&v119);
    v37 = v119;
    if ( (_QWORD)v119 )
    {
      goto LABEL_70;
    }
    if ( (__int128 *)_InterlockedCompareExchange64(*((volatile signed __int64 **)&v119 + 1), 0LL, (signed __int64)&v119) != &v119 )
    {
      v37 = KxWaitForLockChainValid((__int64 *)&v119);
LABEL_70:
      *(_QWORD *)&v119 = 0LL;
      v38 = BYTE8(v119);
      if ( ((v38 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v37 + 8), *((__int64 *)&v119 + 1))) & 4) != 0 )
      {
        KeWakeAddressAll(v37 + 8);
      }
    }
  }
  if ( (unsigned int)KiCheckPreferredHeteroProcessor(CurrentThread, (__int64)v113, 1) )
  {
    _interlockedbittestandset((volatile signed __int32 *)(CurrentThread + 120), 0xCu);
  }
  CurrentPrcb = v113;
  *(_QWORD *)(CurrentThread + 64) = 0LL;
LABEL_75:
  v39 = 0;
  if ( (signed int)(CurrentPrcb->ReadyScanTick - SharedUserData.TickCount.LowPart) < 0 )
  {
    v39 = 1;
    if ( (!KiForceParkingConfiguration || (CurrentPrcb->IdleState & 0x20) == 0)
      && (CurrentPrcb->SharedQueueScanOwner || (CurrentPrcb->IdleState & 0x10) != 0 && CurrentPrcb->SharedReadyQueueMask) )
    {
      SharedReadyQueue = (__int64)CurrentPrcb->SharedReadyQueue;
      if ( (*(_DWORD *)(SharedReadyQueue + 8) & 0x7FFE) != 0 )
      {
        KiScanSharedReadyThreads(CurrentPrcb, SharedReadyQueue, 0);
        CurrentPrcb = v113;
      }
    }
  }
  if ( KiGroupSchedulingEnabled )
  {
    KiGroupSchedulingQuantumEnd(CurrentPrcb, &v114, CurrentThread, v4);
LABEL_97:
    CurrentPrcb = v113;
    goto LABEL_98;
  }
  v114 = (unsigned __int64)CurrentPrcb | 1;
  v41 = CurrentPrcb->CoreControlBlock;
  v42 = v41->Prcbs;
  if ( v41->ProcessorCount )
  {
    v43 = v41->ProcessorCount;
    do
    {
      v44 = *v42;
      v45 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&v44->PrcbLock, 0LL) )
      {
        do
        {
          if ( (++v45 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v45);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( v44->PrcbLock );
      }
      ++v42;
      --v43;
    }
    while ( v43 );
    goto LABEL_97;
  }
LABEL_98:
  if ( !v39 )
  {
    goto LABEL_173;
  }
  ReadySummary = CurrentPrcb->ReadySummary;
  CurrentPrcb->ReadyScanTick = SharedUserData.TickCount.LowPart + KiPriorityBoostScanLatencyTicks;
  v47 = ReadySummary & 0x7FFE;
  if ( !v47 )
  {
    goto LABEL_173;
  }
  DispatcherReadyListHead = CurrentPrcb->DispatcherReadyListHead;
  QueueIndex = CurrentPrcb->QueueIndex;
  v50 = 0LL;
  v51 = KiPriorityBoostMaximumThreadReadyCount;
  v131 = 0LL;
  v52 = SharedUserData.TickCount.LowPart - KiPriorityBoostReadyTimeTicks;
  v135 = KiPriorityBoostMaximumThreadScanCount;
  v134 = SharedUserData.TickCount.LowPart - KiPriorityBoostReadyTimeTicks;
  v53 = __ROR4__(v47, QueueIndex);
  v133 = KiPriorityBoostMaximumThreadReadyCount;
  v128 = CurrentPrcb->DispatcherReadyListHead;
  v116 = 0LL;
  v121 = KiLockQuantumTarget;
  do
  {
    _BitScanForward(&v54, v53);
    v53 ^= 1 << v54;
    v120 = v54;
    v55 = (v54 + QueueIndex) & 0x1F;
    v56 = &DispatcherReadyListHead[v55];
    v115 = v55;
    Flink = v56->Flink;
    do
    {
      p_Blink = (__int64)&Flink[-14].Blink;
      v59 = 0;
      v60 = ((__int64)Flink[-6].Flink & 0x400000) == 0;
      v61 = Flink;
      Flink = Flink->Flink;
      if ( !v60 )
      {
        GuestSchedulerAssistPriority = KiReadGuestSchedulerAssistPriority(p_Blink, 0LL);
        v50 = v116;
        CurrentPrcb = v113;
        v59 = GuestSchedulerAssistPriority != *(_DWORD *)(p_Blink + 1024);
        v51 = v133;
        v55 = v115;
      }
      v63 = v52 - *(_DWORD *)(p_Blink + 436);
      if ( v63 > 0 || v59 )
      {
        if ( (*(_DWORD *)(p_Blink + 120) & 0x400000) != 0 )
        {
          _InterlockedAnd(*(volatile signed __int32 **)(p_Blink + 968), 0xFFFBFFFF);
        }
        v64 = v61->Flink;
        Blink = v61->Blink;
        if ( v61->Flink->Blink != v61 || Blink->Flink != v61 )
        {
          __fastfail(3u);
        }
        Blink->Flink = v64;
        v64->Blink = Blink;
        if ( Blink == v64 )
        {
          CurrentPrcb->ReadySummary ^= 1 << v55;
        }
        v60 = CurrentPrcb->ReadyThreadCount-- == 1;
        if ( v60 && !CurrentPrcb->ScbQueue.Root )
        {
          _InterlockedAnd64(
            (volatile signed __int64 *)&CurrentPrcb->SchedulerSubNode->StealableLocalReadyQueues,
            ~CurrentPrcb->GroupSetMember);
        }
        v66 = (__int64)CurrentPrcb->SharedReadyQueue;
        CurrentPrcb->ReadyQueueExpectedRunTime -= *(unsigned int *)(p_Blink + 1784);
        KiUpdateSoftParkElectionStatisticsOnRemoval(v66, p_Blink, 0);
        KiEnterDeferredReadyState(p_Blink);
        v51 = v133;
        v50 = (_QWORD *)(p_Blink + 216);
        *(_QWORD *)(p_Blink + 216) = v116;
        v116 = (_QWORD *)(p_Blink + 216);
        if ( v63 > 0 )
        {
          v51 = --v133;
        }
      }
      v67 = --v135;
      if ( Flink == v56 )
      {
        break;
      }
      if ( !v51 )
      {
        break;
      }
      v52 = v134;
      CurrentPrcb = v113;
      v55 = v115;
    }
    while ( v67 );
    if ( !v53 )
    {
      break;
    }
    if ( !v51 )
    {
      break;
    }
    v52 = v134;
    v60 = v67 == 0;
    DispatcherReadyListHead = v128;
    CurrentPrcb = v113;
  }
  while ( !v60 );
  if ( v50 )
  {
    v68 = 0;
    v69 = 0LL;
    v70 = v114 & 0xFFFFFFFFFFFFFFFEuLL;
    v71 = 0;
    v129 = v114 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v114 & 1) != 0 )
    {
      if ( (v114 & 1) == 1 )
      {
        v69 = (unsigned __int64 *)(*(_QWORD *)(v70 + 36440) + 8LL);
        v71 = **(unsigned __int8 **)(v70 + 36440);
      }
      if ( !v71 )
      {
        goto LABEL_131;
      }
    }
    else
    {
      v69 = &v129;
      v71 = 1;
    }
    do
    {
      _InterlockedAnd64((volatile signed __int64 *)(v69[--v71] + 48), 0LL);
    }
    while ( v71 );
LABEL_131:
    v72 = v121;
    v114 = 0LL;
    while ( 1 )
    {
      v73 = (__int64)(v50 - 27);
      v74 = 0;
      v75 = *(v50 - 18);
      v116 = (_QWORD *)*v50;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v73 + 64), 0LL) )
      {
        do
        {
          if ( (++v68 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v68);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v73 + 64) );
      }
      v76 = *(char *)(v73 + 195);
      if ( (int)(v134 - *(_DWORD *)(v73 + 436)) > 0 && v76 < 15 )
      {
        v77 = *(_WORD *)(v73 + 518);
        v78 = 4080LL;
        v74 = 1;
        if ( (v77 & 0xFF0u) < 0xF0 )
        {
          v78 = 61695LL;
          *(_WORD *)(v73 + 518) = v77 & 0xF00F | 0xF0;
        }
        KiUpdateThreadPriority(0LL, v78, v73, 15, 0);
        v79 = *(_QWORD *)(v73 + 32);
        if ( v75 > v79 || v79 - v75 < v72 )
        {
          *(_QWORD *)(v73 + 32) = v75 + v72;
        }
      }
      *(_QWORD *)(v73 + 64) = 0LL;
      if ( v74 && (BYTE8(PerfGlobalGroupMask[0]) & 1) != 0 )
      {
        EtwTraceAntiStarvationBoost(v73, v76);
      }
      KiDeferredReadyThread(v113, v73, 0LL);
      v50 = v116;
      if ( !v116 )
      {
        break;
      }
      v68 = 0;
    }
    CurrentPrcb = v113;
    v114 = (unsigned __int64)v113 | 1;
    v80 = v113->CoreControlBlock;
    v81 = v80->Prcbs;
    if ( v80->ProcessorCount )
    {
      v82 = v80->ProcessorCount;
      do
      {
        v83 = *v81;
        v84 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&v83->PrcbLock, 0LL) )
        {
          do
          {
            if ( (++v84 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v84);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( v83->PrcbLock );
        }
        ++v81;
        --v82;
      }
      while ( v82 );
      CurrentPrcb = v113;
    }
    goto LABEL_167;
  }
  CurrentPrcb = v113;
LABEL_167:
  if ( v135 && v133 )
  {
    v85 = 1;
  }
  else
  {
    v85 = 1;
    if ( (unsigned int)(v115 + 1) <= 0xE )
    {
      v85 = v115 + 1;
    }
  }
  CurrentPrcb->QueueIndex = v85;
LABEL_173:
  v86 = v117;
  if ( !CurrentPrcb->NextThread && (v132 || (*(_DWORD *)(v117 + 120) & 0x1000) != 0) )
  {
    StaticRescheduleContext = CurrentPrcb->StaticRescheduleContext;
    memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
    KiStartRescheduleContext((__int64)StaticRescheduleContext, &v114, 0LL);
    v88 = StaticRescheduleContext->ProcessorCount;
    v89 = 0LL;
    v90 = v113;
    v91 = 0;
    if ( (*(_DWORD *)(v86 + 120) & 0x1000) != 0 )
    {
      if ( StaticRescheduleContext->ProcessorCount )
      {
        while ( StaticRescheduleContext->ProcessorEntries[v91].Prcb != v113 )
        {
          if ( ++v91 >= v88 )
          {
            goto LABEL_183;
          }
        }
        v89 = (__int64)&StaticRescheduleContext->ProcessorEntries[v91];
      }
LABEL_183:
      *(_BYTE *)(v89 + 34) |= 2u;
      v92 = *(_BYTE *)(v89 + 32);
      v93 = *(_QWORD *)v89;
      *(_QWORD *)(v89 + 16) = *(_QWORD *)(*(_QWORD *)v89 + 24LL);
      *(_BYTE *)(v89 + 32) = v92 & 0xC0 | 5;
      v94 = *(_QWORD *)(v93 + 24);
      *(_BYTE *)(v89 + 33) &= ~1u;
      *(_QWORD *)(v89 + 24) = v94;
      if ( (v92 & 2) != 0 )
      {
        for ( i = 0; i < StaticRescheduleContext->ProcessorCount; ++i )
        {
          v96 = (char *)StaticRescheduleContext->ProcessorEntries + 32 * i + 8 * i;
          if ( v96 != (_BYTE *)v89 )
          {
            v96[34] |= 2u;
            v97 = *(_QWORD *)v96;
            *((_QWORD *)v96 + 2) = *(_QWORD *)(*(_QWORD *)v96 + 24LL);
            v96[32] = v96[32] & 0xC0 | 5;
            v98 = *(_QWORD *)(v97 + 24);
            v96[33] &= ~1u;
            *((_QWORD *)v96 + 3) = v98;
          }
        }
        if ( (v92 & 2) != 0 )
        {
          StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
        }
      }
    }
    else
    {
      if ( StaticRescheduleContext->ProcessorCount )
      {
        while ( StaticRescheduleContext->ProcessorEntries[v91].Prcb != v113 )
        {
          if ( ++v91 >= v88 )
          {
            goto LABEL_195;
          }
        }
        v89 = (__int64)&StaticRescheduleContext->ProcessorEntries[v91];
      }
LABEL_195:
      v99 = *(_BYTE *)(v89 + 32);
      *(_BYTE *)(v89 + 34) |= 2u;
      *(_BYTE *)(v89 + 32) = v99 | 8;
      if ( (v99 & 2) != 0 )
      {
        for ( j = 0; j < StaticRescheduleContext->ProcessorCount; ++j )
        {
          v101 = &StaticRescheduleContext->ProcessorEntries[j];
          if ( v101 != (_KI_RESCHEDULE_CONTEXT_ENTRY *)v89 )
          {
            v101->AllCompareThreadStateFlags |= 8u;
            v101->___u5[0] |= 2u;
          }
        }
      }
    }
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v118);
    v102 = KiCommitRescheduleContext(&StaticRescheduleContext->ProcessorCount, v113, 0, &v118);
    Next = v118.Next;
    v104 = v102;
    if ( v102 || v118.Next )
    {
      KiReleasePrcbLocksForIsolationUnit((__int64 *)&v114);
      if ( v104 )
      {
        for ( k = 0; k < StaticRescheduleContext->ProcessorCount; ++k )
        {
          KiCompleteRescheduleContextEntry(
            (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * k + 8 * k),
            v113,
            0LL,
            0LL);
        }
        KiFlushSoftwareInterruptBatch((char *)&v113->DeferredDispatchInterrupts);
      }
      if ( Next )
      {
        KiReadyDeferredReadyList(v113, (__int64 *)&v118);
      }
      KiAcquirePrcbLocksForIsolationUnit((__int64)v113, 0, &v114);
    }
  }
  else
  {
    v90 = v113;
  }
  KiDowngradeIsolationUnitLockHandle(&v114, 0);
  NextThread = (__int64)v90->NextThread;
  if ( NextThread )
  {
    if ( v132 )
    {
      *(_BYTE *)(v86 + 565) = 0;
    }
    if ( (_KTHREAD *)v86 != v90->IdleThread )
    {
      v90->NextThread = 0LL;
      KiCaptureTotalCyclesCurrentThread(v90, v86, v106);
      KiUpdatePriorityMatrixForRunningTransition(v90, NextThread);
      *(_BYTE *)(v86 + 643) = 30;
      KiQueueReadyThread(v90, (__int64 *)&v114, v86);
      KiAbProcessPreContextSwitch((_QWORD *)v86, 1);
      IsUserVaAccessAllowed = KeIsUserVaAccessAllowed(0LL);
      if ( KeSmapEnabled )
      {
        __asm { stac }
      }
      LOBYTE(v109) = 1;
      KiSwapContext(v86, NextThread, v109);
      if ( !IsUserVaAccessAllowed && KeSmapEnabled )
      {
        __asm { clac }
      }
      KiAbProcessPostContextSwitch(v86);
      return;
    }
  }
  v110 = 0;
  v111 = v114 & 0xFFFFFFFFFFFFFFFEuLL;
  v130 = v114 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v114 & 1) != 0 )
  {
    if ( (v114 & 1) == 1 )
    {
      v123 = (unsigned __int64 *)(*(_QWORD *)(v111 + 36440) + 8LL);
      v110 = **(unsigned __int8 **)(v111 + 36440);
    }
    if ( !v110 )
    {
      goto LABEL_229;
    }
  }
  else
  {
    v110 = 1;
    v123 = &v130;
  }
  v112 = v123;
  do
  {
    _InterlockedAnd64((volatile signed __int64 *)(v112[--v110] + 48), 0LL);
  }
  while ( v110 );
  v86 = v117;
LABEL_229:
  if ( (_KTHREAD *)v86 != v90->IdleThread )
  {
    if ( (KiVelocityFlags & 0x20000000) != 0 )
    {
      KeCheckAndApplyBamQosV1((__int64)v90, 0LL, v86);
    }
    else
    {
      KeCheckAndApplyBamQos((__int64)v90, v86);
    }
  }
}
