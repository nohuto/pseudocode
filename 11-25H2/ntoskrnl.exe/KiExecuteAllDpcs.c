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
  unsigned __int32 *SchedulerAssist; // r8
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
  __int64 *v37; // rbx
  unsigned __int8 TargetType; // al
  unsigned __int8 Level; // r8
  unsigned int SingleTargetIndex; // edx
  struct _KPRCB *v41; // rcx
  unsigned int v42; // edx
  int v43; // r8d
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
  unsigned __int16 *p_Count; // r12
  int v69; // edx
  int v70; // eax
  _DWORD *v71; // rcx
  __int64 Number; // r12
  unsigned __int32 v73; // eax
  __int64 v74; // rdx
  unsigned __int32 v75; // ett
  __int64 v76; // rax
  int v77; // r14d
  __int16 v78; // r15
  unsigned int v79; // ebx
  __int64 v80; // rcx
  __int64 v81; // rax
  struct _KPRCB *v82; // rcx
  unsigned __int32 *v83; // r8
  struct _KPRCB *v84; // r14
  _KTHREAD *DpcDelegateThread; // rax
  struct _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r15
  _KTHREAD *CurrentThread; // r12
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v88; // r14
  _KTHREAD *v89; // r9
  char v90; // r8
  _KPRCB *v91; // rax
  _KTHREAD *v92; // rcx
  unsigned __int8 v93; // dl
  unsigned int j; // r11d
  unsigned __int8 *v95; // r9
  _KTHREAD *v96; // rdx
  __int64 v97; // rcx
  unsigned __int64 v98; // rax
  __int64 SListFaultAddress; // r10
  unsigned __int8 v100; // al
  unsigned __int8 v101; // cl
  unsigned __int32 v102; // eax
  __int64 v103; // rdx
  unsigned __int32 v104; // ett
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v105; // rax
  unsigned __int8 v106; // cl
  int v107; // r10d
  _KPRCB *v108; // r9
  char v109; // r9
  char v110; // r12
  unsigned int v111; // r14d
  char v112; // bl
  struct _KPRCB *v113; // rdi
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  unsigned __int8 v115; // al
  unsigned __int64 v116; // rcx
  unsigned __int64 *v117; // r8
  int v118; // edx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // rax
  struct _KTHREAD *v120; // rdx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v121; // r10
  unsigned __int8 AllCompareThreadStateFlags; // cl
  int v123; // r11d
  _KPRCB *Prcb; // r8
  unsigned int i; // r14d
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v126; // rcx
  bool v127; // zf
  unsigned __int8 v128; // al
  unsigned __int8 v129; // al
  __int64 v130; // rdx
  __int64 v131; // r10
  __int64 k; // rax
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v133; // rcx
  unsigned int m; // r11d
  __int64 v135; // rcx
  __int64 v136; // rcx
  unsigned __int8 *v137; // rdx
  __int64 v138; // r14
  unsigned __int8 v139; // r9
  signed __int32 v140[8]; // [rsp+0h] [rbp-238h] BYREF
  char v141; // [rsp+30h] [rbp-208h]
  char PreviousMode; // [rsp+31h] [rbp-207h]
  struct _KPRCB *v143; // [rsp+38h] [rbp-200h]
  int v144; // [rsp+40h] [rbp-1F8h]
  _DWORD BugCheckParameter3[3]; // [rsp+44h] [rbp-1F4h] BYREF
  __int64 *v146; // [rsp+50h] [rbp-1E8h] BYREF
  _KTHREAD *v147; // [rsp+58h] [rbp-1E0h]
  _KDPC_DATA *v148; // [rsp+60h] [rbp-1D8h]
  int v149; // [rsp+68h] [rbp-1D0h]
  int v150; // [rsp+6Ch] [rbp-1CCh]
  int v151; // [rsp+74h] [rbp-1C4h]
  __int64 v152; // [rsp+78h] [rbp-1C0h] BYREF
  _KTHREAD *v153; // [rsp+80h] [rbp-1B8h]
  PVOID DeferredContext; // [rsp+88h] [rbp-1B0h]
  unsigned __int64 v155; // [rsp+90h] [rbp-1A8h]
  struct _SINGLE_LIST_ENTRY *v156; // [rsp+98h] [rbp-1A0h]
  struct _SINGLE_LIST_ENTRY v157; // [rsp+A0h] [rbp-198h] BYREF
  int v158; // [rsp+A8h] [rbp-190h]
  unsigned int v159; // [rsp+B0h] [rbp-188h]
  PVOID SystemArgument2; // [rsp+B8h] [rbp-180h]
  __int64 *v161; // [rsp+C0h] [rbp-178h]
  __int64 v162; // [rsp+C8h] [rbp-170h] BYREF
  __int64 v163; // [rsp+D0h] [rbp-168h] BYREF
  _QWORD *v164; // [rsp+D8h] [rbp-160h]
  _QWORD *p_Next; // [rsp+E0h] [rbp-158h]
  __int64 IsrDpcStats; // [rsp+E8h] [rbp-150h]
  struct _KPRCB *v167; // [rsp+F0h] [rbp-148h]
  _QWORD *v168; // [rsp+F8h] [rbp-140h]
  _DWORD *v169; // [rsp+100h] [rbp-138h]
  __int64 v170; // [rsp+110h] [rbp-128h]
  _KTHREAD *v171; // [rsp+118h] [rbp-120h]
  _DWORD *v172; // [rsp+120h] [rbp-118h]
  struct _KPRCB *v173; // [rsp+130h] [rbp-108h]
  void **p_IsrDpcStats; // [rsp+148h] [rbp-F0h]
  unsigned __int64 v175; // [rsp+150h] [rbp-E8h] BYREF
  unsigned __int64 v176; // [rsp+158h] [rbp-E0h] BYREF
  __int128 v177; // [rsp+160h] [rbp-D8h] BYREF
  __int128 v178; // [rsp+170h] [rbp-C8h] BYREF
  int v179; // [rsp+180h] [rbp-B8h]
  __int64 v180; // [rsp+190h] [rbp-A8h]
  __int64 v181; // [rsp+198h] [rbp-A0h]
  _BYTE v182[8]; // [rsp+1A0h] [rbp-98h] BYREF
  __int128 v183; // [rsp+1A8h] [rbp-90h]
  __int128 v184; // [rsp+1B8h] [rbp-80h]
  _QWORD v185[2]; // [rsp+1C8h] [rbp-70h] BYREF
  _QWORD v186[4]; // [rsp+1D8h] [rbp-60h] BYREF
  __int64 retaddr; // [rsp+238h] [rbp+0h]

  v144 = a4;
  v169 = a3;
  v4 = a2;
  v153 = a2;
  v167 = a1;
  v5 = (__int64)a1;
  v143 = a1;
  v173 = a1;
  v171 = a2;
  v172 = a3;
  v159 = a4;
  v7 = 0;
  *(_QWORD *)&BugCheckParameter3[1] = 0LL;
  v177 = 0LL;
  v152 = 0LL;
  v183 = 0LL;
  v184 = 0LL;
  v170 = a4;
  v8 = &a1->DpcData[a4];
  v148 = v8;
  p_DpcQueueDepth = (unsigned int *)&v8->DpcQueueDepth;
  v147 = (_KTHREAD *)&v8->DpcQueueDepth;
  if ( !v8->DpcQueueDepth )
  {
    return 1;
  }
  if ( (SBYTE4(PerfGlobalGroupMask[0]) & 0x80u) == 0 )
  {
    v161 = 0LL;
  }
  else
  {
    if ( a4 )
    {
      v10 = 3906;
      HIDWORD(v152) = 5249026;
    }
    else
    {
      v10 = 3908;
      HIDWORD(v152) = 5245442;
    }
    LOWORD(v152) = v10;
    v161 = &v152;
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
      v8 = v148;
      v5 = (__int64)v143;
    }
    if ( v14 )
    {
      if ( KiEnterLongDpcProcessing(v5, v4) )
      {
        return 0;
      }
      v8 = v148;
    }
LABEL_13:
    p_DpcLock = (volatile signed __int32 *)&v8->DpcLock;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( !_interlockedbittestandset64(p_DpcLock, 0LL) )
      {
        goto LABEL_17;
      }
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&v8->DpcLock);
    }
    else
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)&v8->DpcLock);
    }
    v8 = v148;
LABEL_17:
    if ( (int)*p_DpcQueueDepth <= 1 )
    {
      _InterlockedAnd16((volatile signed __int16 *)&v167->14524 + v170, 0xFFEDu);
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
    v156 = v20;
    p_Next = &v20->Next;
    Next[6].Next = 0LL;
    --v147->Header.LockNV;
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
    SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v73 = *SchedulerAssist;
      do
      {
        v74 = v73;
        LODWORD(v74) = v73 & 0xFFDFFFFF;
        v75 = v73;
        v73 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v73 & 0xFFDFFFFF, v73);
      }
      while ( v75 != v73 );
      if ( (v73 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb, v74, SchedulerAssist);
      }
    }
    _enable();
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x40000) != 0 )
    {
      *(_QWORD *)&v177 = *(_QWORD *)&BugCheckParameter3[1];
      *((_QWORD *)&v177 + 1) = 0x7E35C6C7F3DD7277LL
                             * (KiWaitNever ^ __ROR8__(
                                                *(_QWORD *)&BugCheckParameter3[1] ^ _byteswap_uint64(KiWaitAlways ^ v18),
                                                KiWaitNever));
      v185[0] = &v177;
      v185[1] = 16LL;
      EtwTraceKernelEvent((int)v185, 1, 0x20040000u, 3941, 5245442);
    }
    if ( v161 )
    {
      v149 = 0;
      v23 = 0;
      if ( qword_140FD0C80 )
      {
        v24 = *(_DWORD *)(qword_140FD0C80 + 4520);
        v127 = !_BitScanForward((unsigned int *)&v25, v24);
        v149 = v25;
        if ( !v127 )
        {
          do
          {
            v24 &= v24 - 1;
            v26 = qword_140FD0C80 + 32 * v25 + 4556;
            if ( v26 && (*(_DWORD *)(v26 + 4) & 0x80u) != 0 )
            {
              v23 |= 1 << *(_BYTE *)(qword_140FD0C80 + 2 * v25 + 4505);
            }
            v127 = !_BitScanForward((unsigned int *)&v25, v24);
          }
          while ( !v127 );
          v149 = v25;
          v20 = v156;
        }
      }
      else
      {
        LOBYTE(v23) = 30;
      }
      if ( (v23 & 2) != 0 )
      {
        *(LARGE_INTEGER *)&v183 = KeQueryPerformanceCounter(0LL);
      }
      else
      {
        *(_QWORD *)&v183 = 0LL;
      }
      if ( (v23 & 4) != 0 )
      {
        *((_QWORD *)&v183 + 1) = RtlGetSystemTimePrecise();
      }
      else
      {
        *((_QWORD *)&v183 + 1) = 0LL;
      }
      if ( (v23 & 8) != 0 )
      {
        *(_QWORD *)&v184 = __rdtsc();
      }
      else
      {
        *(_QWORD *)&v184 = 0LL;
      }
      if ( (v23 & 0x10) != 0 )
      {
        *((_QWORD *)&v184 + 1) = EtwpGetHostPerfCounter();
      }
      else
      {
        *((_QWORD *)&v184 + 1) = 0LL;
      }
    }
    BugCheckParameter3[0] = v153->WaitBlock[3].SpareLong;
    v158 = BugCheckParameter3[0];
    PreviousMode = v153->PreviousMode;
    v141 = PreviousMode;
    v27 = v169;
    v28 = (*v169)++ & 0xF;
    v29 = &v27[4 * v28 + 4 + 2 * (unsigned int)v28];
    v168 = v29;
    *v29 = *(_QWORD *)&BugCheckParameter3[1];
    v29[1] = SharedUserData.TickCountQuad;
    v29[2] = 0LL;
    v164 = v29;
    v30 = v143;
    v143->DpcTimeCount = 0;
    v31 = __rdtsc();
    v155 = v31;
    *p_IsrDpcStats = v20;
    if ( v20 != (struct _SINGLE_LIST_ENTRY *)1 )
    {
      v20[4].Next = (struct _SINGLE_LIST_ENTRY *)v31;
    }
    v32 = *(void (__fastcall **)(struct _KDPC *, struct _KPRCB *, PVOID, PVOID))&BugCheckParameter3[1];
    if ( !v144 )
    {
      v30->CurrentDpcRoutine = *(void (__fastcall **)(_KDPC *, void *, void *, void *))&BugCheckParameter3[1];
      v30->CurrentDpcStartTime = v31;
      v30->DpcRoutineActive = 1;
    }
    if ( (char *)v32 == (char *)KiAbDeferredProcessingWorker )
    {
      v146 = 0LL;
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
          _InterlockedOr(v140, 0);
          p_AbPropagateBoostsList = &v19->AbPropagateBoostsList;
          if ( BYTE1(v34[-3].Next) )
          {
            KiAbProcessThreadLocks((__int64)&v34[-102], 2, (__int64 *)&v146, &v19->AbPropagateBoostsList.Next, 0LL);
          }
          _InterlockedDecrement16((volatile signed __int16 *)&v35[108].Next + 2);
        }
        KiAbPropagateBoosts(p_AbPropagateBoostsList, &v19->AbSelfIoBoostsList.Next, (__int64 *)&v146);
      }
      while ( v19->AbSelfIoBoostsList.Next );
      v19->AbDpc.DeferredContext = 0LL;
      v36 = 0;
      v150 = 0;
      v37 = v146;
      if ( v146 )
      {
        v146 = (__int64 *)*v146;
        while ( v37 )
        {
          KiDeferredReadySingleThread(v19, (__int64)(v37 - 27), (__int64 *)&v146, 0LL);
          v150 = ++v36;
          v37 = v146;
          if ( v146 )
          {
            v146 = (__int64 *)*v146;
          }
          if ( (v36 & 0xF) == 0 )
          {
            KiFlushSoftwareInterruptBatch((char *)&v19->DeferredDispatchInterrupts);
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
          v178 = 0LL;
          v179 = 0;
          LODWORD(v178) = 6;
          DWORD2(v178) = SingleTargetIndex;
          v42 = 31;
          if ( Level != 1 )
          {
            v42 = 47;
          }
          HalpInterruptSendIpi(&v178, v42);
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
      guard_dispatch_icall_no_overrides(v18, DeferredContext, v19, SystemArgument2);
    }
    v43 = v144;
    v44 = __rdtsc();
    v5 = (__int64)v143;
    if ( !v144 )
    {
      v143->DpcRoutineActive = 0;
      v45 = *(_QWORD *)(v5 + 33560);
      if ( v45 )
      {
        v46 = 3LL * *(unsigned int *)(v5 + 33568);
        *(_QWORD *)(v45 + 8 * v46) = *(_QWORD *)&BugCheckParameter3[1];
        v47 = v155;
        *(_QWORD *)(v45 + 8 * v46 + 8) = v155;
        *(_QWORD *)(v45 + 8 * v46 + 16) = v44;
        if ( ++*(_DWORD *)(v5 + 33568) >= 0x20u )
        {
          *(_DWORD *)(v5 + 33568) = 0;
        }
      }
      else
      {
        v47 = v155;
      }
      v48 = v44 - v47;
      v49 = *(_QWORD *)(v5 + 14352);
      if ( v49 )
      {
        v50 = *(_DWORD *)(v49 + 4);
        v51 = -1LL << (*(_BYTE *)(v49 + 4) & 0x1F);
        v52 = *(_QWORD *)&BugCheckParameter3[1] & v51;
        DeferredContext = (PVOID)((*(_QWORD *)&BugCheckParameter3[1] & (unsigned __int64)v51) >> 40);
        v155 = (*(_QWORD *)&BugCheckParameter3[1] & (unsigned __int64)v51) >> 32;
        v164 = (_QWORD *)((*(_QWORD *)&BugCheckParameter3[1] & (unsigned __int64)v51) >> 24);
        p_Next = (_QWORD *)((*(_QWORD *)&BugCheckParameter3[1] & (unsigned __int64)v51) >> 16);
        v53 = v50 >> 5;
        if ( v53 )
        {
          v181 = *(_QWORD *)&BugCheckParameter3[1] & v51;
          v54 = (__int64 *)(*(_QWORD *)(v49 + 8)
                          + 8
                          * ((((*(_QWORD *)&BugCheckParameter3[1] & (unsigned __int64)v51) >> 56)
                            + 37
                            * ((unsigned __int8)((*(_QWORD *)&BugCheckParameter3[1] & (unsigned __int64)v51) >> 48)
                             + 37
                             * ((unsigned __int8)DeferredContext
                              + 37
                              * ((unsigned __int8)v155
                               + 37
                               * ((unsigned __int8)v164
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
        v5 = (__int64)v143;
        v20 = v156;
      }
      *(_QWORD *)(v5 + 14368) = 0LL;
      *(_QWORD *)(v5 + 14376) = -1LL;
      *(_QWORD *)(v5 + 14384) = 0LL;
      v43 = v144;
    }
    if ( v20 != (struct _SINGLE_LIST_ENTRY *)1 )
    {
      v56 = v44 - (unsigned __int64)v20[4].Next;
      v20[3].Next = (struct _SINGLE_LIST_ENTRY *)((char *)v20[3].Next + v56);
      ++v20[5].Next;
      v20[10].Next = (struct _SINGLE_LIST_ENTRY *)((char *)v20[10].Next + v56);
      ++v20[11].Next;
    }
    v168[2] = SharedUserData.TickCountQuad;
    v4 = v153;
    if ( BugCheckParameter3[0] != v153->WaitBlock[3].SpareLong )
    {
      KeBugCheckEx(0xC7u, 4uLL, *(ULONG_PTR *)&BugCheckParameter3[1], BugCheckParameter3[0], v153->CombinedApcDisable);
    }
    if ( PreviousMode != v153->PreviousMode )
    {
      KeBugCheckEx(0x1F9u, *(ULONG_PTR *)&BugCheckParameter3[1], v153->PreviousMode, 4uLL, 0LL);
    }
    v76 = *(_QWORD *)(v5 + 36536);
    if ( v76 && !v43 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v76 + 28));
    }
    if ( v161 )
    {
      v77 = *((_DWORD *)v161 + 1);
      v78 = *(_WORD *)v161;
      v186[2] = &BugCheckParameter3[1];
      v186[3] = 8LL;
      v79 = *(_DWORD *)(EtwpHostSiloState + 4520);
      v127 = !_BitScanForward((unsigned int *)&v80, v79);
      v151 = v80;
      if ( !v127 )
      {
        do
        {
          v79 &= v79 - 1;
          v81 = EtwpHostSiloState + 32LL * (unsigned int)v80 + 4556;
          if ( v81 && (*(_DWORD *)(v81 + 4) & 0x80u) != 0 )
          {
            v186[0] = &v182[8 * *(unsigned __int8 *)(EtwpHostSiloState + 2 * v80 + 4505)];
            v186[1] = 8LL;
            EtwpLogKernelEvent(
              (unsigned int)v186,
              EtwpHostSiloState,
              *(unsigned __int8 *)(EtwpHostSiloState + 2LL * (unsigned int)v80 + 4504),
              2,
              v78,
              v77);
          }
          v127 = !_BitScanForward((unsigned int *)&v80, v79);
        }
        while ( !v127 );
        v151 = v80;
        v5 = (__int64)v143;
      }
      v4 = v153;
    }
    _disable();
    v8 = v148;
    p_DpcQueueDepth = (unsigned int *)v147;
    a4 = v144;
    v11 = v148;
    if ( !v148->DpcQueueDepth )
    {
      goto LABEL_158;
    }
  }
  KxReleaseSpinLock((volatile signed __int64 *)p_DpcLock);
  v5 = (__int64)v143;
LABEL_158:
  *(_QWORD *)(v5 + 11664) = IsrDpcStats;
  if ( (*(_DWORD *)(v5 + 236) & 0x800) == 0 || v4 == *(_KTHREAD **)(v5 + 14392) )
  {
    return 1;
  }
  v82 = KeGetCurrentPrcb();
  v83 = (unsigned __int32 *)v82->SchedulerAssist;
  if ( v83 )
  {
    _m_prefetchw(v83);
    v102 = *v83;
    do
    {
      v103 = v102;
      LODWORD(v103) = v102 & 0xFFDFFFFF;
      v104 = v102;
      v102 = _InterlockedCompareExchange((volatile signed __int32 *)v83, v102 & 0xFFDFFFFF, v102);
    }
    while ( v104 != v102 );
    if ( (v102 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(v82, v103, v83);
      v5 = (__int64)v143;
    }
  }
  _enable();
  v180 = v5;
  v59 = v5 | 1;
  IsrDpcStats = v5 | 1;
  v163 = v5 | 1;
  KiAcquireMultiplePrcbLocks((__int64 *)(*(_QWORD *)(v5 + 36440) + 8LL), **(unsigned __int8 **)(v5 + 36440));
  v84 = v143;
  v143->PrcbFlagsReserved &= ~0x800u;
  DpcDelegateThread = v84->DpcDelegateThread;
  if ( !DpcDelegateThread || v84->NextThread != DpcDelegateThread )
  {
    goto LABEL_111;
  }
  v157.Next = 0LL;
  StaticRescheduleContext = v84->StaticRescheduleContext;
  memset_0(StaticRescheduleContext, 0, sizeof(struct _KI_RESCHEDULE_CONTEXT));
  KiStartRescheduleContext((__int64)StaticRescheduleContext, &v163, 0LL);
  v147 = v84->DpcDelegateThread;
  v162 = 0LL;
  CurrentThread = v84->CurrentThread;
  if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x1000) != 0 || CurrentThread == v84->SmtIsolationThread )
  {
    RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, v84);
    v121 = RescheduleContextEntryForPrcb;
    AllCompareThreadStateFlags = RescheduleContextEntryForPrcb->AllCompareThreadStateFlags;
    v123 = (AllCompareThreadStateFlags >> 1) & 1;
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
    if ( !v123 )
    {
      goto LABEL_191;
    }
    for ( i = 0; i < StaticRescheduleContext->ProcessorCount; ++i )
    {
      v126 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * i + 8 * i);
      if ( v126 != v121 )
      {
        KiAdjustRescheduleContextEntryForThreadRemoval(v126, v120, 1, 0);
      }
    }
    v127 = v123 == 0;
LABEL_231:
    if ( !v127 )
    {
      StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
    }
    goto LABEL_191;
  }
  v88 = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, v84);
  v89 = v147;
  if ( (unsigned __int8)(v90 & 2) <= (unsigned __int8)(*(_BYTE *)(&v147->MiscFlags + 1) & 2) )
  {
LABEL_166:
    v91 = v88->Prcb;
    v92 = v88->Prcb->CurrentThread;
    v88->CompareThread = v92;
    v93 = v88->AllCompareThreadStateFlags & 0xFE | (v92 == v91->IdleThread);
    v88->AllCompareThreadStateFlags = v93;
    v88->AllCompareThreadStateFlags = (v93 & 0xFD ^ (2 * ((*((_DWORD *)&v92->0 + 1) & 2) != 0))) & 0xC3 | 4;
    v88->NewThread = 0LL;
    *((_BYTE *)&v88->0 + 1) &= ~1u;
    v88->___u5[0] |= 1u;
    if ( ((*((_BYTE *)&v89->MiscFlags + 4) | *((_BYTE *)&CurrentThread->MiscFlags + 4)) & 2) != 0 )
    {
      for ( j = 0; j < StaticRescheduleContext->ProcessorCount; ++j )
      {
        v95 = (unsigned __int8 *)StaticRescheduleContext->ProcessorEntries + 32 * j + 8 * j;
        if ( v88 != (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)v95 )
        {
          v162 = 0LL;
          v96 = *(_KTHREAD **)v95;
          v147 = *(_KTHREAD **)v95;
          v97 = *((_QWORD *)v95 + 3);
          v98 = v97 - 1;
          if ( (*((_DWORD *)&CurrentThread->0 + 1) & 2) != 0 )
          {
            SListFaultAddress = *(_QWORD *)&v96[30].Header.Lock;
            if ( v98 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v97) )
            {
              if ( (v95[33] & 1) != 0 )
              {
                *(_DWORD *)(v135 + 116) |= 2u;
              }
              *(_BYTE *)(v135 + 565) = 1;
              KiInsertDeferredReadyList(&v162, v135);
            }
            *((_QWORD *)v95 + 2) = CurrentThread;
            v128 = v95[32] & 0xFE;
            v95[32] = v128;
            v101 = (v128 & 0xFD ^ (2 * ((*((_DWORD *)&CurrentThread->0 + 1) & 2) != 0))) & 0xC3 | 0x24;
            v129 = (v128 & 0xFD ^ (2 * ((*((_DWORD *)&CurrentThread->0 + 1) & 2) != 0))) & 0xC3 | 4;
            if ( CurrentThread == (_KTHREAD *)SListFaultAddress )
            {
              v101 = v129;
            }
          }
          else
          {
            SListFaultAddress = (__int64)v96->SListFaultAddress;
            if ( v98 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v97) )
            {
              if ( (v95[33] & 1) != 0 )
              {
                *(_DWORD *)(v136 + 116) |= 2u;
              }
              *(_BYTE *)(v136 + 565) = 1;
              KiInsertDeferredReadyList(&v162, v136);
            }
            *((_QWORD *)v95 + 2) = SListFaultAddress;
            v100 = v95[32] | 1;
            v95[32] = v100;
            v101 = (v100 & 0xFD ^ (2 * ((*(_DWORD *)(SListFaultAddress + 120) & 2) != 0))) & 0xC3 | 4;
          }
          v95[32] = v101;
          *((_QWORD *)v95 + 3) = SListFaultAddress;
          v95[33] &= ~1u;
          if ( !KiIsPrcbThread(SListFaultAddress) )
          {
            *(_DWORD *)(v131 + 536) = *(_DWORD *)(v130 + 36);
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
      v89 = v147;
      goto LABEL_166;
    }
    v133 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * k + 8 * k);
    if ( v88 != v133 && !KiDoesThreadDominateRescheduleContextEntry(v133, CurrentThread, 2, 0LL) )
    {
      break;
    }
  }
  v105 = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, v143);
  v106 = v105->AllCompareThreadStateFlags;
  v107 = (v106 >> 1) & 1;
  v108 = v105->Prcb;
  if ( (v106 & 0x20) == 0 )
  {
    v105->___u5[0] |= 1u;
  }
  v105->___u5[0] &= ~2u;
  v105->CompareThread = v108->IdleThread;
  v105->AllCompareThreadStateFlags = v106 & 0xC0 | 5;
  v105->NewThread = v108->IdleThread;
  *((_BYTE *)&v105->0 + 1) &= ~1u;
  if ( v107 )
  {
    for ( m = 0; m < StaticRescheduleContext->ProcessorCount; ++m )
    {
      v137 = (unsigned __int8 *)StaticRescheduleContext->ProcessorEntries + 32 * m + 8 * m;
      if ( v137 != (unsigned __int8 *)v105 )
      {
        v138 = *(_QWORD *)v137;
        v139 = v137[32];
        if ( (v139 & 0x20) == 0 )
        {
          v137[34] |= 1u;
        }
        v137[34] &= ~2u;
        *((_QWORD *)v137 + 2) = *(_QWORD *)(v138 + 24);
        v137[32] = v139 & 0xC0 | 5;
        *((_QWORD *)v137 + 3) = *(_QWORD *)(v138 + 24);
        v137[33] &= ~1u;
      }
    }
    v127 = v107 == 0;
    goto LABEL_231;
  }
LABEL_191:
  KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v157);
  v109 = 0;
  v110 = 0;
  if ( (WORD2(xmmword_140FC7B50) & 0x400) != 0 )
  {
    v110 = 2;
  }
  v111 = 0;
  if ( StaticRescheduleContext->ProcessorCount )
  {
    v112 = 0;
    v113 = v143;
    do
    {
      v112 |= KiCommitRescheduleContextEntry(
                (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                      + 32 * v111
                                                      + 8 * v111),
                v113,
                v110,
                &v157);
      ++v111;
    }
    while ( v111 < StaticRescheduleContext->ProcessorCount );
    v141 = v112;
    v59 = IsrDpcStats;
    v109 = v141;
  }
  if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
  {
    CoreControlBlock = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
    v115 = CoreControlBlock->ScanStartIndex + 1;
    CoreControlBlock->ScanStartIndex = v115;
    if ( v115 >= CoreControlBlock->ProcessorCount )
    {
      CoreControlBlock->ScanStartIndex = 0;
    }
  }
  v116 = v59 & 0xFFFFFFFFFFFFFFFEuLL;
  v175 = v59 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v59 & 1) != 0 )
  {
    v117 = (unsigned __int64 *)(*(_QWORD *)(v116 + 36440) + 8LL);
    v118 = **(unsigned __int8 **)(v116 + 36440);
  }
  else
  {
    v117 = &v175;
    v118 = 1;
  }
  while ( v118 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v117[--v118] + 48), 0LL);
  }
  v59 = 0LL;
  v163 = 0LL;
  if ( v109 )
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
            p_Count = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
            goto LABEL_127;
          }
          v67 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
          if ( v67 != v65->Number )
          {
            a1->DeferredDispatchInterrupts.TargetType = 2;
            p_Count = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
            KeAddProcessorAffinityEx(&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count, v67);
LABEL_127:
            KeAddGroupAffinityEx(p_Count, v65->Group, v65->GroupSetMember);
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
          EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[v7].NewThread, (__int64)v65, 0LL);
        }
        if ( (StaticRescheduleContext->ProcessorEntries[v7].___u6[0] & 4) != 0 )
        {
          v58 = (int *)v65->SchedulerAssist;
          if ( v58 )
          {
            if ( v143->SchedulerAssist )
            {
              if ( v143 != v65 )
              {
                v69 = *v58;
                v70 = *v58 & 0x40000;
                if ( (v69 & 0x100000) != 0
                  || v70 && (unsigned __int8)v69 < StaticRescheduleContext->ProcessorEntries[v7].KickPriority )
                {
                  v71 = v143->SchedulerAssist;
                  v71[3] = 2;
                  Number = v65->Number;
                  if ( !HvlpVirtualProcessorsIdentityMapped )
                  {
                    LODWORD(Number) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)Number + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
                  }
                  v71[2] = Number;
                  if ( (BYTE4(xmmword_140FC7B50) & 0x20) != 0 )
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
          v59 = v163;
          break;
        }
      }
    }
    v60 = v143;
    KiFlushSoftwareInterruptBatch((char *)&v143->DeferredDispatchInterrupts);
  }
  else
  {
    v60 = v143;
  }
  if ( v157.Next )
  {
    KiReadyDeferredReadyList(v60, (__int64 *)&v157);
  }
LABEL_111:
  if ( v59 )
  {
    v61 = v59 & 0xFFFFFFFFFFFFFFFEuLL;
    v176 = v59 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v59 & 1) != 0 )
    {
      v62 = (unsigned __int64 *)(*(_QWORD *)(v61 + 36440) + 8LL);
      v63 = **(unsigned __int8 **)(v61 + 36440);
    }
    else
    {
      v62 = &v176;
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
