/*
 * XREFs of KiExecuteAllDpcs
 * Callers:
 *     KiExecuteDpc
 *     KiRetireDpcList
 * Callees:
 *     ?KiAdjustRescheduleContextEntryForThreadRemoval@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@EE@Z
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiDoesThreadDominateRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@KPEAPEAU_KSCB@@@Z
 *     ?KiFindRescheduleContextEntryForPrcb@@YAPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KI_RESCHEDULE_CONTEXT@@PEAU_KPRCB@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpGetHostPerfCounter
 *     EtwpLogKernelEvent
 *     EtwTraceKernelEvent
 *     EtwTraceLongDpcDetectionEvent
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     HalpInterruptSendIpi
 *     KeAddGroupAffinityEx
 *     KeAddProcessorAffinityEx
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     KiAbProcessThreadLocks
 *     KiAbPropagateBoosts
 *     KiAcquireMultiplePrcbLocks
 *     KiAcquireSpinLockInstrumented
 *     KiDeferredReadySingleThread
 *     KiEnterLongDpcProcessing
 *     KiFlushSoftwareInterruptBatch
 *     KiInsertDeferredReadyList
 *     KiInsertNewDpcRuntime
 *     KiIsPrcbThread
 *     KiReadyDeferredReadyList
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSendSoftwareInterruptAffinity
 *     KiStartRescheduleContext
 *     KiSwapDirectoryTableBaseTarget
 *     KxReleaseSpinLock
 *     KxWaitForSpinLockAndAcquire
 *     memset_0
 *     PpmPerfAction
 *     RtlGetSystemTimePrecise
 */

char __fastcall KiExecuteAllDpcs(struct _KPRCB *a1, _KTHREAD *a2, _DWORD *a3, unsigned int a4)
{
  _KTHREAD *v4; // r15
  __int64 v5; // r11
  int v7; // esi
  _KDPC_DATA *v8; // r8
  unsigned int *p_DpcQueueDepth; // r14
  __int16 v10; // ax
  _KDPC_DATA *v11; // r12
  unsigned int v12; // ecx
  unsigned int LongDpcPresent; // eax
  bool v14; // bl
  volatile signed __int32 *p_DpcLock; // rbx
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  struct _SINGLE_LIST_ENTRY *v17; // rax
  __int64 v18; // r15
  struct _KPRCB *v19; // r14
  struct _SINGLE_LIST_ENTRY *v20; // r12
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int v23; // ebx
  unsigned int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // rax
  _DWORD *v27; // rdx
  __int64 v28; // rcx
  _QWORD *v29; // rcx
  struct _KPRCB *v30; // r8
  unsigned __int64 v31; // rcx
  void (__fastcall *v32)(struct _KDPC *, struct _KPRCB *, PVOID, PVOID); // rax
  _SINGLE_LIST_ENTRY *p_AbPropagateBoostsList; // r15
  struct _SINGLE_LIST_ENTRY *v34; // rcx
  struct _SINGLE_LIST_ENTRY *v35; // rbx
  int v36; // r15d
  struct _SINGLE_LIST_ENTRY *v37; // rbx
  unsigned __int8 TargetType; // al
  unsigned __int8 Level; // r8
  unsigned int SingleTargetIndex; // edx
  struct _KPRCB *v41; // rcx
  unsigned int v42; // edx
  unsigned int v43; // r8d
  unsigned __int64 v44; // rbx
  __int64 v45; // r8
  __int64 v46; // rdx
  unsigned __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r10
  unsigned int v50; // r11d
  __int64 v51; // r14
  __int64 v52; // r9
  unsigned int v53; // r11d
  __int64 *v54; // rcx
  __int64 v55; // rdx
  unsigned __int64 v56; // rbx
  unsigned __int8 v57; // al
  int *v58; // rax
  __int64 v59; // rbx
  struct _KPRCB *v60; // rdi
  unsigned __int64 v61; // rcx
  unsigned __int64 *v62; // rsi
  int v63; // edx
  struct _KPRCB *v65; // r14
  unsigned __int8 v66; // al
  unsigned int v67; // edx
  _KAFFINITY_EX *p_MultipleTargetAffinity; // r12
  int v69; // edx
  int v70; // eax
  _DWORD *v71; // rcx
  __int64 Number; // r12
  signed __int32 v73; // eax
  signed __int32 v74; // ett
  __int64 v75; // rax
  int v76; // r14d
  __int16 v77; // r15
  unsigned int v78; // ebx
  __int64 v79; // rcx
  __int64 v80; // rax
  struct _KPRCB *v81; // rcx
  signed __int32 *v82; // r8
  struct _KPRCB *v83; // r14
  _KTHREAD *DpcDelegateThread; // rax
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r15
  _KTHREAD *CurrentThread; // r12
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v87; // r14
  _KTHREAD *v88; // r9
  char v89; // r8
  _KPRCB *v90; // rax
  _KTHREAD *v91; // rcx
  unsigned __int8 v92; // dl
  unsigned int j; // r11d
  unsigned __int8 *v94; // r9
  _KTHREAD *v95; // rdx
  struct _KTHREAD *v96; // rcx
  unsigned __int64 v97; // rax
  _KTHREAD *SListFaultAddress; // r10
  unsigned __int8 v99; // al
  unsigned __int8 v100; // cl
  signed __int32 v101; // eax
  signed __int32 v102; // ett
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v103; // rax
  unsigned __int8 v104; // cl
  int v105; // r10d
  _KPRCB *v106; // r9
  char v107; // r9
  char v108; // r12
  unsigned int v109; // r14d
  char v110; // bl
  struct _KPRCB *v111; // rdi
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  unsigned __int8 v113; // al
  unsigned __int64 v114; // rcx
  unsigned __int64 *v115; // r8
  int v116; // edx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // rax
  struct _KTHREAD *v118; // rdx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v119; // r10
  unsigned __int8 AllCompareThreadStateFlags; // cl
  int v121; // r11d
  _KPRCB *Prcb; // r8
  unsigned int i; // r14d
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v124; // rcx
  bool v125; // zf
  unsigned __int8 v126; // al
  unsigned __int8 v127; // al
  __int64 v128; // rdx
  __int64 v129; // r10
  __int64 k; // rax
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v131; // rcx
  unsigned int m; // r11d
  __int64 v133; // rcx
  __int64 v134; // rcx
  unsigned __int8 *v135; // rdx
  __int64 v136; // r14
  unsigned __int8 v137; // r9
  signed __int32 v138[8]; // [rsp+0h] [rbp-238h] BYREF
  char v139; // [rsp+30h] [rbp-208h]
  char PreviousMode; // [rsp+31h] [rbp-207h]
  struct _KPRCB *v141; // [rsp+38h] [rbp-200h]
  unsigned int v142; // [rsp+40h] [rbp-1F8h]
  _DWORD BugCheckParameter3[3]; // [rsp+44h] [rbp-1F4h] BYREF
  struct _SINGLE_LIST_ENTRY v144; // [rsp+50h] [rbp-1E8h] BYREF
  _KTHREAD *v145; // [rsp+58h] [rbp-1E0h]
  _KDPC_DATA *v146; // [rsp+60h] [rbp-1D8h]
  int v147; // [rsp+68h] [rbp-1D0h]
  int v148; // [rsp+6Ch] [rbp-1CCh]
  int v149; // [rsp+74h] [rbp-1C4h]
  __int64 v150; // [rsp+78h] [rbp-1C0h] BYREF
  _KTHREAD *v151; // [rsp+80h] [rbp-1B8h]
  PVOID DeferredContext; // [rsp+88h] [rbp-1B0h]
  unsigned __int64 v153; // [rsp+90h] [rbp-1A8h]
  struct _SINGLE_LIST_ENTRY *v154; // [rsp+98h] [rbp-1A0h]
  struct _SINGLE_LIST_ENTRY v155; // [rsp+A0h] [rbp-198h] BYREF
  int v156; // [rsp+A8h] [rbp-190h]
  unsigned int v157; // [rsp+B0h] [rbp-188h]
  PVOID SystemArgument2; // [rsp+B8h] [rbp-180h]
  __int64 *v159; // [rsp+C0h] [rbp-178h]
  struct _SINGLE_LIST_ENTRY v160; // [rsp+C8h] [rbp-170h] BYREF
  __int64 v161; // [rsp+D0h] [rbp-168h] BYREF
  _QWORD *v162; // [rsp+D8h] [rbp-160h]
  _QWORD *p_Next; // [rsp+E0h] [rbp-158h]
  __int64 IsrDpcStats; // [rsp+E8h] [rbp-150h]
  struct _KPRCB *v165; // [rsp+F0h] [rbp-148h]
  _QWORD *v166; // [rsp+F8h] [rbp-140h]
  _DWORD *v167; // [rsp+100h] [rbp-138h]
  __int64 v168; // [rsp+110h] [rbp-128h]
  _KTHREAD *v169; // [rsp+118h] [rbp-120h]
  _DWORD *v170; // [rsp+120h] [rbp-118h]
  struct _KPRCB *v171; // [rsp+130h] [rbp-108h]
  void **p_IsrDpcStats; // [rsp+148h] [rbp-F0h]
  unsigned __int64 v173; // [rsp+150h] [rbp-E8h] BYREF
  unsigned __int64 v174; // [rsp+158h] [rbp-E0h] BYREF
  __int128 v175; // [rsp+160h] [rbp-D8h] BYREF
  __int128 v176; // [rsp+170h] [rbp-C8h] BYREF
  int v177; // [rsp+180h] [rbp-B8h]
  __int64 v178; // [rsp+190h] [rbp-A8h]
  __int64 v179; // [rsp+198h] [rbp-A0h]
  _BYTE v180[8]; // [rsp+1A0h] [rbp-98h] BYREF
  __int128 v181; // [rsp+1A8h] [rbp-90h]
  __int128 v182; // [rsp+1B8h] [rbp-80h]
  _QWORD v183[2]; // [rsp+1C8h] [rbp-70h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v184; // [rsp+1D8h] [rbp-60h] BYREF
  _DWORD *v185; // [rsp+1E8h] [rbp-50h]
  __int64 v186; // [rsp+1F0h] [rbp-48h]
  __int64 retaddr; // [rsp+238h] [rbp+0h]

  v142 = a4;
  v167 = a3;
  v4 = a2;
  v151 = a2;
  v165 = a1;
  v5 = (__int64)a1;
  v141 = a1;
  v171 = a1;
  v169 = a2;
  v170 = a3;
  v157 = a4;
  v7 = 0;
  *(_QWORD *)&BugCheckParameter3[1] = 0LL;
  v175 = 0LL;
  v150 = 0LL;
  v181 = 0LL;
  v182 = 0LL;
  v168 = a4;
  v8 = &a1->DpcData[a4];
  v146 = v8;
  p_DpcQueueDepth = (unsigned int *)&v8->DpcQueueDepth;
  v145 = (_KTHREAD *)&v8->DpcQueueDepth;
  if ( !v8->DpcQueueDepth )
  {
    return 1;
  }
  if ( (SBYTE4(PerfGlobalGroupMask[0]) & 0x80u) == 0 )
  {
    v159 = 0LL;
  }
  else
  {
    if ( a4 )
    {
      v10 = 3906;
      HIDWORD(v150) = 5249026;
    }
    else
    {
      v10 = 3908;
      HIDWORD(v150) = 5245442;
    }
    LOWORD(v150) = v10;
    v159 = &v150;
  }
  p_IsrDpcStats = &a1->IsrDpcStats;
  IsrDpcStats = (__int64)a1->IsrDpcStats;
  v11 = &a1->DpcData[a4];
  while ( 1 )
  {
    v12 = *p_DpcQueueDepth;
    LongDpcPresent = v8->LongDpcPresent;
    v14 = !a4 && (LongDpcPresent || v12 >= KiLongDpcQueueThreshold);
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x40000) != 0 )
    {
      if ( !v14 )
      {
        goto LABEL_13;
      }
      EtwTraceLongDpcDetectionEvent(v12, LongDpcPresent != 0);
      v8 = v146;
      v5 = (__int64)v141;
    }
    if ( v14 )
    {
      if ( KiEnterLongDpcProcessing(v5, v4) )
      {
        return 0;
      }
      v8 = v146;
    }
LABEL_13:
    p_DpcLock = (volatile signed __int32 *)&v8->DpcLock;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( !_interlockedbittestandset64(p_DpcLock, 0LL) )
      {
        goto LABEL_17;
      }
      KxWaitForSpinLockAndAcquire((struct _LIST_ENTRY *)&v8->DpcLock);
    }
    else
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)&v8->DpcLock);
    }
    v8 = v146;
LABEL_17:
    if ( (int)*p_DpcQueueDepth <= 1 )
    {
      _InterlockedAnd16((volatile signed __int16 *)&v165->14524 + v168, 0xFFEDu);
      v8->LongDpcPresent = 0;
      if ( !*p_DpcQueueDepth )
      {
        break;
      }
    }
    Next = v11->DpcList.ListHead.Next;
    v17 = v11->DpcList.ListHead.Next->Next;
    v11->DpcList.ListHead.Next = v17;
    if ( !v17 )
    {
      v11->DpcList.LastEntry = &v11->DpcList.ListHead;
    }
    v18 = (__int64)&Next[-1];
    *(struct _SINGLE_LIST_ENTRY *)&BugCheckParameter3[1] = Next[2];
    DeferredContext = Next[3].Next;
    v19 = (struct _KPRCB *)Next[4].Next;
    SystemArgument2 = Next[5].Next;
    v20 = Next[6].Next;
    v154 = v20;
    p_Next = &v20->Next;
    Next[6].Next = 0LL;
    --v145->Header.LockNV;
    v8->ActiveDpc = (_KDPC *volatile)&Next[-1];
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)p_DpcLock, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)p_DpcLock, retaddr);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v73 = *SchedulerAssist;
      do
      {
        v74 = v73;
        v73 = _InterlockedCompareExchange(SchedulerAssist, v73 & 0xFFDFFFFF, v73);
      }
      while ( v74 != v73 );
      if ( (v73 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x40000) != 0 )
    {
      *(_QWORD *)&v175 = *(_QWORD *)&BugCheckParameter3[1];
      *((_QWORD *)&v175 + 1) = 0x7E35C6C7F3DD7277LL
                             * (KiWaitNever ^ __ROR8__(
                                                *(_QWORD *)&BugCheckParameter3[1] ^ _byteswap_uint64(KiWaitAlways ^ v18),
                                                KiWaitNever));
      v183[0] = &v175;
      v183[1] = 16LL;
      EtwTraceKernelEvent((char *)v183, 1u, 0x20040000u, 3941, 5245442);
    }
    if ( v159 )
    {
      v147 = 0;
      v23 = 0;
      if ( qword_140FD0C80 )
      {
        v24 = *(_DWORD *)(qword_140FD0C80 + 4520);
        v125 = !_BitScanForward((unsigned int *)&v25, v24);
        v147 = v25;
        if ( !v125 )
        {
          do
          {
            v24 &= v24 - 1;
            v26 = qword_140FD0C80 + 32 * v25 + 4556;
            if ( v26 && (*(_DWORD *)(v26 + 4) & 0x80u) != 0 )
            {
              v23 |= 1 << *(_BYTE *)(qword_140FD0C80 + 2 * v25 + 4505);
            }
            v125 = !_BitScanForward((unsigned int *)&v25, v24);
          }
          while ( !v125 );
          v147 = v25;
          v20 = v154;
        }
      }
      else
      {
        LOBYTE(v23) = 30;
      }
      if ( (v23 & 2) != 0 )
      {
        *(LARGE_INTEGER *)&v181 = KeQueryPerformanceCounter(0LL);
      }
      else
      {
        *(_QWORD *)&v181 = 0LL;
      }
      if ( (v23 & 4) != 0 )
      {
        *((_QWORD *)&v181 + 1) = RtlGetSystemTimePrecise();
      }
      else
      {
        *((_QWORD *)&v181 + 1) = 0LL;
      }
      if ( (v23 & 8) != 0 )
      {
        *(_QWORD *)&v182 = __rdtsc();
      }
      else
      {
        *(_QWORD *)&v182 = 0LL;
      }
      if ( (v23 & 0x10) != 0 )
      {
        *((_QWORD *)&v182 + 1) = EtwpGetHostPerfCounter();
      }
      else
      {
        *((_QWORD *)&v182 + 1) = 0LL;
      }
    }
    BugCheckParameter3[0] = v151->WaitBlock[3].SpareLong;
    v156 = BugCheckParameter3[0];
    PreviousMode = v151->PreviousMode;
    v139 = PreviousMode;
    v27 = v167;
    v28 = (*v167)++ & 0xF;
    v29 = &v27[4 * v28 + 4 + 2 * (unsigned int)v28];
    v166 = v29;
    *v29 = *(_QWORD *)&BugCheckParameter3[1];
    v29[1] = SharedUserData.TickCountQuad;
    v29[2] = 0LL;
    v162 = v29;
    v30 = v141;
    v141->DpcTimeCount = 0;
    v31 = __rdtsc();
    v153 = v31;
    *p_IsrDpcStats = v20;
    if ( v20 != (struct _SINGLE_LIST_ENTRY *)1 )
    {
      v20[4].Next = (struct _SINGLE_LIST_ENTRY *)v31;
    }
    v32 = *(void (__fastcall **)(struct _KDPC *, struct _KPRCB *, PVOID, PVOID))&BugCheckParameter3[1];
    if ( !v142 )
    {
      v30->CurrentDpcRoutine = *(void (__fastcall **)(_KDPC *, void *, void *, void *))&BugCheckParameter3[1];
      v30->CurrentDpcStartTime = v31;
      v30->DpcRoutineActive = 1;
    }
    if ( (char *)v32 == (char *)KiAbDeferredProcessingWorker )
    {
      v144.Next = 0LL;
      do
      {
        p_AbPropagateBoostsList = &v19->AbPropagateBoostsList;
        while ( 1 )
        {
          v34 = v19->AbSelfIoBoostsList.Next;
          if ( !v34 )
          {
            break;
          }
          v19->AbSelfIoBoostsList = (_SINGLE_LIST_ENTRY)v34->Next;
          v35 = v34 - 102;
          v34->Next = (struct _SINGLE_LIST_ENTRY *)1;
          _InterlockedOr(v138, 0);
          p_AbPropagateBoostsList = &v19->AbPropagateBoostsList;
          if ( BYTE1(v34[-3].Next) )
          {
            KiAbProcessThreadLocks((__int64)&v34[-102], 2, (__int64 *)&v144, &v19->AbPropagateBoostsList.Next, 0LL);
          }
          _InterlockedDecrement16((volatile signed __int16 *)&v35[108].Next + 2);
        }
        KiAbPropagateBoosts(p_AbPropagateBoostsList, &v19->AbSelfIoBoostsList.Next, (__int64 *)&v144);
      }
      while ( v19->AbSelfIoBoostsList.Next );
      v19->AbDpc.DeferredContext = 0LL;
      v36 = 0;
      v148 = 0;
      v37 = v144.Next;
      if ( v144.Next )
      {
        v144.Next = v144.Next->Next;
        while ( v37 )
        {
          KiDeferredReadySingleThread(v19, (__int64)&v37[-27], &v144, 0LL);
          v148 = ++v36;
          v37 = v144.Next;
          if ( v144.Next )
          {
            v144.Next = v144.Next->Next;
          }
          if ( (v36 & 0xF) == 0 )
          {
            KiFlushSoftwareInterruptBatch(&v19->DeferredDispatchInterrupts);
          }
        }
      }
      TargetType = v19->DeferredDispatchInterrupts.TargetType;
      if ( TargetType )
      {
        if ( TargetType == 1 )
        {
          Level = v19->DeferredDispatchInterrupts.Level;
          SingleTargetIndex = v19->DeferredDispatchInterrupts.SingleTargetIndex;
          v41 = KeGetCurrentPrcb();
          ++v41->SynchCounters.IpiSendSoftwareInterruptCount;
          v176 = 0LL;
          v177 = 0;
          LODWORD(v176) = 6;
          DWORD2(v176) = SingleTargetIndex;
          v42 = 31;
          if ( Level != 1 )
          {
            v42 = 47;
          }
          HalpInterruptSendIpi((int *)&v176, v42);
        }
        else
        {
          KiSendSoftwareInterruptAffinity(
            &v19->DeferredDispatchInterrupts.MultipleTargetAffinity.Count,
            v19->DeferredDispatchInterrupts.Level);
        }
        if ( v19->DeferredDispatchInterrupts.TargetType == 2 )
        {
          *(_QWORD *)&v19->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = 2097153LL;
          memset_0(
            &v19->DeferredDispatchInterrupts.MultipleTargetAffinity.8,
            0,
            sizeof(v19->DeferredDispatchInterrupts.MultipleTargetAffinity.8));
        }
        v19->DeferredDispatchInterrupts.TargetType = 0;
        v19->DeferredDispatchInterrupts.SingleTargetIndex = 0xFFFF;
      }
    }
    else if ( (char *)v32 == (char *)KiSwapDirectoryTableBaseTarget )
    {
      KiSwapDirectoryTableBaseTarget(
        v18,
        (__int64)DeferredContext,
        (volatile signed __int32 *)v19,
        (__int64)SystemArgument2);
    }
    else if ( v32 == PpmPerfAction )
    {
      PpmPerfAction((struct _KDPC *)v18, (struct _KPRCB *)DeferredContext, v19, SystemArgument2);
    }
    else
    {
      guard_dispatch_icall_no_overrides(v18);
    }
    v43 = v142;
    v44 = __rdtsc();
    v5 = (__int64)v141;
    if ( !v142 )
    {
      v141->DpcRoutineActive = 0;
      v45 = *(_QWORD *)(v5 + 33560);
      if ( v45 )
      {
        v46 = 3LL * *(unsigned int *)(v5 + 33568);
        *(_QWORD *)(v45 + 8 * v46) = *(_QWORD *)&BugCheckParameter3[1];
        v47 = v153;
        *(_QWORD *)(v45 + 8 * v46 + 8) = v153;
        *(_QWORD *)(v45 + 8 * v46 + 16) = v44;
        if ( ++*(_DWORD *)(v5 + 33568) >= 0x20u )
        {
          *(_DWORD *)(v5 + 33568) = 0;
        }
      }
      else
      {
        v47 = v153;
      }
      v48 = v44 - v47;
      v49 = *(_QWORD *)(v5 + 14352);
      if ( v49 )
      {
        v50 = *(_DWORD *)(v49 + 4);
        v51 = -1LL << (*(_BYTE *)(v49 + 4) & 0x1F);
        v52 = *(_QWORD *)&BugCheckParameter3[1] & v51;
        DeferredContext = (PVOID)((*(_QWORD *)&BugCheckParameter3[1] & (unsigned __int64)v51) >> 40);
        v153 = (*(_QWORD *)&BugCheckParameter3[1] & (unsigned __int64)v51) >> 32;
        v162 = (_QWORD *)((*(_QWORD *)&BugCheckParameter3[1] & (unsigned __int64)v51) >> 24);
        p_Next = (_QWORD *)((*(_QWORD *)&BugCheckParameter3[1] & (unsigned __int64)v51) >> 16);
        v53 = v50 >> 5;
        if ( v53 )
        {
          v179 = *(_QWORD *)&BugCheckParameter3[1] & v51;
          v54 = (__int64 *)(*(_QWORD *)(v49 + 8)
                          + 8
                          * ((((*(_QWORD *)&BugCheckParameter3[1] & (unsigned __int64)v51) >> 56)
                            + 37
                            * ((unsigned __int8)((*(_QWORD *)&BugCheckParameter3[1] & (unsigned __int64)v51) >> 48)
                             + 37
                             * ((unsigned __int8)DeferredContext
                              + 37
                              * ((unsigned __int8)v153
                               + 37
                               * ((unsigned __int8)v162
                                + 37
                                * ((unsigned __int8)p_Next
                                 + 37
                                 * ((unsigned __int8)((unsigned __int16)(LOWORD(BugCheckParameter3[1]) & v51) >> 8)
                                  + 37 * ((unsigned int)(unsigned __int8)v52 + 11623883)))))))) & (v53 - 1)));
          while ( 1 )
          {
            v55 = *v54;
            v54 = (__int64 *)v55;
            if ( (v55 & 1) != 0 )
            {
              break;
            }
            if ( v52 == (v51 & *(_QWORD *)(v55 + 8)) )
            {
              *(_QWORD *)(v55 + 16) = (*(_QWORD *)(v55 + 16) >> 2) + ((unsigned __int64)(3 * v48) >> 2);
              *(_BYTE *)(v55 + 24) = 1;
              goto LABEL_85;
            }
          }
        }
        KiInsertNewDpcRuntime(v49, *(__int64 *)&BugCheckParameter3[1], v48);
LABEL_85:
        v5 = (__int64)v141;
        v20 = v154;
      }
      *(_QWORD *)(v5 + 14368) = 0LL;
      *(_QWORD *)(v5 + 14376) = -1LL;
      *(_QWORD *)(v5 + 14384) = 0LL;
      v43 = v142;
    }
    if ( v20 != (struct _SINGLE_LIST_ENTRY *)1 )
    {
      v56 = v44 - (unsigned __int64)v20[4].Next;
      v20[3].Next = (struct _SINGLE_LIST_ENTRY *)((char *)v20[3].Next + v56);
      ++v20[5].Next;
      v20[10].Next = (struct _SINGLE_LIST_ENTRY *)((char *)v20[10].Next + v56);
      ++v20[11].Next;
    }
    v166[2] = SharedUserData.TickCountQuad;
    v4 = v151;
    if ( BugCheckParameter3[0] != v151->WaitBlock[3].SpareLong )
    {
      KeBugCheckEx(0xC7u, 4uLL, *(ULONG_PTR *)&BugCheckParameter3[1], BugCheckParameter3[0], v151->CombinedApcDisable);
    }
    if ( PreviousMode != v151->PreviousMode )
    {
      KeBugCheckEx(0x1F9u, *(ULONG_PTR *)&BugCheckParameter3[1], v151->PreviousMode, 4uLL, 0LL);
    }
    v75 = *(_QWORD *)(v5 + 36536);
    if ( v75 && !v43 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v75 + 28));
    }
    if ( v159 )
    {
      v76 = *((_DWORD *)v159 + 1);
      v77 = *(_WORD *)v159;
      v185 = &BugCheckParameter3[1];
      v186 = 8LL;
      v78 = *(_DWORD *)(EtwpHostSiloState + 4520);
      v125 = !_BitScanForward((unsigned int *)&v79, v78);
      v149 = v79;
      if ( !v125 )
      {
        do
        {
          v78 &= v78 - 1;
          v80 = EtwpHostSiloState + 32LL * (unsigned int)v79 + 4556;
          if ( v80 && (*(_DWORD *)(v80 + 4) & 0x80u) != 0 )
          {
            v184.Ptr = (ULONGLONG)&v180[8 * *(unsigned __int8 *)(EtwpHostSiloState + 2 * v79 + 4505)];
            *(_QWORD *)&v184.Size = 8LL;
            EtwpLogKernelEvent(
              &v184,
              (_SLIST_ENTRY *)EtwpHostSiloState,
              *(unsigned __int8 *)(EtwpHostSiloState + 2LL * (unsigned int)v79 + 4504),
              2u,
              v77,
              v76);
          }
          v125 = !_BitScanForward((unsigned int *)&v79, v78);
        }
        while ( !v125 );
        v149 = v79;
        v5 = (__int64)v141;
      }
      v4 = v151;
    }
    _disable();
    v8 = v146;
    p_DpcQueueDepth = (unsigned int *)v145;
    a4 = v142;
    v11 = v146;
    if ( !v146->DpcQueueDepth )
    {
      goto LABEL_158;
    }
  }
  KxReleaseSpinLock((volatile signed __int64 *)p_DpcLock);
  v5 = (__int64)v141;
LABEL_158:
  *(_QWORD *)(v5 + 11664) = IsrDpcStats;
  if ( (*(_DWORD *)(v5 + 236) & 0x800) == 0 || v4 == *(_KTHREAD **)(v5 + 14392) )
  {
    return 1;
  }
  v81 = KeGetCurrentPrcb();
  v82 = (signed __int32 *)v81->SchedulerAssist;
  if ( v82 )
  {
    _m_prefetchw(v82);
    v101 = *v82;
    do
    {
      v102 = v101;
      v101 = _InterlockedCompareExchange(v82, v101 & 0xFFDFFFFF, v101);
    }
    while ( v102 != v101 );
    if ( (v101 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v81);
      v5 = (__int64)v141;
    }
  }
  _enable();
  v178 = v5;
  v59 = v5 | 1;
  IsrDpcStats = v5 | 1;
  v161 = v5 | 1;
  KiAcquireMultiplePrcbLocks((__int64 *)(*(_QWORD *)(v5 + 36440) + 8LL), **(unsigned __int8 **)(v5 + 36440));
  v83 = v141;
  v141->PrcbFlagsReserved &= ~0x800u;
  DpcDelegateThread = v83->DpcDelegateThread;
  if ( !DpcDelegateThread || v83->NextThread != DpcDelegateThread )
  {
    goto LABEL_111;
  }
  v155.Next = 0LL;
  StaticRescheduleContext = v83->StaticRescheduleContext;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  KiStartRescheduleContext(StaticRescheduleContext, &v161, 0LL);
  v145 = v83->DpcDelegateThread;
  v160.Next = 0LL;
  CurrentThread = v83->CurrentThread;
  if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x1000) != 0 || CurrentThread == v83->SmtIsolationThread )
  {
    RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, v83);
    v119 = RescheduleContextEntryForPrcb;
    AllCompareThreadStateFlags = RescheduleContextEntryForPrcb->AllCompareThreadStateFlags;
    v121 = (AllCompareThreadStateFlags >> 1) & 1;
    Prcb = RescheduleContextEntryForPrcb->Prcb;
    if ( (AllCompareThreadStateFlags & 0x20) == 0 )
    {
      RescheduleContextEntryForPrcb->___u5[0] |= 1u;
    }
    RescheduleContextEntryForPrcb->___u5[0] &= ~2u;
    RescheduleContextEntryForPrcb->CompareThread = Prcb->IdleThread;
    RescheduleContextEntryForPrcb->AllCompareThreadStateFlags = AllCompareThreadStateFlags & 0xC0 | 5;
    RescheduleContextEntryForPrcb->NewThread = Prcb->IdleThread;
    *((_BYTE *)&RescheduleContextEntryForPrcb->0 + 1) &= ~1u;
    if ( !v121 )
    {
      goto LABEL_191;
    }
    for ( i = 0; i < StaticRescheduleContext->ProcessorCount; ++i )
    {
      v124 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * i + 8 * i);
      if ( v124 != v119 )
      {
        KiAdjustRescheduleContextEntryForThreadRemoval(v124, v118, 1, 0);
      }
    }
    v125 = v121 == 0;
LABEL_231:
    if ( !v125 )
    {
      StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
    }
    goto LABEL_191;
  }
  v87 = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, v83);
  v88 = v145;
  if ( (unsigned __int8)(v89 & 2) <= (unsigned __int8)(*(_BYTE *)(&v145->MiscFlags + 1) & 2) )
  {
LABEL_166:
    v90 = v87->Prcb;
    v91 = v87->Prcb->CurrentThread;
    v87->CompareThread = v91;
    v92 = v87->AllCompareThreadStateFlags & 0xFE | (v91 == v90->IdleThread);
    v87->AllCompareThreadStateFlags = v92;
    v87->AllCompareThreadStateFlags = (v92 & 0xFD ^ (2 * ((*((_DWORD *)&v91->0 + 1) & 2) != 0))) & 0xC3 | 4;
    v87->NewThread = 0LL;
    *((_BYTE *)&v87->0 + 1) &= ~1u;
    v87->___u5[0] |= 1u;
    if ( ((*((_BYTE *)&v88->MiscFlags + 4) | *((_BYTE *)&CurrentThread->MiscFlags + 4)) & 2) != 0 )
    {
      for ( j = 0; j < StaticRescheduleContext->ProcessorCount; ++j )
      {
        v94 = (unsigned __int8 *)StaticRescheduleContext->ProcessorEntries + 32 * j + 8 * j;
        if ( v87 != (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)v94 )
        {
          v160.Next = 0LL;
          v95 = *(_KTHREAD **)v94;
          v145 = *(_KTHREAD **)v94;
          v96 = (struct _KTHREAD *)*((_QWORD *)v94 + 3);
          v97 = (unsigned __int64)&v96[-1].Padding[4] + 7;
          if ( (*((_DWORD *)&CurrentThread->0 + 1) & 2) != 0 )
          {
            SListFaultAddress = *(_KTHREAD **)&v95[30].Header.Lock;
            if ( v97 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v96) )
            {
              if ( (v94[33] & 1) != 0 )
              {
                *(_DWORD *)(v133 + 116) |= 2u;
              }
              *(_BYTE *)(v133 + 565) = 1;
              KiInsertDeferredReadyList(&v160, v133);
            }
            *((_QWORD *)v94 + 2) = CurrentThread;
            v126 = v94[32] & 0xFE;
            v94[32] = v126;
            v100 = (v126 & 0xFD ^ (2 * ((*((_DWORD *)&CurrentThread->0 + 1) & 2) != 0))) & 0xC3 | 0x24;
            v127 = (v126 & 0xFD ^ (2 * ((*((_DWORD *)&CurrentThread->0 + 1) & 2) != 0))) & 0xC3 | 4;
            if ( CurrentThread == SListFaultAddress )
            {
              v100 = v127;
            }
          }
          else
          {
            SListFaultAddress = (_KTHREAD *)v95->SListFaultAddress;
            if ( v97 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v96) )
            {
              if ( (v94[33] & 1) != 0 )
              {
                *(_DWORD *)(v134 + 116) |= 2u;
              }
              *(_BYTE *)(v134 + 565) = 1;
              KiInsertDeferredReadyList(&v160, v134);
            }
            *((_QWORD *)v94 + 2) = SListFaultAddress;
            v99 = v94[32] | 1;
            v94[32] = v99;
            v100 = (v99 & 0xFD ^ (2 * ((*((_DWORD *)&SListFaultAddress->0 + 1) & 2) != 0))) & 0xC3 | 4;
          }
          v94[32] = v100;
          *((_QWORD *)v94 + 3) = SListFaultAddress;
          v94[33] &= ~1u;
          if ( !KiIsPrcbThread(SListFaultAddress) )
          {
            *(_DWORD *)(v129 + 536) = *(_DWORD *)(v128 + 36);
          }
        }
      }
    }
    StaticRescheduleContext->MaximumThreadIsolationWidth = (*((_DWORD *)&CurrentThread->0 + 1) >> 1) & 1;
    goto LABEL_191;
  }
  for ( k = 0LL; ; k = (unsigned int)(BugCheckParameter3[0] + 1) )
  {
    BugCheckParameter3[0] = k;
    if ( (unsigned int)k >= StaticRescheduleContext->ProcessorCount )
    {
      v88 = v145;
      goto LABEL_166;
    }
    v131 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * k + 8 * k);
    if ( v87 != v131 && !KiDoesThreadDominateRescheduleContextEntry(v131, CurrentThread, 2, 0LL) )
    {
      break;
    }
  }
  v103 = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, v141);
  v104 = v103->AllCompareThreadStateFlags;
  v105 = (v104 >> 1) & 1;
  v106 = v103->Prcb;
  if ( (v104 & 0x20) == 0 )
  {
    v103->___u5[0] |= 1u;
  }
  v103->___u5[0] &= ~2u;
  v103->CompareThread = v106->IdleThread;
  v103->AllCompareThreadStateFlags = v104 & 0xC0 | 5;
  v103->NewThread = v106->IdleThread;
  *((_BYTE *)&v103->0 + 1) &= ~1u;
  if ( v105 )
  {
    for ( m = 0; m < StaticRescheduleContext->ProcessorCount; ++m )
    {
      v135 = (unsigned __int8 *)StaticRescheduleContext->ProcessorEntries + 32 * m + 8 * m;
      if ( v135 != (unsigned __int8 *)v103 )
      {
        v136 = *(_QWORD *)v135;
        v137 = v135[32];
        if ( (v137 & 0x20) == 0 )
        {
          v135[34] |= 1u;
        }
        v135[34] &= ~2u;
        *((_QWORD *)v135 + 2) = *(_QWORD *)(v136 + 24);
        v135[32] = v137 & 0xC0 | 5;
        *((_QWORD *)v135 + 3) = *(_QWORD *)(v136 + 24);
        v135[33] &= ~1u;
      }
    }
    v125 = v105 == 0;
    goto LABEL_231;
  }
LABEL_191:
  KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v155);
  v107 = 0;
  v108 = 0;
  if ( (WORD2(xmmword_140FC7B10) & 0x400) != 0 )
  {
    v108 = 2;
  }
  v109 = 0;
  if ( StaticRescheduleContext->ProcessorCount )
  {
    v110 = 0;
    v111 = v141;
    do
    {
      v110 |= KiCommitRescheduleContextEntry(
                (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                      + 32 * v109
                                                      + 8 * v109),
                v111,
                v108,
                &v155);
      ++v109;
    }
    while ( v109 < StaticRescheduleContext->ProcessorCount );
    v139 = v110;
    v59 = IsrDpcStats;
    v107 = v139;
  }
  if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
  {
    CoreControlBlock = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
    v113 = CoreControlBlock->ScanStartIndex + 1;
    CoreControlBlock->ScanStartIndex = v113;
    if ( v113 >= CoreControlBlock->ProcessorCount )
    {
      CoreControlBlock->ScanStartIndex = 0;
    }
  }
  v114 = v59 & 0xFFFFFFFFFFFFFFFEuLL;
  v173 = v59 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v59 & 1) != 0 )
  {
    v115 = (unsigned __int64 *)(*(_QWORD *)(v114 + 36440) + 8LL);
    v116 = **(unsigned __int8 **)(v114 + 36440);
  }
  else
  {
    v115 = &v173;
    v116 = 1;
  }
  while ( v116 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v115[--v116] + 48), 0LL);
  }
  v59 = 0LL;
  v161 = 0LL;
  if ( v107 )
  {
    if ( StaticRescheduleContext->ProcessorCount )
    {
      while ( 1 )
      {
        v65 = StaticRescheduleContext->ProcessorEntries[v7].Prcb;
        v66 = StaticRescheduleContext->ProcessorEntries[v7].___u6[0];
        if ( (v66 & 0x10) == 0 && ((v66 & 8) == 0 || !v65->IdleHalt) )
        {
          goto LABEL_100;
        }
        v57 = a1->DeferredDispatchInterrupts.TargetType;
        if ( v57 )
        {
          if ( v57 != 1 )
          {
            p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
            goto LABEL_127;
          }
          v67 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
          if ( v67 != v65->Number )
          {
            a1->DeferredDispatchInterrupts.TargetType = 2;
            p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
            KeAddProcessorAffinityEx(&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count, v67);
LABEL_127:
            KeAddGroupAffinityEx(&p_MultipleTargetAffinity->Count, v65->Group, v65->GroupSetMember);
          }
        }
        else
        {
          a1->DeferredDispatchInterrupts.TargetType = 1;
          a1->DeferredDispatchInterrupts.SingleTargetIndex = v65->Number;
        }
LABEL_100:
        if ( (StaticRescheduleContext->ProcessorEntries[v7].___u6[0] & 2) != 0 )
        {
          EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[v7].NewThread, v65, 0LL);
        }
        if ( (StaticRescheduleContext->ProcessorEntries[v7].___u6[0] & 4) != 0 )
        {
          v58 = (int *)v65->SchedulerAssist;
          if ( v58 )
          {
            if ( v141->SchedulerAssist )
            {
              if ( v141 != v65 )
              {
                v69 = *v58;
                v70 = *v58 & 0x40000;
                if ( (v69 & 0x100000) != 0
                  || v70 && (unsigned __int8)v69 < StaticRescheduleContext->ProcessorEntries[v7].KickPriority )
                {
                  v71 = v141->SchedulerAssist;
                  v71[3] = 2;
                  Number = v65->Number;
                  if ( !HvlpVirtualProcessorsIdentityMapped )
                  {
                    LODWORD(Number) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)Number + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
                  }
                  v71[2] = Number;
                  if ( (BYTE4(xmmword_140FC7B10) & 0x20) != 0 )
                  {
                    EtwTraceXSchedulerPriorityKickSend(v65->Number, 2);
                  }
                  __writemsr(0x400000C2u, (unsigned int)Number);
                }
              }
            }
          }
        }
        if ( (StaticRescheduleContext->ProcessorEntries[v7].___u6[0] & 1) != 0 )
        {
          _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v7].NewThread->KeReferenceCount);
        }
        if ( ++v7 >= (unsigned int)StaticRescheduleContext->ProcessorCount )
        {
          v59 = v161;
          break;
        }
      }
    }
    v60 = v141;
    KiFlushSoftwareInterruptBatch(&v141->DeferredDispatchInterrupts);
  }
  else
  {
    v60 = v141;
  }
  if ( v155.Next )
  {
    KiReadyDeferredReadyList(v60, &v155);
  }
LABEL_111:
  if ( v59 )
  {
    v61 = v59 & 0xFFFFFFFFFFFFFFFEuLL;
    v174 = v59 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v59 & 1) != 0 )
    {
      v62 = (unsigned __int64 *)(*(_QWORD *)(v61 + 36440) + 8LL);
      v63 = **(unsigned __int8 **)(v61 + 36440);
    }
    else
    {
      v62 = &v174;
      v63 = 1;
    }
    while ( v63 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v62[--v63] + 48), 0LL);
    }
  }
  _disable();
  return 1;
}
