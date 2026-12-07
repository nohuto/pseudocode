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
  __int64 v7; // rbx
  struct _KTHREAD *CurrentThread; // r14
  __int64 v9; // rax
  __int64 v10; // r13
  __int64 v11; // rax
  __int64 *v12; // rbx
  __int64 *v13; // rdi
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
  volatile signed __int32 *v25; // rsi
  __int64 *v26; // rcx
  __int64 **v27; // rax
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
  _KI_RESCHEDULE_CONTEXT_ENTRY *v73; // r8
  unsigned int i; // edx
  __int64 v75; // rax
  unsigned __int8 AllCompareThreadStateFlags; // dl
  _KPRCB *Prcb; // rcx
  _KTHREAD *IdleThread; // rax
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
  unsigned int v101; // r8d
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
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rax
  __int64 v127; // rcx
  __int64 v128; // r10
  __int64 v129; // rdx
  unsigned int v130; // r8d
  __int64 v131; // r10
  ULONG_PTR v132; // r15
  int v133; // r14d
  int v134; // r9d
  int v135; // edi
  int v136; // eax
  int v137; // ebx
  int v138; // ecx
  __int64 v139; // r14
  ULONG_PTR v140; // rdi
  unsigned __int8 *v141; // rbx
  unsigned __int8 v142; // al
  __int64 v143; // rsi
  unsigned __int8 TargetType; // al
  int *v145; // rax
  unsigned int SingleTargetIndex; // edx
  unsigned __int16 *p_Count; // r15
  void **p_SchedulerAssist; // rdx
  int v149; // r8d
  void **v150; // r9
  int v151; // eax
  _DWORD *v152; // rcx
  __int64 v153; // r15
  __int64 v154; // rcx
  __int64 *v155; // r8
  unsigned __int8 v156; // al
  _KTHREAD *CompareThread; // rdx
  char v158; // cl
  unsigned int m; // edi
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v160; // rcx
  unsigned int j; // r10d
  __int64 v162; // r9
  __int64 v163; // rcx
  __int64 v164; // rax
  PVOID *v165; // r8
  PVOID *p_DpcData; // rdx
  PVOID *v167; // r8
  PVOID *v168; // rdx
  ULONG_PTR v169; // r11
  char v170; // cl
  ULONG_PTR v171; // rcx
  char v172; // al
  char v173; // al
  ULONG_PTR BugCheckParameter1; // [rsp+30h] [rbp-69h] BYREF
  int v175; // [rsp+38h] [rbp-61h]
  unsigned int v176; // [rsp+3Ch] [rbp-5Dh] BYREF
  int v177; // [rsp+40h] [rbp-59h] BYREF
  _WORD v178[2]; // [rsp+44h] [rbp-55h] BYREF
  unsigned __int64 v179; // [rsp+48h] [rbp-51h] BYREF
  int v180; // [rsp+50h] [rbp-49h]
  int v181; // [rsp+54h] [rbp-45h]
  unsigned __int64 v182; // [rsp+58h] [rbp-41h]
  struct _SINGLE_LIST_ENTRY v183; // [rsp+60h] [rbp-39h] BYREF
  signed int v184; // [rsp+68h] [rbp-31h]
  signed int v185; // [rsp+6Ch] [rbp-2Dh]
  __int64 v186; // [rsp+70h] [rbp-29h] BYREF
  unsigned __int64 QuantumTarget; // [rsp+78h] [rbp-21h]
  unsigned __int64 v188; // [rsp+80h] [rbp-19h]
  struct _KTHREAD *v189; // [rsp+88h] [rbp-11h]
  _QWORD v190[2]; // [rsp+90h] [rbp-9h] BYREF
  _QWORD v191[2]; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v192; // [rsp+B0h] [rbp+17h] BYREF
  unsigned __int64 v193; // [rsp+B8h] [rbp+1Fh] BYREF
  struct _KPRCB *v194; // [rsp+100h] [rbp+67h] BYREF
  int v195; // [rsp+108h] [rbp+6Fh]
  unsigned int v196; // [rsp+118h] [rbp+7Fh]

  v195 = a2;
  v194 = a1;
  Next = a1->DeferredReadyListHead.Next;
  v4 = 0;
  v179 = 0LL;
  v183.Next = 0LL;
  v181 = -1;
  v180 = -1;
  if ( Next )
  {
    a1->DeferredReadyListHead = (_SINGLE_LIST_ENTRY)Next->Next;
  }
  v7 = (__int64)&Next[-27];
  BugCheckParameter1 = (ULONG_PTR)&Next[-27];
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
  {
    EtwTraceReadyThread(v7, 1, a2, 1);
  }
  CurrentThread = a1->CurrentThread;
  v189 = CurrentThread;
  KiAbProcessPreContextSwitch(CurrentThread, 0);
  v9 = *(_QWORD *)(v7 + 104);
  v177 = 0;
  if ( !v9 )
  {
    v10 = 0LL;
    goto LABEL_7;
  }
  v10 = v9 + a1->ScbOffset;
  if ( v10 && KiIsThreadConstrainedBySchedulingGroup(v7, v10, 0LL) && !KiShouldPreemptionBeDeferred(v107) )
  {
    if ( KiCheckForMaxOverQuotaScb(v10) )
    {
      v177 = -1;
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
      v177 = v109;
      if ( !v109 )
      {
        goto LABEL_7;
      }
    }
    SchedulingGroup = CurrentThread->SchedulingGroup;
    if ( !SchedulingGroup )
    {
      goto LABEL_7;
    }
    if ( KiIsThreadConstrainedBySchedulingGroup((__int64)CurrentThread, (char *)SchedulingGroup + a1->ScbOffset, 0LL) )
    {
      if ( KiShouldPreemptionBeDeferred(v127) )
      {
        v176 = 0;
      }
      else
      {
        if ( KiCheckForMaxOverQuotaScb(v128) )
        {
          v176 = -1;
LABEL_232:
          KiGetComparisonRanks(v10, v131, &v177, &v176);
          goto LABEL_7;
        }
        do
        {
          v130 += *(_DWORD *)(v129 + 124);
          if ( v130 )
          {
            break;
          }
          v129 = *(_QWORD *)(v129 + 416);
        }
        while ( v129 );
        v176 = v130;
        if ( v130 )
        {
          goto LABEL_232;
        }
      }
    }
    else
    {
      v176 = 0;
    }
  }
LABEL_7:
  v11 = *(unsigned __int8 *)(v7 + 587);
  v12 = *(__int64 **)(v7 + 208);
  v13 = &v12[6 * v11];
  do
  {
    if ( *((_BYTE *)v12 + 17) < 5u )
    {
      v25 = (volatile signed __int32 *)v12[4];
      KiAcquireKobjectLockSafe(v25);
      if ( *((_BYTE *)v12 + 17) == 4 )
      {
        v26 = (__int64 *)*v12;
        v27 = (__int64 **)v12[1];
        if ( *(__int64 **)(*v12 + 8) != v12 || *v27 != v12 )
        {
          __fastfail(3u);
        }
        *v27 = v26;
        v26[1] = (__int64)v27;
      }
      _InterlockedAnd(v25, 0xFFFFFF7F);
    }
    v12 += 6;
  }
  while ( v12 != v13 );
  _disable();
  updated = KiUpdateTotalCyclesCurrentThread(v194, (__int64)CurrentThread, 0LL);
  CurrentPrcb = KeGetCurrentPrcb();
  v188 = updated;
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
  v182 = *(_QWORD *)(BugCheckParameter1 + 72);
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
  v186 = 0LL;
  if ( !v20 )
  {
    _InterlockedOr(*(volatile signed __int32 **)(v18 + 968), 0x100000u);
    v132 = BugCheckParameter1;
    v133 = KiReadGuestSchedulerAssistPriority(v18, &v186);
    v134 = *(_DWORD *)(BugCheckParameter1 + 1024);
    if ( v133 != v134 )
    {
      v169 = (char)v133 + BugCheckParameter1;
      v170 = *(_BYTE *)(v169 + 824);
      if ( v170 == -1 )
      {
        KeBugCheckEx(0x157u, BugCheckParameter1, (char)v133, 1uLL, 0LL);
      }
      *(_BYTE *)(v169 + 824) = v170 + 1;
      *(_DWORD *)(v132 + 856) |= 1 << v133;
      if ( v134 != 32 )
      {
        v171 = (char)v134 + v132;
        v172 = *(_BYTE *)(v171 + 824);
        if ( !v172 )
        {
          KeBugCheckEx(0x157u, v132, (char)v134, 2uLL, 0LL);
        }
        v173 = v172 - 1;
        *(_BYTE *)(v171 + 824) = v173;
        if ( !v173 )
        {
          *(_DWORD *)(v132 + 856) ^= 1 << v134;
        }
      }
      *(_DWORD *)(v132 + 1024) = v133;
    }
    v135 = *(char *)(v132 + 195);
    *(_WORD *)(v132 + 518) &= 0xF00Fu;
    *(_BYTE *)(v132 + 870) = 0;
    v136 = KiComputeThreadPriority((struct _KTHREAD *)v132, 0, 0);
    v137 = v136;
    if ( v136 != v135 )
    {
      KiUpdateThreadPriority(0LL, v15, v132, v136, 0);
    }
    v138 = *(unsigned __int8 *)(v132 + 1122);
    v18 = v132;
    if ( *(_BYTE *)(v132 + 1122) )
    {
      v15 = *(_QWORD *)(v132 + 968);
      if ( v15 )
      {
        if ( *(_DWORD *)(v15 + 28)
          || *(_DWORD *)(v15 + 32)
          || (*(_DWORD *)(v15 + 20) & 0x4000) != 0
          || (*(_DWORD *)v15 & 0x200000) != 0 )
        {
          v138 = 0;
        }
      }
    }
    if ( v138 != *(unsigned __int8 *)(v132 + 516) )
    {
      *(_BYTE *)(v132 + 516) = v138;
    }
    if ( (*(_DWORD *)(v132 + 120) & 0x400000) != 0 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(v132 + 968), 0xFFEFFFFF);
    }
    if ( v135 != v137 && (BYTE4(xmmword_140FC7B10) & 0x20) != 0 )
    {
      EtwTraceXSchedulerPriorityUpdate(v132, v135, v133, v137, (char *)&v186);
      v18 = v132;
    }
    v4 = 1;
  }
  v21 = 0;
  v22 = 63;
  if ( *(char *)(v18 + 195) < 16 )
  {
    v23 = 0;
    v24 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v18 + 436);
    if ( v182 >= *(_QWORD *)(v18 + 32) )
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
        LOBYTE(v116) = v195;
        if ( (char)v195 > *(char *)(v18 + 870) )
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
    v28 = KiComputeNewPriority((struct _KTHREAD *)v18, v182, 1);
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
    if ( v182 >= *(_QWORD *)(v18 + 32) )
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
        v165 = (PVOID *)(v18 + 808);
        if ( *(_QWORD *)(v18 + 808) == 1LL )
        {
          p_DpcData = &v33[581].DpcData;
          if ( v33 != (_KDPC *)-37240LL )
          {
            *v165 = *p_DpcData;
            *p_DpcData = v165;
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
    v181 = v123;
    v124 = KiComputeThreadAffinity(v18);
    v18 = BugCheckParameter1;
    if ( v124 )
    {
      v125 = *(_DWORD *)(BugCheckParameter1 + 588);
      v180 = v125;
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
  v36 = v194;
  v179 = (unsigned __int64)v194 & 0xFFFFFFFFFFFFFFFEuLL | 1;
  CoreControlBlock = v194->CoreControlBlock;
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
    v36 = v194;
  }
  v42 = *(char *)(v18 + 195);
  v43 = v35 | 0xF;
  v44 = v188;
  v45 = v189;
  v46 = QuantumTarget;
  v47 = v188 + (unsigned int)KiDirectQuantumTarget;
  v196 = v43;
  Priority = v189->Priority;
  if ( v47 > QuantumTarget )
  {
    v196 = v43 & 0xFFFFFFFA;
  }
  v49 = v43 & 0xFFFFFFFA;
  if ( v47 <= QuantumTarget )
  {
    v49 = v43;
  }
  v196 = v49;
  if ( !a3 )
  {
    v196 = v49 & 0xFFFFFFF3;
  }
  v50 = v49 & 0xFFFFFFF3;
  if ( a3 )
  {
    v50 = v49;
  }
  v175 = 0;
  if ( v42 > Priority )
  {
    v56 = v42;
    v189->Preempted = 1;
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
    v175 = 0;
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
  v44 = v188;
  v36 = v194;
  if ( v54 > Priority )
  {
    v54 = Priority;
  }
LABEL_80:
  v175 = v54;
  if ( v54 < 16 )
  {
LABEL_81:
    v55 = v54 < v42;
    goto LABEL_82;
  }
  if ( v42 < 16 )
  {
    v54 = 15;
    v175 = 15;
    goto LABEL_81;
  }
  v55 = v54 < v42;
  if ( v54 > v42 )
  {
    v54 = v42;
    v175 = v42;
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
  v58 = v194;
  v59 = v56 + (v57 & 1);
  v60 = v194->SharedReadyQueue->ReadySummary | v194->ReadySummary;
  _BitScanReverse((unsigned int *)&v61, v60);
  v184 = v61;
  if ( v59 <= v61 )
  {
    goto LABEL_91;
  }
  if ( !v177 )
  {
    goto LABEL_92;
  }
  if ( v60 > 1 )
  {
    goto LABEL_91;
  }
  v101 = *(_DWORD *)(*(_QWORD *)(v10 + 424) + 124LL);
  Min = v194->ScbQueue.Min;
  if ( ((unsigned __int8)Min & 1) != 0 )
  {
    if ( Min == (_RTL_BALANCED_NODE *)1 )
    {
      goto LABEL_92;
    }
    v103 = (unsigned __int64)Min ^ ((unsigned __int64)&v194->ScbQueue | 1);
  }
  else
  {
    v103 = (unsigned __int64)v194->ScbQueue.Min;
  }
  if ( v103 )
  {
    v104 = *(_DWORD *)(v103 + 36);
    if ( v104 == v101 )
    {
      _BitScanReverse((unsigned int *)&v105, *(unsigned __int16 *)(v103 + 32));
      v185 = v105;
      if ( v59 > v105 )
      {
        goto LABEL_92;
      }
    }
    else if ( v104 > v101 )
    {
      goto LABEL_92;
    }
LABEL_91:
    v57 &= ~2u;
  }
LABEL_92:
  v62 = BugCheckParameter1;
  Group = v194->Group;
  v64 = *(_WORD **)(BugCheckParameter1 + 576);
  if ( (unsigned __int16)Group >= *v64 || ((*(_QWORD *)&v64[4 * Group + 4] >> v194->GroupIndex) & 1) == 0 )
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
      v106 = v46 + v182 - v44;
    }
    else
    {
      v106 = (unsigned int)KiDirectQuantumTarget + v182;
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
    QuantumReset = KiQueryQuantumReset(v62);
    v68 = v182 + (unsigned int)(KiCyclesPerClockQuantum * QuantumReset);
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
        v167 = (PVOID *)(v62 + 808);
        if ( *(_QWORD *)(v62 + 808) == 1LL )
        {
          v168 = &v69[581].DpcData;
          if ( v69 != (_KDPC *)-37240LL )
          {
            *v167 = *v168;
            *v168 = v167;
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
  *(_BYTE *)(v62 + 567) = v195;
  *(_BYTE *)(v62 + 566) = 0;
  if ( (v57 & 2) == 0 )
  {
    goto LABEL_160;
  }
  StaticRescheduleContext = v58->StaticRescheduleContext;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  KiStartRescheduleContext((__int64)StaticRescheduleContext, &v179, v62);
  v72 = 0;
  v73 = 0LL;
  for ( i = 0; i < StaticRescheduleContext->ProcessorCount; ++i )
  {
    v75 = i;
    if ( StaticRescheduleContext->ProcessorEntries[v75].Prcb == v58 )
    {
      v73 = &StaticRescheduleContext->ProcessorEntries[v75];
      break;
    }
  }
  v73->___u5[0] |= 2u;
  AllCompareThreadStateFlags = v73->AllCompareThreadStateFlags;
  Prcb = v73->Prcb;
  v73->CompareThread = v73->Prcb->IdleThread;
  v73->AllCompareThreadStateFlags = AllCompareThreadStateFlags & 0xC0 | 5;
  IdleThread = Prcb->IdleThread;
  *((_BYTE *)&v73->0 + 1) &= ~1u;
  v73->NewThread = IdleThread;
  if ( (AllCompareThreadStateFlags & 2) != 0 )
  {
    for ( j = 0; j < StaticRescheduleContext->ProcessorCount; ++j )
    {
      v162 = (__int64)&StaticRescheduleContext->ProcessorEntries[j];
      if ( (_KI_RESCHEDULE_CONTEXT_ENTRY *)v162 != v73 )
      {
        *(_BYTE *)(v162 + 34) |= 2u;
        v163 = *(_QWORD *)v162;
        *(_QWORD *)(v162 + 16) = *(_QWORD *)(*(_QWORD *)v162 + 24LL);
        *(_BYTE *)(v162 + 32) = *(_BYTE *)(v162 + 32) & 0xC0 | 5;
        v164 = *(_QWORD *)(v163 + 24);
        *(_BYTE *)(v162 + 33) &= ~1u;
        *(_QWORD *)(v162 + 24) = v164;
      }
    }
    if ( (AllCompareThreadStateFlags & 2) != 0 )
    {
      StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
    }
  }
  v79 = 0LL;
  for ( k = 0; k < StaticRescheduleContext->ProcessorCount; ++k )
  {
    v81 = k;
    if ( StaticRescheduleContext->ProcessorEntries[v81].Prcb == v194 )
    {
      v79 = &StaticRescheduleContext->ProcessorEntries[v81];
      break;
    }
  }
  v192 = 0LL;
  if ( KiGroupSchedulingEnabled )
  {
    DoesThreadDominateRescheduleContextEntry = KiEvaluateGroupSchedulingPreemption((__int64 *)v79, v62, 0, &v192);
    if ( !DoesThreadDominateRescheduleContextEntry )
    {
      goto LABEL_127;
    }
  }
  else
  {
    v156 = v79->AllCompareThreadStateFlags;
    CompareThread = v79->CompareThread;
    if ( (v156 & 1) == 0 )
    {
      v158 = *(_BYTE *)(v62 + 195);
      if ( v158 <= CompareThread->Priority
        && (v158 != CompareThread->Priority || (v156 & 0x18) == 0)
        && ((v156 & 0x10) == 0 || !v158) )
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
      v160 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * m + 8 * m);
      if ( v160 != v79 )
      {
        DoesThreadDominateRescheduleContextEntry = KiDoesThreadDominateRescheduleContextEntry(
                                                     v160,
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
    v96 = v179;
    v84 = v194;
    goto LABEL_146;
  }
  v84 = v194;
  v85 = v194;
  *(_BYTE *)(v62 + 565) = 0;
  v86 = KiScheduleThreadToRescheduleContext(
          &StaticRescheduleContext->ProcessorCount,
          v62,
          (__int64)v85,
          0,
          (__int64 *)&v183);
  v87 = v57 ^ ((unsigned __int8)v57 ^ (unsigned __int8)(v86 << 7)) & 0x80;
  if ( (v86 & 1) != 0 )
  {
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v183);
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
             &v183);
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
  v93 = v179 & 0xFFFFFFFFFFFFFFFEuLL;
  v193 = v179 & 0xFFFFFFFFFFFFFFFEuLL;
  v94 = 0;
  v95 = v87 ^ ((unsigned __int16)v87 ^ (unsigned __int16)(v88 << 8)) & 0x100;
  if ( (v179 & 1) != 0 )
  {
    if ( (v179 & 1) == 1 )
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
    v92 = &v193;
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
  v179 = 0LL;
  v196 = v57;
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  if ( (v57 & 0x100) == 0 )
  {
    goto LABEL_143;
  }
  v139 = 0LL;
  v178[1] = (unsigned __int8)v175;
  v178[0] = (2 * (v57 & 1 | (2 * ((v57 >> 2) & 1 | (2 * ((v57 >> 3) & 1)))))) | 1;
  v191[0] = v178;
  v191[1] = 0x100000004LL;
  if ( !StaticRescheduleContext->ProcessorCount )
  {
    goto LABEL_259;
  }
  v140 = BugCheckParameter1;
  do
  {
    v141 = &StaticRescheduleContext->ProcessorCount + 40 * v139;
    v142 = v141[51];
    v143 = *((_QWORD *)v141 + 2);
    if ( (v142 & 0x10) != 0 || (v142 & 8) != 0 && *(_BYTE *)(v143 + 7) )
    {
      TargetType = v84->DeferredDispatchInterrupts.TargetType;
      if ( !TargetType )
      {
        v84->DeferredDispatchInterrupts.TargetType = 1;
        v84->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v143 + 36);
        goto LABEL_252;
      }
      if ( TargetType == 1 )
      {
        SingleTargetIndex = v84->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( SingleTargetIndex == *(_DWORD *)(v143 + 36) )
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
      KeAddGroupAffinityEx(p_Count, *(unsigned __int8 *)(v143 + 208), *(_QWORD *)(v143 + 200));
      v84 = v194;
    }
LABEL_252:
    if ( (v141[51] & 2) != 0 )
    {
      v154 = *((_QWORD *)v141 + 5);
      if ( v154 == v140 )
      {
        v155 = v191;
      }
      else
      {
        v155 = 0LL;
      }
      EtwTraceScheduleThread(v154, v143, v155);
    }
    if ( (v141[51] & 4) != 0 )
    {
      v145 = *(int **)(v143 + 36536);
      if ( v145 )
      {
        p_SchedulerAssist = &v84->SchedulerAssist;
        if ( v84->SchedulerAssist )
        {
          if ( v84 != (struct _KPRCB *)v143 )
          {
            v149 = *v145;
            v150 = &v84->SchedulerAssist;
            v151 = *v145 & 0x40000;
            if ( v151 )
            {
              v150 = &v84->SchedulerAssist;
            }
            if ( (v149 & 0x100000) != 0 || v151 && (p_SchedulerAssist = v150, (unsigned __int8)v149 < (char)v141[52]) )
            {
              v20 = HvlpVirtualProcessorsIdentityMapped == 0;
              v152 = *p_SchedulerAssist;
              *((_DWORD *)*p_SchedulerAssist + 3) = 2;
              v153 = *(unsigned int *)(v143 + 36);
              if ( v20 )
              {
                LODWORD(v153) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)v153 + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v153] << 6);
              }
              v152[2] = v153;
              if ( (BYTE4(xmmword_140FC7B10) & 0x20) != 0 )
              {
                EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v143 + 36), 2);
              }
              __writemsr(0x400000C2u, (unsigned int)v153);
              v84 = v194;
            }
          }
        }
      }
    }
    if ( (v141[51] & 1) != 0 )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(*((_QWORD *)v141 + 5) + 868LL));
    }
    v139 = (unsigned int)(v139 + 1);
  }
  while ( (unsigned int)v139 < StaticRescheduleContext->ProcessorCount );
  v96 = v179;
  v57 = v196;
LABEL_259:
  KiFlushSoftwareInterruptBatch((char *)&v84->DeferredDispatchInterrupts);
LABEL_143:
  if ( v183.Next )
  {
    KiReadyDeferredReadyList(v84, &v183);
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
    v179 = 0LL;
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
      EtwTraceIdealProcessor(v62, 0x546u, v181, v180);
    }
    _InterlockedDecrement16((volatile signed __int16 *)(v62 + 868));
  }
  if ( (v57 & 0x10) == 0 )
  {
    WORD1(v194) = (unsigned __int8)v175;
    LOWORD(v194) = 2 * (v57 & 1 | (2 * ((v57 >> 2) & 1 | (2 * ((v57 >> 3) & 1)))));
    v190[0] = &v194;
    v190[1] = 0x100000004LL;
    if ( KiCanThreadBeReadiedImmediately(v62) )
    {
      KiDeferredReadyThread(v84, v62, (__int64)v190);
    }
    else
    {
      KiInswapAndReadyThread(v84, v62, (__int64)v190);
    }
  }
  KiAbProcessPostContextSwitch((__int64)v189);
  return v84->DeferredReadyListHead.Next == 0LL;
}
