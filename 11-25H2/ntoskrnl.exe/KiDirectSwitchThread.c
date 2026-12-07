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
  __int64 v6; // rsi
  _KTHREAD *CurrentThread; // r15
  __int64 v8; // rax
  __int64 v9; // r13
  __int64 *v10; // rbx
  __int64 *v11; // rdi
  unsigned __int64 updated; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  ULONG_PTR v15; // rsi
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
  __int64 v28; // r11
  int v29; // ebx
  unsigned __int64 v30; // r10
  int v31; // r14d
  unsigned __int64 v32; // rdx
  int Priority; // edi
  unsigned int v34; // ecx
  unsigned int v35; // ebx
  int v36; // eax
  int v37; // edx
  volatile signed __int32 *v38; // rsi
  __int64 *v39; // rcx
  __int64 **v40; // rax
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
  _KI_RESCHEDULE_CONTEXT_ENTRY *v60; // r8
  unsigned int i; // edx
  __int64 v62; // rax
  unsigned __int8 AllCompareThreadStateFlags; // dl
  _KPRCB *Prcb; // rcx
  _KTHREAD *IdleThread; // rax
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
  unsigned int v88; // r8d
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
  int v102; // edi
  int v103; // ecx
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rax
  __int64 v105; // rcx
  __int64 v106; // r10
  __int64 v107; // rdx
  unsigned int v108; // r8d
  __int64 v109; // r10
  ULONG_PTR v110; // rbx
  int v111; // esi
  int v112; // r9d
  int v113; // edi
  int v114; // eax
  __int64 v115; // rdx
  char v116; // r8
  int v117; // ebx
  ULONG_PTR v118; // r11
  int v119; // ecx
  __int64 v120; // r14
  ULONG_PTR v121; // rdi
  unsigned __int8 *v122; // rbx
  unsigned __int8 v123; // al
  __int64 v124; // rsi
  unsigned __int8 TargetType; // al
  int *v126; // rax
  unsigned int SingleTargetIndex; // edx
  unsigned __int16 *p_Count; // r15
  void **p_SchedulerAssist; // rdx
  int v130; // r8d
  void **v131; // r9
  int v132; // eax
  _DWORD *v133; // rcx
  __int64 v134; // r15
  __int64 v135; // rcx
  __int64 *v136; // r8
  unsigned __int8 v137; // al
  _KTHREAD *CompareThread; // rdx
  char v139; // cl
  _DWORD *v140; // rdx
  char v141; // r8
  unsigned int m; // edi
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v143; // rcx
  unsigned int j; // r10d
  __int64 v145; // r9
  __int64 v146; // rcx
  __int64 v147; // rax
  PVOID *v148; // r8
  PVOID *p_DpcData; // rdx
  ULONG_PTR v150; // r11
  char v151; // cl
  ULONG_PTR v152; // rcx
  char v153; // al
  char v154; // al
  unsigned __int8 v155; // [rsp+30h] [rbp-69h]
  ULONG_PTR BugCheckParameter1; // [rsp+38h] [rbp-61h] BYREF
  unsigned int v157; // [rsp+40h] [rbp-59h] BYREF
  int v158; // [rsp+44h] [rbp-55h] BYREF
  _WORD v159[4]; // [rsp+48h] [rbp-51h] BYREF
  unsigned __int64 v160; // [rsp+50h] [rbp-49h] BYREF
  int v161; // [rsp+58h] [rbp-41h]
  int v162; // [rsp+5Ch] [rbp-3Dh]
  struct _SINGLE_LIST_ENTRY v163; // [rsp+60h] [rbp-39h] BYREF
  signed int v164; // [rsp+68h] [rbp-31h]
  signed int v165; // [rsp+6Ch] [rbp-2Dh]
  unsigned __int64 v166; // [rsp+70h] [rbp-29h]
  _KTHREAD *v167; // [rsp+78h] [rbp-21h]
  __int64 v168; // [rsp+80h] [rbp-19h] BYREF
  unsigned __int64 v169; // [rsp+88h] [rbp-11h]
  __int64 v170[2]; // [rsp+90h] [rbp-9h] BYREF
  _QWORD v171[2]; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v172; // [rsp+B0h] [rbp+17h] BYREF
  unsigned __int64 v173; // [rsp+B8h] [rbp+1Fh] BYREF
  struct _KPRCB *v174; // [rsp+100h] [rbp+67h] BYREF
  int v175; // [rsp+108h] [rbp+6Fh]
  unsigned __int64 v176; // [rsp+118h] [rbp+7Fh]

  v175 = a2;
  v174 = a1;
  Next = a1->DeferredReadyListHead.Next;
  v160 = 0LL;
  v163.Next = 0LL;
  v162 = -1;
  v161 = -1;
  if ( Next )
  {
    a1->DeferredReadyListHead = (_SINGLE_LIST_ENTRY)Next->Next;
  }
  v6 = (__int64)&Next[-27];
  BugCheckParameter1 = (ULONG_PTR)&Next[-27];
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
  {
    EtwTraceReadyThread(v6, 1, a2, 1);
  }
  CurrentThread = a1->CurrentThread;
  v167 = CurrentThread;
  KiAbProcessPreContextSwitch(CurrentThread, 0);
  v8 = *(_QWORD *)(v6 + 104);
  v158 = 0;
  if ( v8 )
  {
    v9 = v8 + a1->ScbOffset;
    if ( v9 && KiIsThreadConstrainedBySchedulingGroup(v6, v9, 0LL) && !KiShouldPreemptionBeDeferred(v94) )
    {
      if ( KiCheckForMaxOverQuotaScb(v9) )
      {
        v158 = -1;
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
        v158 = v96;
        if ( !v96 )
        {
          goto LABEL_7;
        }
      }
      SchedulingGroup = CurrentThread->SchedulingGroup;
      if ( SchedulingGroup )
      {
        if ( KiIsThreadConstrainedBySchedulingGroup(
               (__int64)CurrentThread,
               (char *)SchedulingGroup + a1->ScbOffset,
               0LL) )
        {
          if ( KiShouldPreemptionBeDeferred(v105) )
          {
            v157 = 0;
          }
          else
          {
            if ( KiCheckForMaxOverQuotaScb(v106) )
            {
              v157 = -1;
            }
            else
            {
              do
              {
                v108 += *(_DWORD *)(v107 + 124);
                if ( v108 )
                {
                  break;
                }
                v107 = *(_QWORD *)(v107 + 416);
              }
              while ( v107 );
              v157 = v108;
              if ( !v108 )
              {
                goto LABEL_7;
              }
            }
            KiGetComparisonRanks(v9, v109, &v158, &v157);
          }
        }
        else
        {
          v157 = 0;
        }
      }
    }
  }
  else
  {
    v9 = 0LL;
  }
LABEL_7:
  v10 = *(__int64 **)(v6 + 208);
  v11 = &v10[6 * *(unsigned __int8 *)(v6 + 587)];
  do
  {
    if ( *((_BYTE *)v10 + 17) < 5u )
    {
      v38 = (volatile signed __int32 *)v10[4];
      KiAcquireKobjectLockSafe(v38);
      if ( *((_BYTE *)v10 + 17) == 4 )
      {
        v39 = (__int64 *)*v10;
        v40 = (__int64 **)v10[1];
        if ( *(__int64 **)(*v10 + 8) != v10 || *v40 != v10 )
        {
          __fastfail(3u);
        }
        *v40 = v39;
        v39[1] = (__int64)v40;
      }
      _InterlockedAnd(v38, 0xFFFFFF7F);
    }
    v10 += 6;
  }
  while ( v10 != v11 );
  _disable();
  updated = KiUpdateTotalCyclesCurrentThread(a1, (__int64)CurrentThread, 0LL);
  CurrentPrcb = KeGetCurrentPrcb();
  v169 = updated;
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
  v15 = BugCheckParameter1;
  QuantumTarget = CurrentThread->QuantumTarget;
  v17 = 0;
  v176 = QuantumTarget;
  v18 = *(_QWORD *)(BugCheckParameter1 + 72);
  v166 = v18;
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
  v168 = 0LL;
  if ( v19 )
  {
    v20 = 0;
  }
  else
  {
    _InterlockedOr(*(volatile signed __int32 **)(BugCheckParameter1 + 968), 0x100000u);
    v110 = BugCheckParameter1;
    v111 = KiReadGuestSchedulerAssistPriority(BugCheckParameter1, &v168);
    v112 = *(_DWORD *)(BugCheckParameter1 + 1024);
    if ( v111 != v112 )
    {
      v150 = (char)v111 + BugCheckParameter1;
      v151 = *(_BYTE *)(v150 + 824);
      if ( v151 == -1 )
      {
        KeBugCheckEx(0x157u, BugCheckParameter1, (char)v111, 1uLL, 0LL);
      }
      *(_BYTE *)(v150 + 824) = v151 + 1;
      *(_DWORD *)(v110 + 856) |= 1 << v111;
      if ( v112 != 32 )
      {
        v152 = (char)v112 + v110;
        v153 = *(_BYTE *)(v152 + 824);
        if ( !v153 )
        {
          KeBugCheckEx(0x157u, v110, (char)v112, 2uLL, 0LL);
        }
        v154 = v153 - 1;
        *(_BYTE *)(v152 + 824) = v154;
        if ( !v154 )
        {
          *(_DWORD *)(v110 + 856) ^= 1 << v112;
        }
      }
      *(_DWORD *)(v110 + 1024) = v111;
    }
    v113 = *(char *)(v110 + 195);
    *(_WORD *)(v110 + 518) &= 0xF00Fu;
    *(_BYTE *)(v110 + 870) = 0;
    v114 = KiComputeThreadPriority(v110, 0, 0);
    v117 = v114;
    if ( v114 != v113 )
    {
      KiUpdateThreadPriority(0LL, v115, BugCheckParameter1, v114, v116);
    }
    v118 = BugCheckParameter1;
    v119 = *(unsigned __int8 *)(BugCheckParameter1 + 1122);
    if ( *(_BYTE *)(BugCheckParameter1 + 1122) )
    {
      v140 = *(_DWORD **)(BugCheckParameter1 + 968);
      if ( v140 )
      {
        if ( v140[7] || v140[8] || (v140[5] & 0x4000) != 0 || (*v140 & 0x200000) != 0 )
        {
          v119 = 0;
        }
      }
    }
    if ( v119 != *(unsigned __int8 *)(BugCheckParameter1 + 516) )
    {
      *(_BYTE *)(BugCheckParameter1 + 516) = v119;
    }
    if ( (*(_DWORD *)(v118 + 120) & 0x400000) != 0 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(v118 + 968), 0xFFEFFFFF);
    }
    if ( v113 == v117 || (BYTE4(xmmword_140FC7B50) & 0x20) == 0 )
    {
      v15 = v118;
    }
    else
    {
      v141 = v111;
      v15 = v118;
      EtwTraceXSchedulerPriorityUpdate(v118, v113, v141, v117, (char *)&v168);
    }
    v20 = 1;
  }
  v21 = 32 * (KiComputeEffectivePriority(v15, (unsigned __int8)v175, v18, v20) & 1);
  if ( *(_QWORD *)(v15 + 568) != KiCpuSetSequence && (*(_DWORD *)(v15 + 116) & 8) == 0 )
  {
    v102 = *(_DWORD *)(v15 + 588);
    v162 = v102;
    if ( (unsigned int)KiComputeThreadAffinity(v15) )
    {
      v103 = *(_DWORD *)(v15 + 588);
      v161 = v103;
      if ( (WORD2(PerfGlobalGroupMask[0]) & 0x1000) != 0 )
      {
        v21 |= 0x200u;
      }
      if ( (xmmword_140FC7B50 & 0x8000000) != 0 && v102 != v103 )
      {
        v21 |= 0x400u;
      }
      if ( (v21 & 0x600) != 0 )
      {
        _InterlockedIncrement16((volatile signed __int16 *)(v15 + 868));
      }
    }
  }
  v22 = v174;
  v160 = (unsigned __int64)v174 & 0xFFFFFFFFFFFFFFFEuLL | 1;
  CoreControlBlock = v174->CoreControlBlock;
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
    QuantumTarget = v176;
    v15 = BugCheckParameter1;
    v22 = v174;
  }
  v28 = (__int64)v167;
  v29 = v21 | 0xF;
  v30 = v169;
  v31 = *(char *)(v15 + 195);
  v32 = v169 + (unsigned int)KiDirectQuantumTarget;
  Priority = v167->Priority;
  LODWORD(v176) = v29;
  if ( v32 > QuantumTarget )
  {
    LODWORD(v176) = v29 & 0xFFFFFFFA;
  }
  v34 = v29 & 0xFFFFFFFA;
  if ( v32 <= QuantumTarget )
  {
    v34 = v29;
  }
  LODWORD(v176) = v34;
  if ( !a3 )
  {
    LODWORD(v176) = v34 & 0xFFFFFFF3;
  }
  v35 = v34 & 0xFFFFFFF3;
  if ( a3 )
  {
    v35 = v34;
  }
  v155 = 0;
  if ( v31 > Priority )
  {
    v42 = v31;
    v167->Preempted = 1;
    v35 &= ~1u;
    goto LABEL_57;
  }
  if ( (v35 & 4) != 0 )
  {
    v37 = Priority;
  }
  else
  {
    if ( (v35 & 8) == 0 )
    {
      v37 = 0;
      v155 = 0;
      goto LABEL_53;
    }
    v36 = KiComputeNewPriority((__int64)v167, v32, 0);
    v30 = v169;
    v22 = v174;
    v37 = v36;
    v28 = (__int64)v167;
    if ( v36 > Priority )
    {
      v37 = Priority;
    }
  }
  v155 = v37;
  if ( v37 < 16 )
  {
LABEL_53:
    v41 = v37 < v31;
    goto LABEL_54;
  }
  if ( v31 < 16 )
  {
    v37 = 15;
    v155 = 15;
    goto LABEL_53;
  }
  v41 = v37 < v31;
  if ( v37 > v31 )
  {
    v37 = v31;
    v155 = v31;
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
  v44 = v174;
  v45 = v42 + (v43 & 1);
  v46 = v174->SharedReadyQueue->ReadySummary | v174->ReadySummary;
  _BitScanReverse((unsigned int *)&v47, v46);
  v164 = v47;
  if ( v45 <= v47 )
  {
    goto LABEL_60;
  }
  if ( !v158 )
  {
    goto LABEL_61;
  }
  if ( v46 > 1 )
  {
    goto LABEL_60;
  }
  v88 = *(_DWORD *)(*(_QWORD *)(v9 + 424) + 124LL);
  Min = v174->ScbQueue.Min;
  if ( ((unsigned __int8)Min & 1) != 0 )
  {
    if ( Min == (_RTL_BALANCED_NODE *)1 )
    {
      goto LABEL_61;
    }
    v90 = (unsigned __int64)Min ^ ((unsigned __int64)&v174->ScbQueue | 1);
  }
  else
  {
    v90 = (unsigned __int64)v174->ScbQueue.Min;
  }
  if ( v90 )
  {
    v91 = *(_DWORD *)(v90 + 36);
    if ( v91 == v88 )
    {
      _BitScanReverse((unsigned int *)&v92, *(unsigned __int16 *)(v90 + 32));
      v165 = v92;
      if ( v45 > v92 )
      {
        goto LABEL_61;
      }
    }
    else if ( v91 > v88 )
    {
      goto LABEL_61;
    }
LABEL_60:
    v43 &= ~2u;
  }
LABEL_61:
  v48 = BugCheckParameter1;
  Group = v174->Group;
  v50 = *(_WORD **)(BugCheckParameter1 + 576);
  if ( (unsigned __int16)Group >= *v50 || ((*(_QWORD *)&v50[4 * Group + 4] >> v174->GroupIndex) & 1) == 0 )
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
      v93 = QuantumTarget + v166 - v30;
    }
    else
    {
      v30 = QuantumTarget - (unsigned int)KiDirectQuantumTarget;
      v93 = (unsigned int)KiDirectQuantumTarget + v166;
    }
    if ( (v43 & 2) == 0 )
    {
      *(_BYTE *)(BugCheckParameter1 + 565) = 1;
    }
    v43 &= ~0x20u;
    _interlockedbittestandset((volatile signed __int32 *)(v48 + 120), 5u);
    *(_QWORD *)(v48 + 32) = v93;
    *(_QWORD *)(v28 + 32) = v30;
  }
  v52 = v43;
  if ( (v43 & 0x20) != 0 )
  {
    QuantumReset = KiQueryQuantumReset(v48);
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
        v148 = (PVOID *)(v48 + 808);
        if ( *(_QWORD *)(v48 + 808) == 1LL )
        {
          p_DpcData = &v56[581].DpcData;
          if ( v56 != (_KDPC *)-37240LL )
          {
            *v148 = *p_DpcData;
            *p_DpcData = v148;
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
  *(_BYTE *)(v48 + 567) = v175;
  *(_BYTE *)(v48 + 566) = 0;
  if ( (v43 & 2) == 0 )
  {
    goto LABEL_129;
  }
  StaticRescheduleContext = v44->StaticRescheduleContext;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  KiStartRescheduleContext((__int64)StaticRescheduleContext, &v160, v48);
  v59 = 0;
  v60 = 0LL;
  for ( i = 0; i < StaticRescheduleContext->ProcessorCount; ++i )
  {
    v62 = i;
    if ( StaticRescheduleContext->ProcessorEntries[v62].Prcb == v44 )
    {
      v60 = &StaticRescheduleContext->ProcessorEntries[v62];
      break;
    }
  }
  v60->___u5[0] |= 2u;
  AllCompareThreadStateFlags = v60->AllCompareThreadStateFlags;
  Prcb = v60->Prcb;
  v60->CompareThread = v60->Prcb->IdleThread;
  v60->AllCompareThreadStateFlags = AllCompareThreadStateFlags & 0xC0 | 5;
  IdleThread = Prcb->IdleThread;
  *((_BYTE *)&v60->0 + 1) &= ~1u;
  v60->NewThread = IdleThread;
  if ( (AllCompareThreadStateFlags & 2) != 0 )
  {
    for ( j = 0; j < StaticRescheduleContext->ProcessorCount; ++j )
    {
      v145 = (__int64)&StaticRescheduleContext->ProcessorEntries[j];
      if ( (_KI_RESCHEDULE_CONTEXT_ENTRY *)v145 != v60 )
      {
        *(_BYTE *)(v145 + 34) |= 2u;
        v146 = *(_QWORD *)v145;
        *(_QWORD *)(v145 + 16) = *(_QWORD *)(*(_QWORD *)v145 + 24LL);
        *(_BYTE *)(v145 + 32) = *(_BYTE *)(v145 + 32) & 0xC0 | 5;
        v147 = *(_QWORD *)(v146 + 24);
        *(_BYTE *)(v145 + 33) &= ~1u;
        *(_QWORD *)(v145 + 24) = v147;
      }
    }
    if ( (AllCompareThreadStateFlags & 2) != 0 )
    {
      StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
    }
  }
  v66 = 0LL;
  for ( k = 0; k < StaticRescheduleContext->ProcessorCount; ++k )
  {
    v68 = k;
    if ( StaticRescheduleContext->ProcessorEntries[v68].Prcb == v174 )
    {
      v66 = &StaticRescheduleContext->ProcessorEntries[v68];
      break;
    }
  }
  v172 = 0LL;
  if ( KiGroupSchedulingEnabled )
  {
    DoesThreadDominateRescheduleContextEntry = KiEvaluateGroupSchedulingPreemption((__int64 *)v66, v48, 0, &v172);
    if ( !DoesThreadDominateRescheduleContextEntry )
    {
      goto LABEL_96;
    }
  }
  else
  {
    v137 = v66->AllCompareThreadStateFlags;
    CompareThread = v66->CompareThread;
    if ( (v137 & 1) == 0 )
    {
      v139 = *(_BYTE *)(v48 + 195);
      if ( v139 <= CompareThread->Priority
        && (v139 != CompareThread->Priority || (v137 & 0x18) == 0)
        && ((v137 & 0x10) == 0 || !v139) )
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
      v143 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * m + 8 * m);
      if ( v143 != v66 )
      {
        DoesThreadDominateRescheduleContextEntry = KiDoesThreadDominateRescheduleContextEntry(
                                                     v143,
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
    v83 = v160;
    v71 = v174;
    goto LABEL_115;
  }
  v71 = v174;
  v72 = v174;
  *(_BYTE *)(v48 + 565) = 0;
  v73 = KiScheduleThreadToRescheduleContext(
          &StaticRescheduleContext->ProcessorCount,
          v48,
          (__int64)v72,
          0,
          (__int64 *)&v163);
  v74 = v43 ^ ((unsigned __int8)v43 ^ (unsigned __int8)(v73 << 7)) & 0x80;
  if ( (v73 & 1) != 0 )
  {
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v163);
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
             &v163);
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
  v80 = v160 & 0xFFFFFFFFFFFFFFFEuLL;
  v173 = v160 & 0xFFFFFFFFFFFFFFFEuLL;
  v81 = 0;
  v82 = v74 ^ ((unsigned __int16)v74 ^ (unsigned __int16)(v75 << 8)) & 0x100;
  if ( (v160 & 1) != 0 )
  {
    if ( (v160 & 1) == 1 )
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
    v79 = &v173;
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
  v160 = 0LL;
  LODWORD(v176) = v43;
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  if ( (v43 & 0x100) == 0 )
  {
    goto LABEL_112;
  }
  v120 = 0LL;
  v159[1] = v155;
  v159[0] = (2 * (v43 & 1 | (2 * ((v43 >> 2) & 1 | (2 * ((v43 >> 3) & 1)))))) | 1;
  v171[0] = v159;
  v171[1] = 0x100000004LL;
  if ( !StaticRescheduleContext->ProcessorCount )
  {
    goto LABEL_214;
  }
  v121 = BugCheckParameter1;
  do
  {
    v122 = &StaticRescheduleContext->ProcessorCount + 40 * v120;
    v123 = v122[51];
    v124 = *((_QWORD *)v122 + 2);
    if ( (v123 & 0x10) != 0 || (v123 & 8) != 0 && *(_BYTE *)(v124 + 7) )
    {
      TargetType = v71->DeferredDispatchInterrupts.TargetType;
      if ( !TargetType )
      {
        v71->DeferredDispatchInterrupts.TargetType = 1;
        v71->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v124 + 36);
        goto LABEL_207;
      }
      if ( TargetType == 1 )
      {
        SingleTargetIndex = v71->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( SingleTargetIndex == *(_DWORD *)(v124 + 36) )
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
      KeAddGroupAffinityEx(p_Count, *(unsigned __int8 *)(v124 + 208), *(_QWORD *)(v124 + 200));
      v71 = v174;
    }
LABEL_207:
    if ( (v122[51] & 2) != 0 )
    {
      v135 = *((_QWORD *)v122 + 5);
      if ( v135 == v121 )
      {
        v136 = v171;
      }
      else
      {
        v136 = 0LL;
      }
      EtwTraceScheduleThread(v135, v124, v136);
    }
    if ( (v122[51] & 4) != 0 )
    {
      v126 = *(int **)(v124 + 36536);
      if ( v126 )
      {
        p_SchedulerAssist = &v71->SchedulerAssist;
        if ( v71->SchedulerAssist )
        {
          if ( v71 != (struct _KPRCB *)v124 )
          {
            v130 = *v126;
            v131 = &v71->SchedulerAssist;
            v132 = *v126 & 0x40000;
            if ( v132 )
            {
              v131 = &v71->SchedulerAssist;
            }
            if ( (v130 & 0x100000) != 0 || v132 && (p_SchedulerAssist = v131, (unsigned __int8)v130 < (char)v122[52]) )
            {
              v19 = HvlpVirtualProcessorsIdentityMapped == 0;
              v133 = *p_SchedulerAssist;
              *((_DWORD *)*p_SchedulerAssist + 3) = 2;
              v134 = *(unsigned int *)(v124 + 36);
              if ( v19 )
              {
                LODWORD(v134) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)v134 + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v134] << 6);
              }
              v133[2] = v134;
              if ( (BYTE4(xmmword_140FC7B50) & 0x20) != 0 )
              {
                EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v124 + 36), 2);
              }
              __writemsr(0x400000C2u, (unsigned int)v134);
              v71 = v174;
            }
          }
        }
      }
    }
    if ( (v122[51] & 1) != 0 )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(*((_QWORD *)v122 + 5) + 868LL));
    }
    v120 = (unsigned int)(v120 + 1);
  }
  while ( (unsigned int)v120 < StaticRescheduleContext->ProcessorCount );
  v83 = v160;
  v43 = v176;
LABEL_214:
  KiFlushSoftwareInterruptBatch((char *)&v71->DeferredDispatchInterrupts);
LABEL_112:
  if ( v163.Next )
  {
    KiReadyDeferredReadyList(v71, (__int64 *)&v163);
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
    v160 = 0LL;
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
      EtwTraceIdealProcessor(v48, 1350, v162, v161);
    }
    _InterlockedDecrement16((volatile signed __int16 *)(v48 + 868));
  }
  if ( (v43 & 0x10) == 0 )
  {
    WORD1(v174) = v155;
    LOWORD(v174) = 2 * (v43 & 1 | (2 * ((v43 >> 2) & 1 | (2 * ((v43 >> 3) & 1)))));
    v170[0] = (__int64)&v174;
    v170[1] = 0x100000004LL;
    if ( KiCanThreadBeReadiedImmediately(v48) )
    {
      KiDeferredReadyThread(v71, v48, v170);
    }
    else
    {
      KiInswapAndReadyThread(v71, v48, v170);
    }
  }
  KiAbProcessPostContextSwitch((__int64)v167);
  return v71->DeferredReadyListHead.Next == 0LL;
}
