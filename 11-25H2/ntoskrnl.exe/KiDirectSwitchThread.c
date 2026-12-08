/*
 * XREFs of KiDirectSwitchThread
 * Callers:
 *     KiExitDispatcher
 * Callees:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiDoesThreadDominateRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@KPEAPEAU_KSCB@@@Z
 *     EtwTraceIdealProcessor
 *     EtwTraceReadyThread
 *     EtwTraceScheduleThread
 *     EtwTraceThreadAffinity
 *     EtwTraceXSchedulerPriorityKickSend
 *     EtwTraceXSchedulerPriorityUpdate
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
 *     KiComputeEffectivePriority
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
  _KTHREAD *v6; // rsi
  _KTHREAD *CurrentThread; // r15
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rax
  struct _KSCB *v9; // r13
  _KWAIT_BLOCK *WaitBlockList; // rbx
  _KWAIT_BLOCK *v11; // rdi
  unsigned __int64 updated; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  _KTHREAD *v15; // rsi
  unsigned __int64 QuantumTarget; // r15
  unsigned int v17; // ebx
  unsigned __int64 v18; // r14
  bool v19; // zf
  char v20; // r9
  int v21; // ebx
  struct _KPRCB *v22; // r8
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rax
  _KPRCB **Prcbs; // r14
  __int64 ProcessorCount; // r15
  _KPRCB *v26; // rdi
  unsigned int v27; // esi
  _KTHREAD *v28; // r11
  int v29; // ebx
  unsigned __int64 v30; // r10
  int v31; // r14d
  unsigned __int64 v32; // rdx
  int v33; // edi
  unsigned int v34; // ecx
  unsigned int v35; // ebx
  int v36; // eax
  int v37; // edx
  volatile signed __int32 *Object; // rsi
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *Blink; // rax
  bool v41; // cc
  signed int v42; // esi
  unsigned int v43; // edi
  struct _KPRCB *v44; // rbx
  signed int v45; // edx
  unsigned int v46; // r9d
  signed int v47; // eax
  ULONG_PTR v48; // r12
  __int64 Group; // rax
  _WORD *v50; // rdx
  int v51; // eax
  unsigned int v52; // r15d
  int QuantumReset; // eax
  __int64 v54; // r8
  __int64 v55; // rcx
  _KDPC *v56; // rcx
  int v57; // eax
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r13
  char v59; // si
  unsigned __int8 *v60; // r8
  unsigned int i; // edx
  __int64 v62; // rax
  unsigned __int8 v63; // dl
  __int64 v64; // rcx
  __int64 v65; // rax
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v66; // rbx
  unsigned int k; // edx
  __int64 v68; // rax
  bool DoesThreadDominateRescheduleContextEntry; // al
  unsigned int v70; // ecx
  struct _KPRCB *v71; // r15
  struct _KPRCB *v72; // r8
  char v73; // al
  int v74; // ebx
  unsigned __int8 v75; // r14
  __int64 n; // rdi
  _KCORE_CONTROL_BLOCK *v77; // rcx
  unsigned __int8 v78; // al
  unsigned __int64 *v79; // r8
  unsigned __int64 v80; // r9
  int v81; // edx
  int v82; // edi
  unsigned __int64 v83; // rbx
  unsigned __int64 v84; // rcx
  ULONG_PTR *p_BugCheckParameter1; // r8
  int v86; // edx
  unsigned int Rank; // r8d
  _RTL_BALANCED_NODE *Min; // rcx
  unsigned __int64 v90; // rax
  unsigned int v91; // ecx
  signed int v92; // ecx
  unsigned __int64 v93; // rcx
  __int64 v94; // rcx
  __int64 v95; // rdx
  int v96; // r8d
  volatile signed __int32 *v97; // rcx
  int v98; // edx
  int v99; // r8d
  signed __int32 v100; // eax
  signed __int32 v101; // ett
  int IdealProcessor; // edi
  int v103; // ecx
  __int64 v104; // rcx
  struct _KSCB *v105; // r10
  __int64 v106; // rdx
  unsigned int v107; // r8d
  __int64 v108; // r10
  _KTHREAD *v109; // rbx
  int v110; // esi
  int v111; // r9d
  int Priority; // edi
  int v113; // eax
  __int64 v114; // rdx
  char v115; // r8
  int v116; // ebx
  ULONG_PTR v117; // r11
  int v118; // ecx
  __int64 v119; // r14
  ULONG_PTR v120; // rdi
  unsigned __int8 *v121; // rbx
  unsigned __int8 v122; // al
  struct _KPRCB *v123; // rsi
  unsigned __int8 TargetType; // al
  int *v125; // rax
  unsigned int SingleTargetIndex; // edx
  unsigned __int16 *p_Count; // r15
  void **p_SchedulerAssist; // rdx
  int v129; // r8d
  void **v130; // r9
  int v131; // eax
  _DWORD *v132; // rcx
  __int64 Number; // r15
  __int64 v134; // rcx
  __int64 *v135; // r8
  unsigned __int8 AllCompareThreadStateFlags; // al
  _KTHREAD *CompareThread; // rdx
  char v138; // cl
  _DWORD *v139; // rdx
  char v140; // r8
  unsigned int m; // edi
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v142; // rcx
  unsigned int j; // r10d
  __int64 v144; // r9
  __int64 v145; // rcx
  __int64 v146; // rax
  PVOID *v147; // r8
  PVOID *p_DpcData; // rdx
  ULONG_PTR v149; // r11
  char v150; // cl
  char *v151; // rcx
  char v152; // al
  char v153; // al
  unsigned __int8 v154; // [rsp+30h] [rbp-69h]
  ULONG_PTR BugCheckParameter1; // [rsp+38h] [rbp-61h] BYREF
  unsigned int v156; // [rsp+40h] [rbp-59h] BYREF
  int v157; // [rsp+44h] [rbp-55h] BYREF
  _WORD v158[4]; // [rsp+48h] [rbp-51h] BYREF
  unsigned __int64 v159; // [rsp+50h] [rbp-49h] BYREF
  int v160; // [rsp+58h] [rbp-41h]
  int v161; // [rsp+5Ch] [rbp-3Dh]
  struct _SINGLE_LIST_ENTRY v162; // [rsp+60h] [rbp-39h] BYREF
  signed int v163; // [rsp+68h] [rbp-31h]
  signed int v164; // [rsp+6Ch] [rbp-2Dh]
  unsigned __int64 v165; // [rsp+70h] [rbp-29h]
  _KTHREAD *v166; // [rsp+78h] [rbp-21h]
  __int64 v167; // [rsp+80h] [rbp-19h] BYREF
  unsigned __int64 v168; // [rsp+88h] [rbp-11h]
  __int64 v169[2]; // [rsp+90h] [rbp-9h] BYREF
  _QWORD v170[2]; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v171; // [rsp+B0h] [rbp+17h] BYREF
  unsigned __int64 v172; // [rsp+B8h] [rbp+1Fh] BYREF
  struct _KPRCB *v173; // [rsp+100h] [rbp+67h] BYREF
  int v174; // [rsp+108h] [rbp+6Fh]
  unsigned __int64 v175; // [rsp+118h] [rbp+7Fh]

  v174 = a2;
  v173 = a1;
  Next = a1->DeferredReadyListHead.Next;
  v159 = 0LL;
  v162.Next = 0LL;
  v161 = -1;
  v160 = -1;
  if ( Next )
  {
    a1->DeferredReadyListHead = (_SINGLE_LIST_ENTRY)Next->Next;
  }
  v6 = (_KTHREAD *)&Next[-27];
  BugCheckParameter1 = (ULONG_PTR)&Next[-27];
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
  {
    EtwTraceReadyThread((__int64)v6, 1, a2, 1);
  }
  CurrentThread = a1->CurrentThread;
  v166 = CurrentThread;
  KiAbProcessPreContextSwitch(CurrentThread, 0);
  SchedulingGroup = v6->SchedulingGroup;
  v157 = 0;
  if ( SchedulingGroup )
  {
    v9 = (struct _KSCB *)((char *)SchedulingGroup + a1->ScbOffset);
    if ( v9 && KiIsThreadConstrainedBySchedulingGroup(v6) && !KiShouldPreemptionBeDeferred(v94) )
    {
      if ( KiCheckForMaxOverQuotaScb(v9) )
      {
        v157 = -1;
      }
      else
      {
        do
        {
          v96 += *(_DWORD *)(v95 + 124);
          if ( v96 )
          {
            break;
          }
          v95 = *(_QWORD *)(v95 + 416);
        }
        while ( v95 );
        v157 = v96;
        if ( !v96 )
        {
          goto LABEL_7;
        }
      }
      if ( CurrentThread->SchedulingGroup )
      {
        if ( KiIsThreadConstrainedBySchedulingGroup(CurrentThread) )
        {
          if ( KiShouldPreemptionBeDeferred(v104) )
          {
            v156 = 0;
          }
          else
          {
            if ( KiCheckForMaxOverQuotaScb(v105) )
            {
              v156 = -1;
            }
            else
            {
              do
              {
                v107 += *(_DWORD *)(v106 + 124);
                if ( v107 )
                {
                  break;
                }
                v106 = *(_QWORD *)(v106 + 416);
              }
              while ( v106 );
              v156 = v107;
              if ( !v107 )
              {
                goto LABEL_7;
              }
            }
            KiGetComparisonRanks((__int64)v9, v108, &v157, &v156);
          }
        }
        else
        {
          v156 = 0;
        }
      }
    }
  }
  else
  {
    v9 = 0LL;
  }
LABEL_7:
  WaitBlockList = v6->WaitBlockList;
  v11 = &WaitBlockList[v6->WaitBlockCount];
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
  while ( WaitBlockList != v11 );
  _disable();
  updated = KiUpdateTotalCyclesCurrentThread(a1, (__int64)CurrentThread, 0LL);
  CurrentPrcb = KeGetCurrentPrcb();
  v168 = updated;
  SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v100 = *SchedulerAssist;
    do
    {
      v101 = v100;
      v100 = _InterlockedCompareExchange(SchedulerAssist, v100 & 0xFFDFFFFF, v100);
    }
    while ( v101 != v100 );
    if ( (v100 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
  }
  _enable();
  v15 = (_KTHREAD *)BugCheckParameter1;
  QuantumTarget = CurrentThread->QuantumTarget;
  v17 = 0;
  v175 = QuantumTarget;
  v18 = *(_QWORD *)(BugCheckParameter1 + 72);
  v165 = v18;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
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
    while ( *(_QWORD *)(BugCheckParameter1 + 64) );
  }
  v19 = (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) == 0;
  v167 = 0LL;
  if ( v19 )
  {
    v20 = 0;
  }
  else
  {
    _InterlockedOr(*(volatile signed __int32 **)(BugCheckParameter1 + 968), 0x100000u);
    v109 = (_KTHREAD *)BugCheckParameter1;
    v110 = KiReadGuestSchedulerAssistPriority(BugCheckParameter1, &v167);
    v111 = *(_DWORD *)(BugCheckParameter1 + 1024);
    if ( v110 != v111 )
    {
      v149 = (char)v110 + BugCheckParameter1;
      v150 = *(_BYTE *)(v149 + 824);
      if ( v150 == -1 )
      {
        KeBugCheckEx(0x157u, BugCheckParameter1, (char)v110, 1uLL, 0LL);
      }
      *(_BYTE *)(v149 + 824) = v150 + 1;
      v109->PriorityFloorSummary |= 1 << v110;
      if ( v111 != 32 )
      {
        v151 = (char *)v109 + (char)v111;
        v152 = v151[824];
        if ( !v152 )
        {
          KeBugCheckEx(0x157u, (ULONG_PTR)v109, (char)v111, 2uLL, 0LL);
        }
        v153 = v152 - 1;
        v151[824] = v153;
        if ( !v153 )
        {
          v109->PriorityFloorSummary ^= 1 << v111;
        }
      }
      v109->SchedulerAssistPriorityFloor = v110;
    }
    Priority = v109->Priority;
    v109->PriorityDecrement &= 0xF00Fu;
    v109->DecayBoost = 0;
    v113 = KiComputeThreadPriority(v109, 0, 0);
    v116 = v113;
    if ( v113 != Priority )
    {
      KiUpdateThreadPriority(0LL, v114, (struct _KTHREAD *)BugCheckParameter1, v113, v115);
    }
    v117 = BugCheckParameter1;
    v118 = *(unsigned __int8 *)(BugCheckParameter1 + 1122);
    if ( *(_BYTE *)(BugCheckParameter1 + 1122) )
    {
      v139 = *(_DWORD **)(BugCheckParameter1 + 968);
      if ( v139 )
      {
        if ( v139[7] || v139[8] || (v139[5] & 0x4000) != 0 || (*v139 & 0x200000) != 0 )
        {
          v118 = 0;
        }
      }
    }
    if ( v118 != *(unsigned __int8 *)(BugCheckParameter1 + 516) )
    {
      *(_BYTE *)(BugCheckParameter1 + 516) = v118;
    }
    if ( (*(_DWORD *)(v117 + 120) & 0x400000) != 0 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(v117 + 968), 0xFFEFFFFF);
    }
    if ( Priority == v116 || (BYTE4(xmmword_140FC7B50) & 0x20) == 0 )
    {
      v15 = (_KTHREAD *)v117;
    }
    else
    {
      v140 = v110;
      v15 = (_KTHREAD *)v117;
      EtwTraceXSchedulerPriorityUpdate(v117, Priority, v140, v116, (char *)&v167);
    }
    v20 = 1;
  }
  v21 = 32 * (KiComputeEffectivePriority((__int64)v15, (unsigned __int8)v174, v18, v20) & 1);
  if ( v15->AffinityVersion != KiCpuSetSequence && (v15->MiscFlags & 8) == 0 )
  {
    IdealProcessor = v15->IdealProcessor;
    v161 = IdealProcessor;
    if ( (unsigned int)KiComputeThreadAffinity(v15) )
    {
      v103 = v15->IdealProcessor;
      v160 = v103;
      if ( (WORD2(PerfGlobalGroupMask[0]) & 0x1000) != 0 )
      {
        v21 |= 0x200u;
      }
      if ( (xmmword_140FC7B50 & 0x8000000) != 0 && IdealProcessor != v103 )
      {
        v21 |= 0x400u;
      }
      if ( (v21 & 0x600) != 0 )
      {
        _InterlockedIncrement16(&v15->KeReferenceCount);
      }
    }
  }
  v22 = v173;
  v159 = (unsigned __int64)v173 & 0xFFFFFFFFFFFFFFFEuLL | 1;
  CoreControlBlock = v173->CoreControlBlock;
  Prcbs = CoreControlBlock->Prcbs;
  if ( CoreControlBlock->ProcessorCount )
  {
    ProcessorCount = CoreControlBlock->ProcessorCount;
    do
    {
      v26 = *Prcbs;
      v27 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&v26->PrcbLock, 0LL) )
      {
        do
        {
          if ( (++v27 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v27);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( v26->PrcbLock );
      }
      ++Prcbs;
      --ProcessorCount;
    }
    while ( ProcessorCount );
    QuantumTarget = v175;
    v15 = (_KTHREAD *)BugCheckParameter1;
    v22 = v173;
  }
  v28 = v166;
  v29 = v21 | 0xF;
  v30 = v168;
  v31 = v15->Priority;
  v32 = v168 + (unsigned int)KiDirectQuantumTarget;
  v33 = v166->Priority;
  LODWORD(v175) = v29;
  if ( v32 > QuantumTarget )
  {
    LODWORD(v175) = v29 & 0xFFFFFFFA;
  }
  v34 = v29 & 0xFFFFFFFA;
  if ( v32 <= QuantumTarget )
  {
    v34 = v29;
  }
  LODWORD(v175) = v34;
  if ( !a3 )
  {
    LODWORD(v175) = v34 & 0xFFFFFFF3;
  }
  v35 = v34 & 0xFFFFFFF3;
  if ( a3 )
  {
    v35 = v34;
  }
  v154 = 0;
  if ( v31 > v33 )
  {
    v42 = v31;
    v166->Preempted = 1;
    v35 &= ~1u;
    goto LABEL_57;
  }
  if ( (v35 & 4) != 0 )
  {
    v37 = v33;
  }
  else
  {
    if ( (v35 & 8) == 0 )
    {
      v37 = 0;
      v154 = 0;
      goto LABEL_53;
    }
    v36 = KiComputeNewPriority(v166, v32, 0);
    v30 = v168;
    v22 = v173;
    v37 = v36;
    v28 = v166;
    if ( v36 > v33 )
    {
      v37 = v33;
    }
  }
  v154 = v37;
  if ( v37 < 16 )
  {
LABEL_53:
    v41 = v37 < v31;
    goto LABEL_54;
  }
  if ( v31 < 16 )
  {
    v37 = 15;
    v154 = 15;
    goto LABEL_53;
  }
  v41 = v37 < v31;
  if ( v37 > v31 )
  {
    v37 = v31;
    v154 = v31;
    goto LABEL_149;
  }
LABEL_54:
  if ( !v41 )
  {
LABEL_149:
    v42 = v37;
    goto LABEL_57;
  }
  v42 = v31;
LABEL_57:
  v43 = v35 & 0xFFFFFFFD;
  if ( !v22->NextThread )
  {
    v43 = v35;
  }
  v44 = v173;
  v45 = v42 + (v43 & 1);
  v46 = v173->SharedReadyQueue->ReadySummary | v173->ReadySummary;
  _BitScanReverse((unsigned int *)&v47, v46);
  v163 = v47;
  if ( v45 <= v47 )
  {
    goto LABEL_60;
  }
  if ( !v157 )
  {
    goto LABEL_61;
  }
  if ( v46 > 1 )
  {
    goto LABEL_60;
  }
  Rank = v9->Root->Rank;
  Min = v173->ScbQueue.Min;
  if ( ((unsigned __int8)Min & 1) != 0 )
  {
    if ( Min == (_RTL_BALANCED_NODE *)1 )
    {
      goto LABEL_61;
    }
    v90 = (unsigned __int64)Min ^ ((unsigned __int64)&v173->ScbQueue | 1);
  }
  else
  {
    v90 = (unsigned __int64)v173->ScbQueue.Min;
  }
  if ( v90 )
  {
    v91 = *(_DWORD *)(v90 + 36);
    if ( v91 == Rank )
    {
      _BitScanReverse((unsigned int *)&v92, *(unsigned __int16 *)(v90 + 32));
      v164 = v92;
      if ( v45 > v92 )
      {
        goto LABEL_61;
      }
    }
    else if ( v91 > Rank )
    {
      goto LABEL_61;
    }
LABEL_60:
    v43 &= ~2u;
  }
LABEL_61:
  v48 = BugCheckParameter1;
  Group = v173->Group;
  v50 = *(_WORD **)(BugCheckParameter1 + 576);
  if ( (unsigned __int16)Group >= *v50 || ((*(_QWORD *)&v50[4 * Group + 4] >> v173->GroupIndex) & 1) == 0 )
  {
    v43 &= ~2u;
  }
  v51 = *(_DWORD *)(BugCheckParameter1 + 120);
  if ( (v51 & 0x20000) == 0 || (v51 & 0x100000) != 0 )
  {
    v43 &= ~2u;
  }
  if ( (v43 & 1) != 0 )
  {
    if ( !_bittest((const int *)&v46, v42) && (v43 & 2) != 0 )
    {
      v93 = QuantumTarget + v165 - v30;
    }
    else
    {
      v30 = QuantumTarget - (unsigned int)KiDirectQuantumTarget;
      v93 = (unsigned int)KiDirectQuantumTarget + v165;
    }
    if ( (v43 & 2) == 0 )
    {
      *(_BYTE *)(BugCheckParameter1 + 565) = 1;
    }
    v43 &= ~0x20u;
    _interlockedbittestandset((volatile signed __int32 *)(v48 + 120), 5u);
    *(_QWORD *)(v48 + 32) = v93;
    v28->QuantumTarget = v30;
  }
  v52 = v43;
  if ( (v43 & 0x20) != 0 )
  {
    QuantumReset = KiQueryQuantumReset((PKTHREAD)v48);
    v55 = v54 + (unsigned int)(KiCyclesPerClockQuantum * QuantumReset);
    if ( (*(_DWORD *)(v48 + 120) & 0x20) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(v48 + 120), 5u);
    }
    *(_QWORD *)(v48 + 32) = v55;
  }
  if ( v42 != v31 )
  {
    if ( (unsigned __int8)(*(unsigned __int16 *)(v48 + 518) >> 4) < v42 )
    {
      *(_WORD *)(v48 + 518) ^= (*(_WORD *)(v48 + 518) ^ (16 * (char)v42)) & 0xFF0;
    }
    v56 = (_KDPC *)KeGetCurrentPrcb();
    if ( (char)v42 > *(char *)(v48 + 195) )
    {
      if ( *(_BYTE *)(v48 + 792) )
      {
        v147 = (PVOID *)(v48 + 808);
        if ( *(_QWORD *)(v48 + 808) == 1LL )
        {
          p_DpcData = &v56[581].DpcData;
          if ( v56 != (_KDPC *)-37240LL )
          {
            *v147 = *p_DpcData;
            *p_DpcData = v147;
            _InterlockedIncrement16((volatile signed __int16 *)(v48 + 868));
            KiAbQueueAutoBoostDpc(v56);
          }
        }
      }
    }
    *(_BYTE *)(v48 + 195) = v42;
    v57 = KiComputeThreadQos(v48);
    if ( v57 != *(unsigned __int8 *)(v48 + 516) )
    {
      *(_BYTE *)(v48 + 516) = v57;
    }
    if ( (*(_DWORD *)(v48 + 120) & 0x400000) != 0 )
    {
      v97 = *(volatile signed __int32 **)(v48 + 968);
      v98 = *(char *)(v48 + 195);
      v99 = (unsigned __int8)*v97;
      if ( v98 != v99 )
      {
        _InterlockedAdd(v97, v98 - v99);
      }
    }
  }
  *(_BYTE *)(v48 + 567) = v174;
  *(_BYTE *)(v48 + 566) = 0;
  if ( (v43 & 2) == 0 )
  {
    goto LABEL_129;
  }
  StaticRescheduleContext = v44->StaticRescheduleContext;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  KiStartRescheduleContext(StaticRescheduleContext, &v159, v48);
  v59 = 0;
  v60 = 0LL;
  for ( i = 0; i < StaticRescheduleContext->ProcessorCount; ++i )
  {
    v62 = i;
    if ( StaticRescheduleContext->ProcessorEntries[v62].Prcb == v44 )
    {
      v60 = (unsigned __int8 *)&StaticRescheduleContext->ProcessorEntries[v62];
      break;
    }
  }
  v60[34] |= 2u;
  v63 = v60[32];
  v64 = *(_QWORD *)v60;
  *((_QWORD *)v60 + 2) = *(_QWORD *)(*(_QWORD *)v60 + 24LL);
  v60[32] = v63 & 0xC0 | 5;
  v65 = *(_QWORD *)(v64 + 24);
  v60[33] &= ~1u;
  *((_QWORD *)v60 + 3) = v65;
  if ( (v63 & 2) != 0 )
  {
    for ( j = 0; j < StaticRescheduleContext->ProcessorCount; ++j )
    {
      v144 = (__int64)&StaticRescheduleContext->ProcessorEntries[j];
      if ( (unsigned __int8 *)v144 != v60 )
      {
        *(_BYTE *)(v144 + 34) |= 2u;
        v145 = *(_QWORD *)v144;
        *(_QWORD *)(v144 + 16) = *(_QWORD *)(*(_QWORD *)v144 + 24LL);
        *(_BYTE *)(v144 + 32) = *(_BYTE *)(v144 + 32) & 0xC0 | 5;
        v146 = *(_QWORD *)(v145 + 24);
        *(_BYTE *)(v144 + 33) &= ~1u;
        *(_QWORD *)(v144 + 24) = v146;
      }
    }
    if ( (v63 & 2) != 0 )
    {
      StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
    }
  }
  v66 = 0LL;
  for ( k = 0; k < StaticRescheduleContext->ProcessorCount; ++k )
  {
    v68 = k;
    if ( StaticRescheduleContext->ProcessorEntries[v68].Prcb == v173 )
    {
      v66 = &StaticRescheduleContext->ProcessorEntries[v68];
      break;
    }
  }
  v171 = 0LL;
  if ( KiGroupSchedulingEnabled )
  {
    DoesThreadDominateRescheduleContextEntry = KiEvaluateGroupSchedulingPreemption(
                                                 v66,
                                                 (struct _KTHREAD *)v48,
                                                 0,
                                                 &v171);
    if ( !DoesThreadDominateRescheduleContextEntry )
    {
      goto LABEL_96;
    }
  }
  else
  {
    AllCompareThreadStateFlags = v66->AllCompareThreadStateFlags;
    CompareThread = v66->CompareThread;
    if ( (AllCompareThreadStateFlags & 1) == 0 )
    {
      v138 = *(_BYTE *)(v48 + 195);
      if ( v138 <= CompareThread->Priority
        && (v138 != CompareThread->Priority || (AllCompareThreadStateFlags & 0x18) == 0)
        && ((AllCompareThreadStateFlags & 0x10) == 0 || !v138) )
      {
        DoesThreadDominateRescheduleContextEntry = 0;
        goto LABEL_96;
      }
    }
  }
  v70 = (*(_DWORD *)(v48 + 120) >> 1) & 1;
  if ( v70 < ((v66->AllCompareThreadStateFlags >> 1) & 1u) )
  {
    v70 = (v66->AllCompareThreadStateFlags >> 1) & 1;
  }
  if ( v70 == 1 )
  {
    for ( m = 0; m < StaticRescheduleContext->ProcessorCount; ++m )
    {
      v142 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * m + 8 * m);
      if ( v142 != v66 )
      {
        DoesThreadDominateRescheduleContextEntry = KiDoesThreadDominateRescheduleContextEntry(
                                                     v142,
                                                     (struct _KTHREAD *)v48,
                                                     0,
                                                     0LL);
        if ( !DoesThreadDominateRescheduleContextEntry )
        {
          goto LABEL_96;
        }
      }
    }
  }
  DoesThreadDominateRescheduleContextEntry = 1;
LABEL_96:
  v43 = v52 ^ ((unsigned __int8)v52 ^ (unsigned __int8)(2 * DoesThreadDominateRescheduleContextEntry)) & 2;
  if ( !DoesThreadDominateRescheduleContextEntry )
  {
LABEL_129:
    v83 = v159;
    v71 = v173;
    goto LABEL_115;
  }
  v71 = v173;
  v72 = v173;
  *(_BYTE *)(v48 + 565) = 0;
  v73 = KiScheduleThreadToRescheduleContext(
          &StaticRescheduleContext->ProcessorCount,
          v48,
          (__int64)v72,
          0,
          (__int64 *)&v162);
  v74 = v43 ^ ((unsigned __int8)v43 ^ (unsigned __int8)(v73 << 7)) & 0x80;
  if ( (v73 & 1) != 0 )
  {
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v162);
  }
  v75 = 0;
  if ( (WORD2(xmmword_140FC7B50) & 0x400) != 0 )
  {
    v59 = 2;
  }
  for ( n = 0LL; (unsigned int)n < StaticRescheduleContext->ProcessorCount; n = (unsigned int)(n + 1) )
  {
    v75 |= KiCommitRescheduleContextEntry(
             (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                   + 32 * n
                                                   + 8 * (unsigned int)n),
             v71,
             v59,
             &v162);
  }
  if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
  {
    v77 = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
    v78 = v77->ScanStartIndex + 1;
    v77->ScanStartIndex = v78;
    if ( v78 >= v77->ProcessorCount )
    {
      v77->ScanStartIndex = 0;
    }
  }
  v79 = 0LL;
  v80 = v159 & 0xFFFFFFFFFFFFFFFEuLL;
  v172 = v159 & 0xFFFFFFFFFFFFFFFEuLL;
  v81 = 0;
  v82 = v74 ^ ((unsigned __int16)v74 ^ (unsigned __int16)(v75 << 8)) & 0x100;
  if ( (v159 & 1) != 0 )
  {
    if ( (v159 & 1) == 1 )
    {
      v79 = (unsigned __int64 *)(*(_QWORD *)(v80 + 36440) + 8LL);
      v81 = **(unsigned __int8 **)(v80 + 36440);
    }
    if ( !v81 )
    {
      goto LABEL_111;
    }
  }
  else
  {
    v79 = &v172;
    v81 = 1;
  }
  do
  {
    _InterlockedAnd64((volatile signed __int64 *)(v79[--v81] + 48), 0LL);
  }
  while ( v81 );
LABEL_111:
  v83 = 0LL;
  v43 = v82 | 0x50;
  v159 = 0LL;
  LODWORD(v175) = v43;
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  if ( (v43 & 0x100) == 0 )
  {
    goto LABEL_112;
  }
  v119 = 0LL;
  v158[1] = v154;
  v158[0] = (2 * (v43 & 1 | (2 * ((v43 >> 2) & 1 | (2 * ((v43 >> 3) & 1)))))) | 1;
  v170[0] = v158;
  v170[1] = 0x100000004LL;
  if ( !StaticRescheduleContext->ProcessorCount )
  {
    goto LABEL_214;
  }
  v120 = BugCheckParameter1;
  do
  {
    v121 = &StaticRescheduleContext->ProcessorCount + 40 * v119;
    v122 = v121[51];
    v123 = (struct _KPRCB *)*((_QWORD *)v121 + 2);
    if ( (v122 & 0x10) != 0 || (v122 & 8) != 0 && v123->IdleHalt )
    {
      TargetType = v71->DeferredDispatchInterrupts.TargetType;
      if ( !TargetType )
      {
        v71->DeferredDispatchInterrupts.TargetType = 1;
        v71->DeferredDispatchInterrupts.SingleTargetIndex = v123->Number;
        goto LABEL_207;
      }
      if ( TargetType == 1 )
      {
        SingleTargetIndex = v71->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( SingleTargetIndex == v123->Number )
        {
          goto LABEL_207;
        }
        v71->DeferredDispatchInterrupts.TargetType = 2;
        p_Count = &v71->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
        KeAddProcessorAffinityEx(p_Count, SingleTargetIndex);
      }
      else
      {
        p_Count = &v71->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
      }
      KeAddGroupAffinityEx(p_Count, v123->Group, v123->GroupSetMember);
      v71 = v173;
    }
LABEL_207:
    if ( (v121[51] & 2) != 0 )
    {
      v134 = *((_QWORD *)v121 + 5);
      if ( v134 == v120 )
      {
        v135 = v170;
      }
      else
      {
        v135 = 0LL;
      }
      EtwTraceScheduleThread(v134, v123, v135);
    }
    if ( (v121[51] & 4) != 0 )
    {
      v125 = (int *)v123->SchedulerAssist;
      if ( v125 )
      {
        p_SchedulerAssist = &v71->SchedulerAssist;
        if ( v71->SchedulerAssist )
        {
          if ( v71 != v123 )
          {
            v129 = *v125;
            v130 = &v71->SchedulerAssist;
            v131 = *v125 & 0x40000;
            if ( v131 )
            {
              v130 = &v71->SchedulerAssist;
            }
            if ( (v129 & 0x100000) != 0 || v131 && (p_SchedulerAssist = v130, (unsigned __int8)v129 < (char)v121[52]) )
            {
              v19 = HvlpVirtualProcessorsIdentityMapped == 0;
              v132 = *p_SchedulerAssist;
              *((_DWORD *)*p_SchedulerAssist + 3) = 2;
              Number = v123->Number;
              if ( v19 )
              {
                LODWORD(Number) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)Number + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
              }
              v132[2] = Number;
              if ( (BYTE4(xmmword_140FC7B50) & 0x20) != 0 )
              {
                EtwTraceXSchedulerPriorityKickSend(v123->Number, 2);
              }
              __writemsr(0x400000C2u, (unsigned int)Number);
              v71 = v173;
            }
          }
        }
      }
    }
    if ( (v121[51] & 1) != 0 )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(*((_QWORD *)v121 + 5) + 868LL));
    }
    v119 = (unsigned int)(v119 + 1);
  }
  while ( (unsigned int)v119 < StaticRescheduleContext->ProcessorCount );
  v83 = v159;
  v43 = v175;
LABEL_214:
  KiFlushSoftwareInterruptBatch(&v71->DeferredDispatchInterrupts);
LABEL_112:
  if ( v162.Next )
  {
    KiReadyDeferredReadyList(v71, &v162);
  }
  v48 = BugCheckParameter1;
LABEL_115:
  if ( (v43 & 0x40) == 0 )
  {
    v84 = v83 & 0xFFFFFFFFFFFFFFFEuLL;
    BugCheckParameter1 = v83 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v83 & 1) == 0 )
    {
      p_BugCheckParameter1 = &BugCheckParameter1;
      v86 = 1;
      goto LABEL_118;
    }
    p_BugCheckParameter1 = (ULONG_PTR *)(*(_QWORD *)(v84 + 36440) + 8LL);
    v86 = **(unsigned __int8 **)(v84 + 36440);
    if ( **(_BYTE **)(v84 + 36440) )
    {
      do
      {
LABEL_118:
        _InterlockedAnd64((volatile signed __int64 *)(p_BugCheckParameter1[--v86] + 48), 0LL);
      }
      while ( v86 );
    }
    v159 = 0LL;
    *(_QWORD *)(v48 + 64) = 0LL;
  }
  if ( (v43 & 0x600) != 0 )
  {
    if ( (v43 & 0x200) != 0 )
    {
      EtwTraceThreadAffinity(
        v48,
        *(_WORD *)(v48 + 584),
        (*(_DWORD *)(v48 + 116) & 8) != 0,
        0,
        *(unsigned __int16 **)(v48 + 576),
        1334);
    }
    if ( (v43 & 0x400) != 0 && (xmmword_140FC7B50 & 0x8000000) != 0 )
    {
      EtwTraceIdealProcessor(v48, 1350, v161, v160);
    }
    _InterlockedDecrement16((volatile signed __int16 *)(v48 + 868));
  }
  if ( (v43 & 0x10) == 0 )
  {
    WORD1(v173) = v154;
    LOWORD(v173) = 2 * (v43 & 1 | (2 * ((v43 >> 2) & 1 | (2 * ((v43 >> 3) & 1)))));
    v169[0] = (__int64)&v173;
    v169[1] = 0x100000004LL;
    if ( KiCanThreadBeReadiedImmediately(v48) )
    {
      KiDeferredReadyThread(v71, v48, v169);
    }
    else
    {
      KiInswapAndReadyThread(v71, v48, v169);
    }
  }
  KiAbProcessPostContextSwitch((__int64)v166);
  return v71->DeferredReadyListHead.Next == 0LL;
}
