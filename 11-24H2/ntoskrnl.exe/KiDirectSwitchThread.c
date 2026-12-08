/*
 * XREFs of KiDirectSwitchThread
 * Callers:
 *     KiExitDispatcher
 * Callees:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiComputeNewPriorityNonStacking@@YAJPEAU_KTHREAD@@CE@Z
 *     ?KiDoesThreadDominateRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@KPEAPEAU_KSCB@@@Z
 *     EtwTraceIdealProcessor
 *     EtwTraceReadyThread
 *     EtwTraceScheduleThread
 *     EtwTraceThreadAffinity
 *     EtwTraceXSchedulerPriorityKickSend
 *     EtwTraceXSchedulerPriorityUpdate
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KeAddGroupAffinityEx
 *     KeAddProcessorAffinityEx
 *     KeBugCheckEx
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessPreContextSwitch
 *     KiAbQueueAutoBoostDpc
 *     KiAcquireKobjectLockSafe
 *     KiCanThreadBeReadiedImmediately
 *     KiCheckForMaxOverQuotaScb
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiComputeNewPriority
 *     KiComputeThreadAffinity
 *     KiComputeThreadPriority
 *     KiComputeThreadQos
 *     KiDeferredReadyThread
 *     KiEvaluateGroupSchedulingPreemption
 *     KiFlushSoftwareInterruptBatch
 *     KiGetComparisonRanks
 *     KiInswapAndReadyThread
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiQueryQuantumReset
 *     KiReadGuestSchedulerAssistPriority
 *     KiReadyDeferredReadyList
 *     KiRemoveSystemWorkPriorityKick
 *     KiScheduleNextForegroundBoost
 *     KiScheduleThreadToRescheduleContext
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiShouldPreemptionBeDeferred
 *     KiStartRescheduleContext
 *     KiUpdateThreadPriority
 *     KiUpdateTotalCyclesCurrentThread
 *     memset_0
 */

bool __fastcall KiDirectSwitchThread(struct _KPRCB *a1, int a2, char a3)
{
  struct _SINGLE_LIST_ENTRY *Next; // r9
  char v4; // r15
  struct _KTHREAD *v7; // rbx
  _KTHREAD *CurrentThread; // r14
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rax
  struct _KSCB *v10; // r13
  __int64 WaitBlockCount; // rax
  _KWAIT_BLOCK *WaitBlockList; // rbx
  _KWAIT_BLOCK *v13; // rdi
  unsigned __int64 updated; // rax
  __int64 v15; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  ULONG_PTR v18; // r11
  unsigned int v19; // ebx
  bool v20; // zf
  char v21; // di
  char v22; // r14
  char v23; // bl
  unsigned int v24; // ecx
  volatile signed __int32 *Object; // rsi
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *Blink; // rax
  char v28; // al
  int v29; // edx
  int v30; // ebx
  char v31; // bl
  char v32; // al
  _KDPC *v33; // rcx
  int v34; // eax
  int v35; // edi
  struct _KPRCB *v36; // r8
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rax
  _KPRCB **Prcbs; // r14
  __int64 ProcessorCount; // r15
  _KPRCB *v40; // rbx
  unsigned int v41; // esi
  int v42; // r14d
  int v43; // edi
  unsigned __int64 v44; // r11
  struct _KTHREAD *v45; // r15
  unsigned __int64 v46; // r10
  unsigned __int64 v47; // rdx
  int Priority; // esi
  unsigned int v49; // ecx
  unsigned int v50; // ebx
  __int64 v51; // rdx
  char v52; // dl
  int v53; // eax
  int v54; // edx
  bool v55; // cc
  signed int v56; // esi
  unsigned int v57; // edi
  struct _KPRCB *v58; // rbx
  signed int v59; // edx
  unsigned int v60; // r9d
  signed int v61; // eax
  ULONG_PTR v62; // r12
  __int64 Group; // rax
  _WORD *v64; // rdx
  int v65; // eax
  unsigned int v66; // r15d
  int QuantumReset; // eax
  unsigned __int64 v68; // rcx
  _KDPC *v69; // rcx
  int v70; // eax
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r13
  char v72; // si
  unsigned __int8 *v73; // r8
  unsigned int i; // edx
  __int64 v75; // rax
  unsigned __int8 v76; // dl
  __int64 v77; // rcx
  __int64 v78; // rax
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v79; // rbx
  unsigned int k; // edx
  __int64 v81; // rax
  bool DoesThreadDominateRescheduleContextEntry; // al
  unsigned int v83; // ecx
  struct _KPRCB *v84; // r15
  struct _KPRCB *v85; // r8
  char v86; // al
  int v87; // ebx
  unsigned __int8 v88; // r14
  __int64 n; // rdi
  _KCORE_CONTROL_BLOCK *v90; // rcx
  unsigned __int8 v91; // al
  unsigned __int64 *v92; // r8
  unsigned __int64 v93; // r9
  int v94; // edx
  int v95; // edi
  unsigned __int64 v96; // rbx
  unsigned __int64 v97; // rcx
  ULONG_PTR *p_BugCheckParameter1; // r8
  int v99; // edx
  unsigned int Rank; // r8d
  _RTL_BALANCED_NODE *Min; // rcx
  unsigned __int64 v103; // rax
  unsigned int v104; // ecx
  signed int v105; // ecx
  unsigned __int64 v106; // rcx
  __int64 v107; // rcx
  __int64 v108; // rdx
  int v109; // r8d
  volatile signed __int32 *v110; // rcx
  int v111; // edx
  int v112; // r8d
  volatile signed __int32 *v113; // rcx
  int v114; // edx
  int v115; // r8d
  int v116; // ebx
  struct _KTHREAD *v117; // rsi
  int v118; // eax
  int v119; // ecx
  int v120; // ebx
  unsigned __int32 v121; // eax
  unsigned __int32 v122; // ett
  int v123; // ebx
  int v124; // eax
  int v125; // ecx
  __int64 v126; // rcx
  struct _KSCB *v127; // r10
  __int64 v128; // rdx
  unsigned int v129; // r8d
  __int64 v130; // r10
  ULONG_PTR v131; // r15
  int v132; // r14d
  int v133; // r9d
  int v134; // edi
  int v135; // eax
  int v136; // ebx
  int v137; // ecx
  __int64 v138; // r14
  ULONG_PTR v139; // rdi
  unsigned __int8 *v140; // rbx
  unsigned __int8 v141; // al
  struct _KPRCB *v142; // rsi
  unsigned __int8 TargetType; // al
  int *v144; // rax
  unsigned int SingleTargetIndex; // edx
  unsigned __int16 *p_Count; // r15
  void **p_SchedulerAssist; // rdx
  int v148; // r8d
  void **v149; // r9
  int v150; // eax
  _DWORD *v151; // rcx
  __int64 Number; // r15
  __int64 v153; // rcx
  __int64 *v154; // r8
  unsigned __int8 AllCompareThreadStateFlags; // al
  _KTHREAD *CompareThread; // rdx
  char v157; // cl
  unsigned int m; // edi
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v159; // rcx
  unsigned int j; // r10d
  __int64 v161; // r9
  __int64 v162; // rcx
  __int64 v163; // rax
  PVOID *v164; // r8
  PVOID *p_DpcData; // rdx
  PVOID *v166; // r8
  PVOID *v167; // rdx
  ULONG_PTR v168; // r11
  char v169; // cl
  ULONG_PTR v170; // rcx
  char v171; // al
  char v172; // al
  ULONG_PTR BugCheckParameter1; // [rsp+30h] [rbp-69h] BYREF
  int v174; // [rsp+38h] [rbp-61h]
  unsigned int v175; // [rsp+3Ch] [rbp-5Dh] BYREF
  int v176; // [rsp+40h] [rbp-59h] BYREF
  _WORD v177[2]; // [rsp+44h] [rbp-55h] BYREF
  unsigned __int64 v178; // [rsp+48h] [rbp-51h] BYREF
  int v179; // [rsp+50h] [rbp-49h]
  int v180; // [rsp+54h] [rbp-45h]
  unsigned __int64 v181; // [rsp+58h] [rbp-41h]
  struct _SINGLE_LIST_ENTRY v182; // [rsp+60h] [rbp-39h] BYREF
  signed int v183; // [rsp+68h] [rbp-31h]
  signed int v184; // [rsp+6Ch] [rbp-2Dh]
  __int64 v185; // [rsp+70h] [rbp-29h] BYREF
  unsigned __int64 QuantumTarget; // [rsp+78h] [rbp-21h]
  unsigned __int64 v187; // [rsp+80h] [rbp-19h]
  struct _KTHREAD *v188; // [rsp+88h] [rbp-11h]
  _QWORD v189[2]; // [rsp+90h] [rbp-9h] BYREF
  _QWORD v190[2]; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v191; // [rsp+B0h] [rbp+17h] BYREF
  unsigned __int64 v192; // [rsp+B8h] [rbp+1Fh] BYREF
  struct _KPRCB *v193; // [rsp+100h] [rbp+67h] BYREF
  int v194; // [rsp+108h] [rbp+6Fh]
  unsigned int v195; // [rsp+118h] [rbp+7Fh]

  v194 = a2;
  v193 = a1;
  Next = a1->DeferredReadyListHead.Next;
  v4 = 0;
  v178 = 0LL;
  v182.Next = 0LL;
  v180 = -1;
  v179 = -1;
  if ( Next )
  {
    a1->DeferredReadyListHead = (_SINGLE_LIST_ENTRY)Next->Next;
  }
  v7 = (struct _KTHREAD *)&Next[-27];
  BugCheckParameter1 = (ULONG_PTR)&Next[-27];
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
  {
    EtwTraceReadyThread((__int64)v7, 1, a2, 1);
  }
  CurrentThread = a1->CurrentThread;
  v188 = CurrentThread;
  KiAbProcessPreContextSwitch(CurrentThread, 0);
  SchedulingGroup = v7->SchedulingGroup;
  v176 = 0;
  if ( !SchedulingGroup )
  {
    v10 = 0LL;
    goto LABEL_7;
  }
  v10 = (struct _KSCB *)((char *)SchedulingGroup + a1->ScbOffset);
  if ( v10 && KiIsThreadConstrainedBySchedulingGroup(v7) && !KiShouldPreemptionBeDeferred(v107) )
  {
    if ( KiCheckForMaxOverQuotaScb(v10) )
    {
      v176 = -1;
    }
    else
    {
      do
      {
        v109 += *(_DWORD *)(v108 + 124);
        if ( v109 )
        {
          break;
        }
        v108 = *(_QWORD *)(v108 + 416);
      }
      while ( v108 );
      v176 = v109;
      if ( !v109 )
      {
        goto LABEL_7;
      }
    }
    if ( !CurrentThread->SchedulingGroup )
    {
      goto LABEL_7;
    }
    if ( KiIsThreadConstrainedBySchedulingGroup(CurrentThread) )
    {
      if ( KiShouldPreemptionBeDeferred(v126) )
      {
        v175 = 0;
      }
      else
      {
        if ( KiCheckForMaxOverQuotaScb(v127) )
        {
          v175 = -1;
LABEL_232:
          KiGetComparisonRanks((__int64)v10, v130, &v176, &v175);
          goto LABEL_7;
        }
        do
        {
          v129 += *(_DWORD *)(v128 + 124);
          if ( v129 )
          {
            break;
          }
          v128 = *(_QWORD *)(v128 + 416);
        }
        while ( v128 );
        v175 = v129;
        if ( v129 )
        {
          goto LABEL_232;
        }
      }
    }
    else
    {
      v175 = 0;
    }
  }
LABEL_7:
  WaitBlockCount = v7->WaitBlockCount;
  WaitBlockList = v7->WaitBlockList;
  v13 = &WaitBlockList[WaitBlockCount];
  do
  {
    if ( WaitBlockList->BlockState < 5u )
    {
      Object = (volatile signed __int32 *)WaitBlockList->Object;
      KiAcquireKobjectLockSafe(Object);
      if ( WaitBlockList->BlockState == 4 )
      {
        Flink = WaitBlockList->WaitListEntry.Flink;
        Blink = WaitBlockList->WaitListEntry.Blink;
        if ( (_KWAIT_BLOCK *)WaitBlockList->WaitListEntry.Flink->Blink != WaitBlockList
          || (_KWAIT_BLOCK *)Blink->Flink != WaitBlockList )
        {
          __fastfail(3u);
        }
        Blink->Flink = Flink;
        Flink->Blink = Blink;
      }
      _InterlockedAnd(Object, 0xFFFFFF7F);
    }
    ++WaitBlockList;
  }
  while ( WaitBlockList != v13 );
  _disable();
  updated = KiUpdateTotalCyclesCurrentThread(v193, (__int64)CurrentThread, 0LL);
  CurrentPrcb = KeGetCurrentPrcb();
  v187 = updated;
  SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v121 = *SchedulerAssist;
    do
    {
      v15 = v121;
      LODWORD(v15) = v121 & 0xFFDFFFFF;
      v122 = v121;
      v121 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v121 & 0xFFDFFFFF, v121);
    }
    while ( v122 != v121 );
    if ( (v121 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
  }
  _enable();
  v18 = BugCheckParameter1;
  v19 = 0;
  QuantumTarget = CurrentThread->QuantumTarget;
  v181 = *(_QWORD *)(BugCheckParameter1 + 72);
LABEL_12:
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v18 + 64), 0LL) )
  {
    while ( 1 )
    {
      if ( (++v19 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v19);
          v18 = BugCheckParameter1;
          goto LABEL_15;
        }
        v18 = BugCheckParameter1;
      }
      _mm_pause();
LABEL_15:
      if ( !*(_QWORD *)(v18 + 64) )
      {
        goto LABEL_12;
      }
    }
  }
  v20 = (*(_DWORD *)(v18 + 120) & 0x400000) == 0;
  v185 = 0LL;
  if ( !v20 )
  {
    _InterlockedOr(*(volatile signed __int32 **)(v18 + 968), 0x100000u);
    v131 = BugCheckParameter1;
    v132 = KiReadGuestSchedulerAssistPriority(v18, &v185);
    v133 = *(_DWORD *)(BugCheckParameter1 + 1024);
    if ( v132 != v133 )
    {
      v168 = (char)v132 + BugCheckParameter1;
      v169 = *(_BYTE *)(v168 + 824);
      if ( v169 == -1 )
      {
        KeBugCheckEx(0x157u, BugCheckParameter1, (char)v132, 1uLL, 0LL);
      }
      *(_BYTE *)(v168 + 824) = v169 + 1;
      *(_DWORD *)(v131 + 856) |= 1 << v132;
      if ( v133 != 32 )
      {
        v170 = (char)v133 + v131;
        v171 = *(_BYTE *)(v170 + 824);
        if ( !v171 )
        {
          KeBugCheckEx(0x157u, v131, (char)v133, 2uLL, 0LL);
        }
        v172 = v171 - 1;
        *(_BYTE *)(v170 + 824) = v172;
        if ( !v172 )
        {
          *(_DWORD *)(v131 + 856) ^= 1 << v133;
        }
      }
      *(_DWORD *)(v131 + 1024) = v132;
    }
    v134 = *(char *)(v131 + 195);
    *(_WORD *)(v131 + 518) &= 0xF00Fu;
    *(_BYTE *)(v131 + 870) = 0;
    v135 = KiComputeThreadPriority((struct _KTHREAD *)v131, 0, 0);
    v136 = v135;
    if ( v135 != v134 )
    {
      KiUpdateThreadPriority(0LL, v15, (struct _KTHREAD *)v131, v135, 0);
    }
    v137 = *(unsigned __int8 *)(v131 + 1122);
    v18 = v131;
    if ( *(_BYTE *)(v131 + 1122) )
    {
      v15 = *(_QWORD *)(v131 + 968);
      if ( v15 )
      {
        if ( *(_DWORD *)(v15 + 28)
          || *(_DWORD *)(v15 + 32)
          || (*(_DWORD *)(v15 + 20) & 0x4000) != 0
          || (*(_DWORD *)v15 & 0x200000) != 0 )
        {
          v137 = 0;
        }
      }
    }
    if ( v137 != *(unsigned __int8 *)(v131 + 516) )
    {
      *(_BYTE *)(v131 + 516) = v137;
    }
    if ( (*(_DWORD *)(v131 + 120) & 0x400000) != 0 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(v131 + 968), 0xFFEFFFFF);
    }
    if ( v134 != v136 && (BYTE4(xmmword_140FC7B10) & 0x20) != 0 )
    {
      EtwTraceXSchedulerPriorityUpdate(v131, v134, v132, v136, (char *)&v185);
      v18 = v131;
    }
    v4 = 1;
  }
  v21 = 0;
  v22 = 63;
  if ( *(char *)(v18 + 195) < 16 )
  {
    v23 = 0;
    v24 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v18 + 436);
    if ( v181 >= *(_QWORD *)(v18 + 32) )
    {
      v23 = 4;
      if ( v24 < 2 )
      {
        v23 = 5;
      }
    }
    else if ( *(char *)(v18 + 563) < 14 && ((*(_WORD *)(v18 + 518) & 0xFF0) != 0 || v24 < 2) )
    {
LABEL_32:
      if ( (*(_DWORD *)(*(_QWORD *)(v18 + 544) + 136LL) & 0x2000) != 0 )
      {
        v23 |= 2u;
      }
      v29 = *(_DWORD *)(v18 + 120);
      if ( ((unsigned __int8)~v23 & ((v29 & 8) == 0)) != 0 && *(char *)(v18 + 195) > 0 )
      {
        LOBYTE(v116) = v194;
        if ( (char)v194 > *(char *)(v18 + 870) )
        {
          v117 = (struct _KTHREAD *)BugCheckParameter1;
          v20 = (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() == 0;
          v116 = (char)v116;
          v118 = *(char *)(BugCheckParameter1 + 563);
          if ( v20 )
          {
            v30 = v118 + v116;
            if ( v30 >= 16 )
            {
              LOBYTE(v30) = 15;
            }
            v31 = v30 - v118;
          }
          else
          {
            v119 = v118 + (*(_WORD *)(BugCheckParameter1 + 518) & 0xF);
            if ( v119 >= 16 )
            {
              v119 = 15;
            }
            v120 = v119 + v116;
            if ( v120 >= 16 )
            {
              LOBYTE(v120) = 15;
            }
            v31 = v120 - v119;
          }
          Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
          *(_BYTE *)(BugCheckParameter1 + 870) = v31;
          v32 = KiComputeThreadPriority(v117, 0, 0);
          v18 = BugCheckParameter1;
          v22 = v32;
        }
      }
      else if ( KiSchedulerForegroundBoostDecayPolicy && (v23 & 6) == 6 && (v29 & 8) == 0 && *(char *)(v18 + 195) > 0 )
      {
        v21 |= 2u;
      }
      goto LABEL_43;
    }
    v21 = 1;
    v28 = KiComputeNewPriority((struct _KTHREAD *)v18, v181, 1);
    v18 = BugCheckParameter1;
    v22 = 63;
    if ( !v4 )
    {
      v22 = v28;
    }
    goto LABEL_32;
  }
  if ( v4 )
  {
    v21 = (*(_WORD *)(v18 + 518) & 0xFF0u) < 0x100;
    if ( v181 >= *(_QWORD *)(v18 + 32) )
    {
      v21 = 1;
      KiComputeNewPriority((struct _KTHREAD *)v18, v15, 1);
      v18 = BugCheckParameter1;
    }
  }
  else
  {
    v21 = 1;
  }
LABEL_43:
  if ( v22 != 63 )
  {
    v33 = (_KDPC *)KeGetCurrentPrcb();
    if ( v22 > *(char *)(v18 + 195) )
    {
      if ( *(_BYTE *)(v18 + 792) )
      {
        v164 = (PVOID *)(v18 + 808);
        if ( *(_QWORD *)(v18 + 808) == 1LL )
        {
          p_DpcData = &v33[581].DpcData;
          if ( v33 != (_KDPC *)-37240LL )
          {
            *v164 = *p_DpcData;
            *p_DpcData = v164;
            _InterlockedIncrement16((volatile signed __int16 *)(v18 + 868));
            KiAbQueueAutoBoostDpc(v33);
            v18 = BugCheckParameter1;
          }
        }
      }
    }
    *(_BYTE *)(v18 + 195) = v22;
    v34 = KiComputeThreadQos(v18);
    v18 = BugCheckParameter1;
    if ( v34 != *(unsigned __int8 *)(BugCheckParameter1 + 516) )
    {
      *(_BYTE *)(BugCheckParameter1 + 516) = v34;
    }
    if ( (*(_DWORD *)(v18 + 120) & 0x400000) != 0 )
    {
      v110 = *(volatile signed __int32 **)(v18 + 968);
      v111 = *(char *)(v18 + 195);
      v112 = (unsigned __int8)*v110;
      if ( v111 != v112 )
      {
        _InterlockedAdd(v110, v111 - v112);
      }
    }
  }
  if ( (v21 & 2) != 0 )
  {
    KiScheduleNextForegroundBoost(v18);
    v18 = BugCheckParameter1;
  }
  v35 = 32 * (v21 & 1);
  if ( *(_QWORD *)(v18 + 568) != KiCpuSetSequence && (*(_DWORD *)(v18 + 116) & 8) == 0 )
  {
    v123 = *(_DWORD *)(v18 + 588);
    v180 = v123;
    v124 = KiComputeThreadAffinity((_KTHREAD *)v18);
    v18 = BugCheckParameter1;
    if ( v124 )
    {
      v125 = *(_DWORD *)(BugCheckParameter1 + 588);
      v179 = v125;
      if ( (WORD2(PerfGlobalGroupMask[0]) & 0x1000) != 0 )
      {
        v35 |= 0x200u;
      }
      if ( (xmmword_140FC7B10 & 0x8000000) != 0 && v123 != v125 )
      {
        v35 |= 0x400u;
      }
      if ( (v35 & 0x200) != 0 || (v35 & 0x400) != 0 )
      {
        _InterlockedIncrement16((volatile signed __int16 *)(BugCheckParameter1 + 868));
      }
    }
  }
  v36 = v193;
  v178 = (unsigned __int64)v193 & 0xFFFFFFFFFFFFFFFEuLL | 1;
  CoreControlBlock = v193->CoreControlBlock;
  Prcbs = CoreControlBlock->Prcbs;
  if ( CoreControlBlock->ProcessorCount )
  {
    ProcessorCount = CoreControlBlock->ProcessorCount;
    do
    {
      v40 = *Prcbs;
      v41 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&v40->PrcbLock, 0LL) )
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
        while ( v40->PrcbLock );
      }
      ++Prcbs;
      --ProcessorCount;
    }
    while ( ProcessorCount );
    v18 = BugCheckParameter1;
    v36 = v193;
  }
  v42 = *(char *)(v18 + 195);
  v43 = v35 | 0xF;
  v44 = v187;
  v45 = v188;
  v46 = QuantumTarget;
  v47 = v187 + (unsigned int)KiDirectQuantumTarget;
  v195 = v43;
  Priority = v188->Priority;
  if ( v47 > QuantumTarget )
  {
    v195 = v43 & 0xFFFFFFFA;
  }
  v49 = v43 & 0xFFFFFFFA;
  if ( v47 <= QuantumTarget )
  {
    v49 = v43;
  }
  v195 = v49;
  if ( !a3 )
  {
    v195 = v49 & 0xFFFFFFF3;
  }
  v50 = v49 & 0xFFFFFFF3;
  if ( a3 )
  {
    v50 = v49;
  }
  v174 = 0;
  if ( v42 > Priority )
  {
    v56 = v42;
    v188->Preempted = 1;
    v50 &= ~1u;
    goto LABEL_88;
  }
  if ( (v50 & 4) != 0 )
  {
    v54 = Priority;
    goto LABEL_80;
  }
  if ( (v50 & 8) == 0 )
  {
    v54 = 0;
    v174 = 0;
    goto LABEL_81;
  }
  if ( !(unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
  {
    v53 = KiComputeNewPriorityNonStacking(v45, v51, 0);
LABEL_77:
    v54 = v53;
    goto LABEL_78;
  }
  if ( v45->Priority < 16 || (*((_DWORD *)&v45->0 + 1) & 0x400000) != 0 )
  {
    v52 = 10;
    if ( KiSchedulerForegroundBoostDecayPolicy )
    {
      v52 = 11;
    }
    v53 = KiComputeThreadPriority(v45, v52, 1);
    goto LABEL_77;
  }
  v54 = v45->Priority;
LABEL_78:
  v46 = QuantumTarget;
  v44 = v187;
  v36 = v193;
  if ( v54 > Priority )
  {
    v54 = Priority;
  }
LABEL_80:
  v174 = v54;
  if ( v54 < 16 )
  {
LABEL_81:
    v55 = v54 < v42;
    goto LABEL_82;
  }
  if ( v42 < 16 )
  {
    v54 = 15;
    v174 = 15;
    goto LABEL_81;
  }
  v55 = v54 < v42;
  if ( v54 > v42 )
  {
    v54 = v42;
    v174 = v42;
    goto LABEL_181;
  }
LABEL_82:
  if ( !v55 )
  {
LABEL_181:
    v56 = v54;
    goto LABEL_88;
  }
  v56 = v42;
LABEL_88:
  v57 = v50 & 0xFFFFFFFD;
  if ( !v36->NextThread )
  {
    v57 = v50;
  }
  v58 = v193;
  v59 = v56 + (v57 & 1);
  v60 = v193->SharedReadyQueue->ReadySummary | v193->ReadySummary;
  _BitScanReverse((unsigned int *)&v61, v60);
  v183 = v61;
  if ( v59 <= v61 )
  {
    goto LABEL_91;
  }
  if ( !v176 )
  {
    goto LABEL_92;
  }
  if ( v60 > 1 )
  {
    goto LABEL_91;
  }
  Rank = v10->Root->Rank;
  Min = v193->ScbQueue.Min;
  if ( ((unsigned __int8)Min & 1) != 0 )
  {
    if ( Min == (_RTL_BALANCED_NODE *)1 )
    {
      goto LABEL_92;
    }
    v103 = (unsigned __int64)Min ^ ((unsigned __int64)&v193->ScbQueue | 1);
  }
  else
  {
    v103 = (unsigned __int64)v193->ScbQueue.Min;
  }
  if ( v103 )
  {
    v104 = *(_DWORD *)(v103 + 36);
    if ( v104 == Rank )
    {
      _BitScanReverse((unsigned int *)&v105, *(unsigned __int16 *)(v103 + 32));
      v184 = v105;
      if ( v59 > v105 )
      {
        goto LABEL_92;
      }
    }
    else if ( v104 > Rank )
    {
      goto LABEL_92;
    }
LABEL_91:
    v57 &= ~2u;
  }
LABEL_92:
  v62 = BugCheckParameter1;
  Group = v193->Group;
  v64 = *(_WORD **)(BugCheckParameter1 + 576);
  if ( (unsigned __int16)Group >= *v64 || ((*(_QWORD *)&v64[4 * Group + 4] >> v193->GroupIndex) & 1) == 0 )
  {
    v57 &= ~2u;
  }
  v65 = *(_DWORD *)(BugCheckParameter1 + 120);
  if ( (v65 & 0x20000) == 0 || (v65 & 0x100000) != 0 )
  {
    v57 &= ~2u;
  }
  if ( (v57 & 1) != 0 )
  {
    if ( !_bittest((const int *)&v60, v56) && (v57 & 2) != 0 )
    {
      v106 = v46 + v181 - v44;
    }
    else
    {
      v106 = (unsigned int)KiDirectQuantumTarget + v181;
      v44 = v46 - (unsigned int)KiDirectQuantumTarget;
    }
    if ( (v57 & 2) == 0 )
    {
      *(_BYTE *)(BugCheckParameter1 + 565) = 1;
    }
    v57 &= ~0x20u;
    _interlockedbittestandset((volatile signed __int32 *)(v62 + 120), 5u);
    *(_QWORD *)(v62 + 32) = v106;
    v45->QuantumTarget = v44;
  }
  v66 = v57;
  if ( (v57 & 0x20) != 0 )
  {
    QuantumReset = KiQueryQuantumReset((struct _KTHREAD *)v62);
    v68 = v181 + (unsigned int)(KiCyclesPerClockQuantum * QuantumReset);
    if ( (*(_DWORD *)(v62 + 120) & 0x20) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(v62 + 120), 5u);
    }
    *(_QWORD *)(v62 + 32) = v68;
  }
  if ( v56 != v42 )
  {
    if ( (unsigned __int8)(*(unsigned __int16 *)(v62 + 518) >> 4) < v56 )
    {
      *(_WORD *)(v62 + 518) ^= (*(_WORD *)(v62 + 518) ^ (16 * (char)v56)) & 0xFF0;
    }
    v69 = (_KDPC *)KeGetCurrentPrcb();
    if ( (char)v56 > *(char *)(v62 + 195) )
    {
      if ( *(_BYTE *)(v62 + 792) )
      {
        v166 = (PVOID *)(v62 + 808);
        if ( *(_QWORD *)(v62 + 808) == 1LL )
        {
          v167 = &v69[581].DpcData;
          if ( v69 != (_KDPC *)-37240LL )
          {
            *v166 = *v167;
            *v167 = v166;
            _InterlockedIncrement16((volatile signed __int16 *)(v62 + 868));
            KiAbQueueAutoBoostDpc(v69);
          }
        }
      }
    }
    *(_BYTE *)(v62 + 195) = v56;
    v70 = KiComputeThreadQos(v62);
    if ( v70 != *(unsigned __int8 *)(v62 + 516) )
    {
      *(_BYTE *)(v62 + 516) = v70;
    }
    if ( (*(_DWORD *)(v62 + 120) & 0x400000) != 0 )
    {
      v113 = *(volatile signed __int32 **)(v62 + 968);
      v114 = *(char *)(v62 + 195);
      v115 = (unsigned __int8)*v113;
      if ( v114 != v115 )
      {
        _InterlockedAdd(v113, v114 - v115);
      }
    }
  }
  *(_BYTE *)(v62 + 567) = v194;
  *(_BYTE *)(v62 + 566) = 0;
  if ( (v57 & 2) == 0 )
  {
    goto LABEL_160;
  }
  StaticRescheduleContext = v58->StaticRescheduleContext;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  KiStartRescheduleContext(StaticRescheduleContext, &v178, v62);
  v72 = 0;
  v73 = 0LL;
  for ( i = 0; i < StaticRescheduleContext->ProcessorCount; ++i )
  {
    v75 = i;
    if ( StaticRescheduleContext->ProcessorEntries[v75].Prcb == v58 )
    {
      v73 = (unsigned __int8 *)&StaticRescheduleContext->ProcessorEntries[v75];
      break;
    }
  }
  v73[34] |= 2u;
  v76 = v73[32];
  v77 = *(_QWORD *)v73;
  *((_QWORD *)v73 + 2) = *(_QWORD *)(*(_QWORD *)v73 + 24LL);
  v73[32] = v76 & 0xC0 | 5;
  v78 = *(_QWORD *)(v77 + 24);
  v73[33] &= ~1u;
  *((_QWORD *)v73 + 3) = v78;
  if ( (v76 & 2) != 0 )
  {
    for ( j = 0; j < StaticRescheduleContext->ProcessorCount; ++j )
    {
      v161 = (__int64)&StaticRescheduleContext->ProcessorEntries[j];
      if ( (unsigned __int8 *)v161 != v73 )
      {
        *(_BYTE *)(v161 + 34) |= 2u;
        v162 = *(_QWORD *)v161;
        *(_QWORD *)(v161 + 16) = *(_QWORD *)(*(_QWORD *)v161 + 24LL);
        *(_BYTE *)(v161 + 32) = *(_BYTE *)(v161 + 32) & 0xC0 | 5;
        v163 = *(_QWORD *)(v162 + 24);
        *(_BYTE *)(v161 + 33) &= ~1u;
        *(_QWORD *)(v161 + 24) = v163;
      }
    }
    if ( (v76 & 2) != 0 )
    {
      StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
    }
  }
  v79 = 0LL;
  for ( k = 0; k < StaticRescheduleContext->ProcessorCount; ++k )
  {
    v81 = k;
    if ( StaticRescheduleContext->ProcessorEntries[v81].Prcb == v193 )
    {
      v79 = &StaticRescheduleContext->ProcessorEntries[v81];
      break;
    }
  }
  v191 = 0LL;
  if ( KiGroupSchedulingEnabled )
  {
    DoesThreadDominateRescheduleContextEntry = KiEvaluateGroupSchedulingPreemption(
                                                 v79,
                                                 (struct _KTHREAD *)v62,
                                                 0,
                                                 &v191);
    if ( !DoesThreadDominateRescheduleContextEntry )
    {
      goto LABEL_127;
    }
  }
  else
  {
    AllCompareThreadStateFlags = v79->AllCompareThreadStateFlags;
    CompareThread = v79->CompareThread;
    if ( (AllCompareThreadStateFlags & 1) == 0 )
    {
      v157 = *(_BYTE *)(v62 + 195);
      if ( v157 <= CompareThread->Priority
        && (v157 != CompareThread->Priority || (AllCompareThreadStateFlags & 0x18) == 0)
        && ((AllCompareThreadStateFlags & 0x10) == 0 || !v157) )
      {
        DoesThreadDominateRescheduleContextEntry = 0;
        goto LABEL_127;
      }
    }
  }
  v83 = (*(_DWORD *)(v62 + 120) >> 1) & 1;
  if ( v83 < ((v79->AllCompareThreadStateFlags >> 1) & 1u) )
  {
    v83 = (v79->AllCompareThreadStateFlags >> 1) & 1;
  }
  if ( v83 == 1 )
  {
    for ( m = 0; m < StaticRescheduleContext->ProcessorCount; ++m )
    {
      v159 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * m + 8 * m);
      if ( v159 != v79 )
      {
        DoesThreadDominateRescheduleContextEntry = KiDoesThreadDominateRescheduleContextEntry(
                                                     v159,
                                                     (struct _KTHREAD *)v62,
                                                     0,
                                                     0LL);
        if ( !DoesThreadDominateRescheduleContextEntry )
        {
          goto LABEL_127;
        }
      }
    }
  }
  DoesThreadDominateRescheduleContextEntry = 1;
LABEL_127:
  v57 = v66 ^ ((unsigned __int8)v66 ^ (unsigned __int8)(2 * DoesThreadDominateRescheduleContextEntry)) & 2;
  if ( !DoesThreadDominateRescheduleContextEntry )
  {
LABEL_160:
    v96 = v178;
    v84 = v193;
    goto LABEL_146;
  }
  v84 = v193;
  v85 = v193;
  *(_BYTE *)(v62 + 565) = 0;
  v86 = KiScheduleThreadToRescheduleContext(
          &StaticRescheduleContext->ProcessorCount,
          v62,
          (__int64)v85,
          0,
          (__int64 *)&v182);
  v87 = v57 ^ ((unsigned __int8)v57 ^ (unsigned __int8)(v86 << 7)) & 0x80;
  if ( (v86 & 1) != 0 )
  {
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v182);
  }
  v88 = 0;
  if ( (WORD2(xmmword_140FC7B10) & 0x400) != 0 )
  {
    v72 = 2;
  }
  for ( n = 0LL; (unsigned int)n < StaticRescheduleContext->ProcessorCount; n = (unsigned int)(n + 1) )
  {
    v88 |= KiCommitRescheduleContextEntry(
             (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                   + 32 * n
                                                   + 8 * (unsigned int)n),
             v84,
             v72,
             &v182);
  }
  if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
  {
    v90 = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
    v91 = v90->ScanStartIndex + 1;
    v90->ScanStartIndex = v91;
    if ( v91 >= v90->ProcessorCount )
    {
      v90->ScanStartIndex = 0;
    }
  }
  v92 = 0LL;
  v93 = v178 & 0xFFFFFFFFFFFFFFFEuLL;
  v192 = v178 & 0xFFFFFFFFFFFFFFFEuLL;
  v94 = 0;
  v95 = v87 ^ ((unsigned __int16)v87 ^ (unsigned __int16)(v88 << 8)) & 0x100;
  if ( (v178 & 1) != 0 )
  {
    if ( (v178 & 1) == 1 )
    {
      v92 = (unsigned __int64 *)(*(_QWORD *)(v93 + 36440) + 8LL);
      v94 = **(unsigned __int8 **)(v93 + 36440);
    }
    if ( !v94 )
    {
      goto LABEL_142;
    }
  }
  else
  {
    v92 = &v192;
    v94 = 1;
  }
  do
  {
    _InterlockedAnd64((volatile signed __int64 *)(v92[--v94] + 48), 0LL);
  }
  while ( v94 );
LABEL_142:
  v96 = 0LL;
  v57 = v95 | 0x50;
  v178 = 0LL;
  v195 = v57;
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  if ( (v57 & 0x100) == 0 )
  {
    goto LABEL_143;
  }
  v138 = 0LL;
  v177[1] = (unsigned __int8)v174;
  v177[0] = (2 * (v57 & 1 | (2 * ((v57 >> 2) & 1 | (2 * ((v57 >> 3) & 1)))))) | 1;
  v190[0] = v177;
  v190[1] = 0x100000004LL;
  if ( !StaticRescheduleContext->ProcessorCount )
  {
    goto LABEL_259;
  }
  v139 = BugCheckParameter1;
  do
  {
    v140 = &StaticRescheduleContext->ProcessorCount + 40 * v138;
    v141 = v140[51];
    v142 = (struct _KPRCB *)*((_QWORD *)v140 + 2);
    if ( (v141 & 0x10) != 0 || (v141 & 8) != 0 && v142->IdleHalt )
    {
      TargetType = v84->DeferredDispatchInterrupts.TargetType;
      if ( !TargetType )
      {
        v84->DeferredDispatchInterrupts.TargetType = 1;
        v84->DeferredDispatchInterrupts.SingleTargetIndex = v142->Number;
        goto LABEL_252;
      }
      if ( TargetType == 1 )
      {
        SingleTargetIndex = v84->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( SingleTargetIndex == v142->Number )
        {
          goto LABEL_252;
        }
        v84->DeferredDispatchInterrupts.TargetType = 2;
        p_Count = &v84->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
        KeAddProcessorAffinityEx(p_Count, SingleTargetIndex);
      }
      else
      {
        p_Count = &v84->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
      }
      KeAddGroupAffinityEx(p_Count, v142->Group, v142->GroupSetMember);
      v84 = v193;
    }
LABEL_252:
    if ( (v140[51] & 2) != 0 )
    {
      v153 = *((_QWORD *)v140 + 5);
      if ( v153 == v139 )
      {
        v154 = v190;
      }
      else
      {
        v154 = 0LL;
      }
      EtwTraceScheduleThread(v153, v142, v154);
    }
    if ( (v140[51] & 4) != 0 )
    {
      v144 = (int *)v142->SchedulerAssist;
      if ( v144 )
      {
        p_SchedulerAssist = &v84->SchedulerAssist;
        if ( v84->SchedulerAssist )
        {
          if ( v84 != v142 )
          {
            v148 = *v144;
            v149 = &v84->SchedulerAssist;
            v150 = *v144 & 0x40000;
            if ( v150 )
            {
              v149 = &v84->SchedulerAssist;
            }
            if ( (v148 & 0x100000) != 0 || v150 && (p_SchedulerAssist = v149, (unsigned __int8)v148 < (char)v140[52]) )
            {
              v20 = HvlpVirtualProcessorsIdentityMapped == 0;
              v151 = *p_SchedulerAssist;
              *((_DWORD *)*p_SchedulerAssist + 3) = 2;
              Number = v142->Number;
              if ( v20 )
              {
                LODWORD(Number) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)Number + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
              }
              v151[2] = Number;
              if ( (BYTE4(xmmword_140FC7B10) & 0x20) != 0 )
              {
                EtwTraceXSchedulerPriorityKickSend(v142->Number, 2);
              }
              __writemsr(0x400000C2u, (unsigned int)Number);
              v84 = v193;
            }
          }
        }
      }
    }
    if ( (v140[51] & 1) != 0 )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(*((_QWORD *)v140 + 5) + 868LL));
    }
    v138 = (unsigned int)(v138 + 1);
  }
  while ( (unsigned int)v138 < StaticRescheduleContext->ProcessorCount );
  v96 = v178;
  v57 = v195;
LABEL_259:
  KiFlushSoftwareInterruptBatch(&v84->DeferredDispatchInterrupts);
LABEL_143:
  if ( v182.Next )
  {
    KiReadyDeferredReadyList(v84, &v182);
  }
  v62 = BugCheckParameter1;
LABEL_146:
  if ( (v57 & 0x40) == 0 )
  {
    v97 = v96 & 0xFFFFFFFFFFFFFFFEuLL;
    BugCheckParameter1 = v96 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v96 & 1) == 0 )
    {
      p_BugCheckParameter1 = &BugCheckParameter1;
      v99 = 1;
      goto LABEL_149;
    }
    p_BugCheckParameter1 = (ULONG_PTR *)(*(_QWORD *)(v97 + 36440) + 8LL);
    v99 = **(unsigned __int8 **)(v97 + 36440);
    if ( **(_BYTE **)(v97 + 36440) )
    {
      do
      {
LABEL_149:
        _InterlockedAnd64((volatile signed __int64 *)(p_BugCheckParameter1[--v99] + 48), 0LL);
      }
      while ( v99 );
    }
    v178 = 0LL;
    *(_QWORD *)(v62 + 64) = 0LL;
  }
  if ( (v57 & 0x600) != 0 )
  {
    if ( (v57 & 0x200) != 0 )
    {
      EtwTraceThreadAffinity(
        v62,
        *(_WORD *)(v62 + 584),
        (*(_DWORD *)(v62 + 116) & 8) != 0,
        0,
        *(unsigned __int16 **)(v62 + 576),
        0x536u);
    }
    if ( (v57 & 0x400) != 0 && (xmmword_140FC7B10 & 0x8000000) != 0 )
    {
      EtwTraceIdealProcessor(v62, 0x546u, v180, v179);
    }
    _InterlockedDecrement16((volatile signed __int16 *)(v62 + 868));
  }
  if ( (v57 & 0x10) == 0 )
  {
    WORD1(v193) = (unsigned __int8)v174;
    LOWORD(v193) = 2 * (v57 & 1 | (2 * ((v57 >> 2) & 1 | (2 * ((v57 >> 3) & 1)))));
    v189[0] = &v193;
    v189[1] = 0x100000004LL;
    if ( KiCanThreadBeReadiedImmediately(v62) )
    {
      KiDeferredReadyThread(v84, v62, (__int64)v189);
    }
    else
    {
      KiInswapAndReadyThread(v84, v62, (__int64)v189);
    }
  }
  KiAbProcessPostContextSwitch((__int64)v188);
  return v84->DeferredReadyListHead.Next == 0LL;
}
