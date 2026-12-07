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
  __int64 v25; // rax
  _DWORD *v26; // rdx
  __int64 v27; // rcx
  _QWORD *v28; // rcx
  struct _KPRCB *v29; // r8
  unsigned __int64 v30; // rcx
  void (__fastcall *v31)(struct _KDPC *, struct _KPRCB *, PVOID, PVOID); // rax
  _SINGLE_LIST_ENTRY *p_AbPropagateBoostsList; // r15
  struct _SINGLE_LIST_ENTRY *v33; // rcx
  struct _SINGLE_LIST_ENTRY *v34; // rbx
  int v35; // r15d
  struct _SINGLE_LIST_ENTRY *v36; // rbx
  unsigned __int8 TargetType; // al
  unsigned __int8 Level; // r8
  unsigned int SingleTargetIndex; // edx
  struct _KPRCB *v40; // rcx
  unsigned int v41; // edx
  int v42; // r8d
  unsigned __int64 v43; // rbx
  __int64 v44; // r8
  __int64 v45; // rdx
  unsigned __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r10
  unsigned int v49; // r11d
  __int64 v50; // r14
  __int64 v51; // r9
  unsigned int v52; // r11d
  __int64 *v53; // rcx
  __int64 v54; // rdx
  unsigned __int64 v55; // rbx
  unsigned __int8 v56; // al
  int *v57; // rax
  __int64 v58; // rbx
  struct _KPRCB *v59; // rdi
  unsigned __int64 v60; // rcx
  unsigned __int64 *v61; // rsi
  int v62; // edx
  struct _KPRCB *v64; // r14
  unsigned __int8 v65; // al
  unsigned int v66; // edx
  unsigned __int16 *p_Count; // r12
  int v68; // edx
  int v69; // eax
  _DWORD *v70; // rcx
  __int64 Number; // r12
  unsigned __int32 v72; // eax
  __int64 v73; // rdx
  unsigned __int32 v74; // ett
  __int64 v75; // rax
  int v76; // r14d
  __int16 v77; // r15
  unsigned int v78; // ebx
  __int64 v79; // rcx
  __int64 v80; // rax
  struct _KPRCB *v81; // rcx
  unsigned __int32 *v82; // r8
  struct _KPRCB *v83; // r14
  _KTHREAD *DpcDelegateThread; // rax
  struct _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r15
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
  __int64 v96; // rcx
  unsigned __int64 v97; // rax
  __int64 SListFaultAddress; // r10
  unsigned __int8 v99; // al
  unsigned __int8 v100; // cl
  unsigned __int32 v101; // eax
  __int64 v102; // rdx
  unsigned __int32 v103; // ett
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v104; // rax
  unsigned __int8 v105; // cl
  int v106; // r10d
  _KPRCB *v107; // r9
  char v108; // r9
  char v109; // r12
  unsigned int v110; // r14d
  char v111; // bl
  struct _KPRCB *v112; // rdi
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  unsigned __int8 v114; // al
  unsigned __int64 v115; // rcx
  unsigned __int64 *v116; // r8
  int v117; // edx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // rax
  struct _KTHREAD *v119; // rdx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v120; // r10
  unsigned __int8 AllCompareThreadStateFlags; // cl
  int v122; // r11d
  _KPRCB *Prcb; // r8
  unsigned int i; // r14d
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v125; // rcx
  bool v126; // zf
  unsigned __int8 v127; // al
  unsigned __int8 v128; // al
  __int64 v129; // rdx
  __int64 v130; // r10
  __int64 k; // rax
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v132; // rcx
  unsigned int m; // r11d
  __int64 v134; // rcx
  __int64 v135; // rcx
  unsigned __int8 *v136; // rdx
  __int64 v137; // r14
  unsigned __int8 v138; // r9
  signed __int32 v139[8]; // [rsp+0h] [rbp-238h] BYREF
  char v140; // [rsp+30h] [rbp-208h]
  char PreviousMode; // [rsp+31h] [rbp-207h]
  struct _KPRCB *v142; // [rsp+38h] [rbp-200h]
  int v143; // [rsp+40h] [rbp-1F8h]
  _DWORD BugCheckParameter3[3]; // [rsp+44h] [rbp-1F4h] BYREF
  struct _SINGLE_LIST_ENTRY v145; // [rsp+50h] [rbp-1E8h] BYREF
  _KTHREAD *v146; // [rsp+58h] [rbp-1E0h]
  _KDPC_DATA *v147; // [rsp+60h] [rbp-1D8h]
  int v148; // [rsp+68h] [rbp-1D0h]
  int v149; // [rsp+6Ch] [rbp-1CCh]
  int v150; // [rsp+74h] [rbp-1C4h]
  __int64 v151; // [rsp+78h] [rbp-1C0h] BYREF
  _KTHREAD *v152; // [rsp+80h] [rbp-1B8h]
  PVOID DeferredContext; // [rsp+88h] [rbp-1B0h]
  unsigned __int64 v154; // [rsp+90h] [rbp-1A8h]
  struct _SINGLE_LIST_ENTRY *v155; // [rsp+98h] [rbp-1A0h]
  struct _SINGLE_LIST_ENTRY v156; // [rsp+A0h] [rbp-198h] BYREF
  int v157; // [rsp+A8h] [rbp-190h]
  unsigned int v158; // [rsp+B0h] [rbp-188h]
  PVOID SystemArgument2; // [rsp+B8h] [rbp-180h]
  __int64 *v160; // [rsp+C0h] [rbp-178h]
  __int64 v161; // [rsp+C8h] [rbp-170h] BYREF
  __int64 v162; // [rsp+D0h] [rbp-168h] BYREF
  _QWORD *v163; // [rsp+D8h] [rbp-160h]
  _QWORD *p_Next; // [rsp+E0h] [rbp-158h]
  __int64 IsrDpcStats; // [rsp+E8h] [rbp-150h]
  struct _KPRCB *v166; // [rsp+F0h] [rbp-148h]
  _QWORD *v167; // [rsp+F8h] [rbp-140h]
  _DWORD *v168; // [rsp+100h] [rbp-138h]
  __int64 v169; // [rsp+110h] [rbp-128h]
  _KTHREAD *v170; // [rsp+118h] [rbp-120h]
  _DWORD *v171; // [rsp+120h] [rbp-118h]
  struct _KPRCB *v172; // [rsp+130h] [rbp-108h]
  void **p_IsrDpcStats; // [rsp+148h] [rbp-F0h]
  unsigned __int64 v174; // [rsp+150h] [rbp-E8h] BYREF
  unsigned __int64 v175; // [rsp+158h] [rbp-E0h] BYREF
  __int128 v176; // [rsp+160h] [rbp-D8h] BYREF
  __int128 v177; // [rsp+170h] [rbp-C8h] BYREF
  int v178; // [rsp+180h] [rbp-B8h]
  __int64 v179; // [rsp+190h] [rbp-A8h]
  __int64 v180; // [rsp+198h] [rbp-A0h]
  _BYTE v181[8]; // [rsp+1A0h] [rbp-98h] BYREF
  __int128 v182; // [rsp+1A8h] [rbp-90h]
  __int128 v183; // [rsp+1B8h] [rbp-80h]
  _QWORD v184[2]; // [rsp+1C8h] [rbp-70h] BYREF
  _QWORD v185[4]; // [rsp+1D8h] [rbp-60h] BYREF
  __int64 retaddr; // [rsp+238h] [rbp+0h]

  v143 = a4;
  v168 = a3;
  v4 = a2;
  v152 = a2;
  v166 = a1;
  v5 = (__int64)a1;
  v142 = a1;
  v172 = a1;
  v170 = a2;
  v171 = a3;
  v158 = a4;
  v7 = 0;
  *(_QWORD *)&BugCheckParameter3[1] = 0LL;
  v176 = 0LL;
  v151 = 0LL;
  v182 = 0LL;
  v183 = 0LL;
  v169 = a4;
  v8 = &a1->DpcData[a4];
  v147 = v8;
  p_DpcQueueDepth = (unsigned int *)&v8->DpcQueueDepth;
  v146 = (_KTHREAD *)&v8->DpcQueueDepth;
  if ( !v8->DpcQueueDepth )
  {
    return 1;
  }
  if ( (SBYTE4(PerfGlobalGroupMask[0]) & 0x80u) == 0 )
  {
    v160 = 0LL;
  }
  else
  {
    if ( a4 )
    {
      v10 = 3906;
      HIDWORD(v151) = 5249026;
    }
    else
    {
      v10 = 3908;
      HIDWORD(v151) = 5245442;
    }
    LOWORD(v151) = v10;
    v160 = &v151;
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
      v8 = v147;
      v5 = (__int64)v142;
    }
    if ( v14 )
    {
      if ( KiEnterLongDpcProcessing(v5, v4) )
      {
        return 0;
      }
      v8 = v147;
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
    v8 = v147;
LABEL_17:
    if ( (int)*p_DpcQueueDepth <= 1 )
    {
      _InterlockedAnd16((volatile signed __int16 *)&v166->14524 + v169, 0xFFEDu);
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
    v155 = v20;
    p_Next = &v20->Next;
    Next[6].Next = 0LL;
    --v146->Header.LockNV;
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
      v72 = *SchedulerAssist;
      do
      {
        v73 = v72;
        LODWORD(v73) = v72 & 0xFFDFFFFF;
        v74 = v72;
        v72 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v72 & 0xFFDFFFFF, v72);
      }
      while ( v74 != v72 );
      if ( (v72 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb, v73, SchedulerAssist);
      }
    }
    _enable();
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x40000) != 0 )
    {
      *(_QWORD *)&v176 = *(_QWORD *)&BugCheckParameter3[1];
      *((_QWORD *)&v176 + 1) = 0x7E35C6C7F3DD7277LL
                             * (KiWaitNever ^ __ROR8__(
                                                *(_QWORD *)&BugCheckParameter3[1] ^ _byteswap_uint64(KiWaitAlways ^ v18),
                                                KiWaitNever));
      v184[0] = &v176;
      v184[1] = 16LL;
      EtwTraceKernelEvent((unsigned int)v184, 1, 537133056, 3941, 5245442);
    }
    if ( v160 )
    {
      v148 = 0;
      v23 = 0;
      if ( qword_140FD0C80 )
      {
        v24 = *(_DWORD *)(qword_140FD0C80 + 4520);
        v126 = !_BitScanForward((unsigned int *)&CurrentPrcb, v24);
        v148 = (int)CurrentPrcb;
        if ( !v126 )
        {
          do
          {
            v24 &= v24 - 1;
            v25 = qword_140FD0C80 + 32LL * (_QWORD)CurrentPrcb + 4556;
            if ( v25 && (*(_DWORD *)(v25 + 4) & 0x80u) != 0 )
            {
              v23 |= 1 << *(_BYTE *)(qword_140FD0C80 + 2LL * (_QWORD)CurrentPrcb + 4505);
            }
            v126 = !_BitScanForward((unsigned int *)&CurrentPrcb, v24);
          }
          while ( !v126 );
          v148 = (int)CurrentPrcb;
          v20 = v155;
        }
      }
      else
      {
        LOBYTE(v23) = 30;
      }
      if ( (v23 & 2) != 0 )
      {
        *(LARGE_INTEGER *)&v182 = KeQueryPerformanceCounter(0LL);
      }
      else
      {
        *(_QWORD *)&v182 = 0LL;
      }
      if ( (v23 & 4) != 0 )
      {
        *((_QWORD *)&v182 + 1) = RtlGetSystemTimePrecise();
      }
      else
      {
        *((_QWORD *)&v182 + 1) = 0LL;
      }
      if ( (v23 & 8) != 0 )
      {
        *(_QWORD *)&v183 = __rdtsc();
      }
      else
      {
        *(_QWORD *)&v183 = 0LL;
      }
      if ( (v23 & 0x10) != 0 )
      {
        *((_QWORD *)&v183 + 1) = EtwpGetHostPerfCounter(CurrentPrcb);
      }
      else
      {
        *((_QWORD *)&v183 + 1) = 0LL;
      }
    }
    BugCheckParameter3[0] = v152->WaitBlock[3].SpareLong;
    v157 = BugCheckParameter3[0];
    PreviousMode = v152->PreviousMode;
    v140 = PreviousMode;
    v26 = v168;
    v27 = (*v168)++ & 0xF;
    v28 = &v26[4 * v27 + 4 + 2 * (unsigned int)v27];
    v167 = v28;
    *v28 = *(_QWORD *)&BugCheckParameter3[1];
    v28[1] = SharedUserData.TickCountQuad;
    v28[2] = 0LL;
    v163 = v28;
    v29 = v142;
    v142->DpcTimeCount = 0;
    v30 = __rdtsc();
    v154 = v30;
    *p_IsrDpcStats = v20;
    if ( v20 != (struct _SINGLE_LIST_ENTRY *)1 )
    {
      v20[4].Next = (struct _SINGLE_LIST_ENTRY *)v30;
    }
    v31 = *(void (__fastcall **)(struct _KDPC *, struct _KPRCB *, PVOID, PVOID))&BugCheckParameter3[1];
    if ( !v143 )
    {
      v29->CurrentDpcRoutine = *(void (__fastcall **)(_KDPC *, void *, void *, void *))&BugCheckParameter3[1];
      v29->CurrentDpcStartTime = v30;
      v29->DpcRoutineActive = 1;
    }
    if ( (char *)v31 == (char *)KiAbDeferredProcessingWorker )
    {
      v145.Next = 0LL;
      do
      {
        p_AbPropagateBoostsList = &v19->AbPropagateBoostsList;
        while ( 1 )
        {
          v33 = v19->AbSelfIoBoostsList.Next;
          if ( !v33 )
          {
            break;
          }
          v19->AbSelfIoBoostsList = (_SINGLE_LIST_ENTRY)v33->Next;
          v34 = v33 - 102;
          v33->Next = (struct _SINGLE_LIST_ENTRY *)1;
          _InterlockedOr(v139, 0);
          p_AbPropagateBoostsList = &v19->AbPropagateBoostsList;
          if ( BYTE1(v33[-3].Next) )
          {
            KiAbProcessThreadLocks((__int64)&v33[-102], 2, (__int64 *)&v145, &v19->AbPropagateBoostsList.Next, 0LL);
          }
          _InterlockedDecrement16((volatile signed __int16 *)&v34[108].Next + 2);
        }
        KiAbPropagateBoosts(p_AbPropagateBoostsList, &v19->AbSelfIoBoostsList.Next, (__int64 *)&v145);
      }
      while ( v19->AbSelfIoBoostsList.Next );
      v19->AbDpc.DeferredContext = 0LL;
      v35 = 0;
      v149 = 0;
      v36 = v145.Next;
      if ( v145.Next )
      {
        v145.Next = v145.Next->Next;
        while ( v36 )
        {
          KiDeferredReadySingleThread(v19, (__int64)&v36[-27], &v145, 0LL);
          v149 = ++v35;
          v36 = v145.Next;
          if ( v145.Next )
          {
            v145.Next = v145.Next->Next;
          }
          if ( (v35 & 0xF) == 0 )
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
          v40 = KeGetCurrentPrcb();
          ++v40->SynchCounters.IpiSendSoftwareInterruptCount;
          v177 = 0LL;
          v178 = 0;
          LODWORD(v177) = 6;
          DWORD2(v177) = SingleTargetIndex;
          v41 = 31;
          if ( Level != 1 )
          {
            v41 = 47;
          }
          HalpInterruptSendIpi((int *)&v177, v41);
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
    else if ( (char *)v31 == (char *)KiSwapDirectoryTableBaseTarget )
    {
      KiSwapDirectoryTableBaseTarget(
        v18,
        (__int64)DeferredContext,
        (volatile signed __int32 *)v19,
        (__int64)SystemArgument2);
    }
    else if ( v31 == PpmPerfAction )
    {
      PpmPerfAction((struct _KDPC *)v18, (struct _KPRCB *)DeferredContext, v19, SystemArgument2);
    }
    else
    {
      guard_dispatch_icall_no_overrides(v18);
    }
    v42 = v143;
    v43 = __rdtsc();
    v5 = (__int64)v142;
    if ( !v143 )
    {
      v142->DpcRoutineActive = 0;
      v44 = *(_QWORD *)(v5 + 33560);
      if ( v44 )
      {
        v45 = 3LL * *(unsigned int *)(v5 + 33568);
        *(_QWORD *)(v44 + 8 * v45) = *(_QWORD *)&BugCheckParameter3[1];
        v46 = v154;
        *(_QWORD *)(v44 + 8 * v45 + 8) = v154;
        *(_QWORD *)(v44 + 8 * v45 + 16) = v43;
        if ( ++*(_DWORD *)(v5 + 33568) >= 0x20u )
        {
          *(_DWORD *)(v5 + 33568) = 0;
        }
      }
      else
      {
        v46 = v154;
      }
      v47 = v43 - v46;
      v48 = *(_QWORD *)(v5 + 14352);
      if ( v48 )
      {
        v49 = *(_DWORD *)(v48 + 4);
        v50 = -1LL << (*(_BYTE *)(v48 + 4) & 0x1F);
        v51 = *(_QWORD *)&BugCheckParameter3[1] & v50;
        DeferredContext = (PVOID)((*(_QWORD *)&BugCheckParameter3[1] & (unsigned __int64)v50) >> 40);
        v154 = (*(_QWORD *)&BugCheckParameter3[1] & (unsigned __int64)v50) >> 32;
        v163 = (_QWORD *)((*(_QWORD *)&BugCheckParameter3[1] & (unsigned __int64)v50) >> 24);
        p_Next = (_QWORD *)((*(_QWORD *)&BugCheckParameter3[1] & (unsigned __int64)v50) >> 16);
        v52 = v49 >> 5;
        if ( v52 )
        {
          v180 = *(_QWORD *)&BugCheckParameter3[1] & v50;
          v53 = (__int64 *)(*(_QWORD *)(v48 + 8)
                          + 8
                          * ((((*(_QWORD *)&BugCheckParameter3[1] & (unsigned __int64)v50) >> 56)
                            + 37
                            * ((unsigned __int8)((*(_QWORD *)&BugCheckParameter3[1] & (unsigned __int64)v50) >> 48)
                             + 37
                             * ((unsigned __int8)DeferredContext
                              + 37
                              * ((unsigned __int8)v154
                               + 37
                               * ((unsigned __int8)v163
                                + 37
                                * ((unsigned __int8)p_Next
                                 + 37
                                 * ((unsigned __int8)((unsigned __int16)(LOWORD(BugCheckParameter3[1]) & v50) >> 8)
                                  + 37 * ((unsigned int)(unsigned __int8)v51 + 11623883)))))))) & (v52 - 1)));
          while ( 1 )
          {
            v54 = *v53;
            v53 = (__int64 *)v54;
            if ( (v54 & 1) != 0 )
            {
              break;
            }
            if ( v51 == (v50 & *(_QWORD *)(v54 + 8)) )
            {
              *(_QWORD *)(v54 + 16) = (*(_QWORD *)(v54 + 16) >> 2) + ((unsigned __int64)(3 * v47) >> 2);
              *(_BYTE *)(v54 + 24) = 1;
              goto LABEL_85;
            }
          }
        }
        KiInsertNewDpcRuntime(v48, *(__int64 *)&BugCheckParameter3[1], v47);
LABEL_85:
        v5 = (__int64)v142;
        v20 = v155;
      }
      *(_QWORD *)(v5 + 14368) = 0LL;
      *(_QWORD *)(v5 + 14376) = -1LL;
      *(_QWORD *)(v5 + 14384) = 0LL;
      v42 = v143;
    }
    if ( v20 != (struct _SINGLE_LIST_ENTRY *)1 )
    {
      v55 = v43 - (unsigned __int64)v20[4].Next;
      v20[3].Next = (struct _SINGLE_LIST_ENTRY *)((char *)v20[3].Next + v55);
      ++v20[5].Next;
      v20[10].Next = (struct _SINGLE_LIST_ENTRY *)((char *)v20[10].Next + v55);
      ++v20[11].Next;
    }
    v167[2] = SharedUserData.TickCountQuad;
    v4 = v152;
    if ( BugCheckParameter3[0] != v152->WaitBlock[3].SpareLong )
    {
      KeBugCheckEx(0xC7u, 4uLL, *(ULONG_PTR *)&BugCheckParameter3[1], BugCheckParameter3[0], v152->CombinedApcDisable);
    }
    if ( PreviousMode != v152->PreviousMode )
    {
      KeBugCheckEx(0x1F9u, *(ULONG_PTR *)&BugCheckParameter3[1], v152->PreviousMode, 4uLL, 0LL);
    }
    v75 = *(_QWORD *)(v5 + 36536);
    if ( v75 && !v42 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v75 + 28));
    }
    if ( v160 )
    {
      v76 = *((_DWORD *)v160 + 1);
      v77 = *(_WORD *)v160;
      v185[2] = &BugCheckParameter3[1];
      v185[3] = 8LL;
      v78 = *(_DWORD *)(EtwpHostSiloState + 4520);
      v126 = !_BitScanForward((unsigned int *)&v79, v78);
      v150 = v79;
      if ( !v126 )
      {
        do
        {
          v78 &= v78 - 1;
          v80 = EtwpHostSiloState + 32LL * (unsigned int)v79 + 4556;
          if ( v80 && (*(_DWORD *)(v80 + 4) & 0x80u) != 0 )
          {
            v185[0] = &v181[8 * *(unsigned __int8 *)(EtwpHostSiloState + 2 * v79 + 4505)];
            v185[1] = 8LL;
            EtwpLogKernelEvent(
              (unsigned int)v185,
              EtwpHostSiloState,
              *(unsigned __int8 *)(EtwpHostSiloState + 2LL * (unsigned int)v79 + 4504),
              2,
              v77,
              v76);
          }
          v126 = !_BitScanForward((unsigned int *)&v79, v78);
        }
        while ( !v126 );
        v150 = v79;
        v5 = (__int64)v142;
      }
      v4 = v152;
    }
    _disable();
    v8 = v147;
    p_DpcQueueDepth = (unsigned int *)v146;
    a4 = v143;
    v11 = v147;
    if ( !v147->DpcQueueDepth )
    {
      goto LABEL_158;
    }
  }
  KxReleaseSpinLock((volatile signed __int64 *)p_DpcLock);
  v5 = (__int64)v142;
LABEL_158:
  *(_QWORD *)(v5 + 11664) = IsrDpcStats;
  if ( (*(_DWORD *)(v5 + 236) & 0x800) == 0 || v4 == *(_KTHREAD **)(v5 + 14392) )
  {
    return 1;
  }
  v81 = KeGetCurrentPrcb();
  v82 = (unsigned __int32 *)v81->SchedulerAssist;
  if ( v82 )
  {
    _m_prefetchw(v82);
    v101 = *v82;
    do
    {
      v102 = v101;
      LODWORD(v102) = v101 & 0xFFDFFFFF;
      v103 = v101;
      v101 = _InterlockedCompareExchange((volatile signed __int32 *)v82, v101 & 0xFFDFFFFF, v101);
    }
    while ( v103 != v101 );
    if ( (v101 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(v81, v102, v82);
      v5 = (__int64)v142;
    }
  }
  _enable();
  v179 = v5;
  v58 = v5 | 1;
  IsrDpcStats = v5 | 1;
  v162 = v5 | 1;
  KiAcquireMultiplePrcbLocks((__int64 *)(*(_QWORD *)(v5 + 36440) + 8LL), **(unsigned __int8 **)(v5 + 36440));
  v83 = v142;
  v142->PrcbFlagsReserved &= ~0x800u;
  DpcDelegateThread = v83->DpcDelegateThread;
  if ( !DpcDelegateThread || v83->NextThread != DpcDelegateThread )
  {
    goto LABEL_111;
  }
  v156.Next = 0LL;
  StaticRescheduleContext = v83->StaticRescheduleContext;
  memset_0(StaticRescheduleContext, 0, sizeof(struct _KI_RESCHEDULE_CONTEXT));
  KiStartRescheduleContext((__int64)StaticRescheduleContext, &v162, 0LL);
  v146 = v83->DpcDelegateThread;
  v161 = 0LL;
  CurrentThread = v83->CurrentThread;
  if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x1000) != 0 || CurrentThread == v83->SmtIsolationThread )
  {
    RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, v83);
    v120 = RescheduleContextEntryForPrcb;
    AllCompareThreadStateFlags = RescheduleContextEntryForPrcb->AllCompareThreadStateFlags;
    v122 = (AllCompareThreadStateFlags >> 1) & 1;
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
    if ( !v122 )
    {
      goto LABEL_191;
    }
    for ( i = 0; i < StaticRescheduleContext->ProcessorCount; ++i )
    {
      v125 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * i + 8 * i);
      if ( v125 != v120 )
      {
        KiAdjustRescheduleContextEntryForThreadRemoval(v125, v119, 1, 0);
      }
    }
    v126 = v122 == 0;
LABEL_231:
    if ( !v126 )
    {
      StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
    }
    goto LABEL_191;
  }
  v87 = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, v83);
  v88 = v146;
  if ( (unsigned __int8)(v89 & 2) <= (unsigned __int8)(*(_BYTE *)(&v146->MiscFlags + 1) & 2) )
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
          v161 = 0LL;
          v95 = *(_KTHREAD **)v94;
          v146 = *(_KTHREAD **)v94;
          v96 = *((_QWORD *)v94 + 3);
          v97 = v96 - 1;
          if ( (*((_DWORD *)&CurrentThread->0 + 1) & 2) != 0 )
          {
            SListFaultAddress = *(_QWORD *)&v95[30].Header.Lock;
            if ( v97 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v96) )
            {
              if ( (v94[33] & 1) != 0 )
              {
                *(_DWORD *)(v134 + 116) |= 2u;
              }
              *(_BYTE *)(v134 + 565) = 1;
              KiInsertDeferredReadyList(&v161, v134);
            }
            *((_QWORD *)v94 + 2) = CurrentThread;
            v127 = v94[32] & 0xFE;
            v94[32] = v127;
            v100 = (v127 & 0xFD ^ (2 * ((*((_DWORD *)&CurrentThread->0 + 1) & 2) != 0))) & 0xC3 | 0x24;
            v128 = (v127 & 0xFD ^ (2 * ((*((_DWORD *)&CurrentThread->0 + 1) & 2) != 0))) & 0xC3 | 4;
            if ( CurrentThread == (_KTHREAD *)SListFaultAddress )
            {
              v100 = v128;
            }
          }
          else
          {
            SListFaultAddress = (__int64)v95->SListFaultAddress;
            if ( v97 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v96) )
            {
              if ( (v94[33] & 1) != 0 )
              {
                *(_DWORD *)(v135 + 116) |= 2u;
              }
              *(_BYTE *)(v135 + 565) = 1;
              KiInsertDeferredReadyList(&v161, v135);
            }
            *((_QWORD *)v94 + 2) = SListFaultAddress;
            v99 = v94[32] | 1;
            v94[32] = v99;
            v100 = (v99 & 0xFD ^ (2 * ((*(_DWORD *)(SListFaultAddress + 120) & 2) != 0))) & 0xC3 | 4;
          }
          v94[32] = v100;
          *((_QWORD *)v94 + 3) = SListFaultAddress;
          v94[33] &= ~1u;
          if ( !KiIsPrcbThread(SListFaultAddress) )
          {
            *(_DWORD *)(v130 + 536) = *(_DWORD *)(v129 + 36);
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
      v88 = v146;
      goto LABEL_166;
    }
    v132 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * k + 8 * k);
    if ( v87 != v132 && !KiDoesThreadDominateRescheduleContextEntry(v132, CurrentThread, 2, 0LL) )
    {
      break;
    }
  }
  v104 = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, v142);
  v105 = v104->AllCompareThreadStateFlags;
  v106 = (v105 >> 1) & 1;
  v107 = v104->Prcb;
  if ( (v105 & 0x20) == 0 )
  {
    v104->___u5[0] |= 1u;
  }
  v104->___u5[0] &= ~2u;
  v104->CompareThread = v107->IdleThread;
  v104->AllCompareThreadStateFlags = v105 & 0xC0 | 5;
  v104->NewThread = v107->IdleThread;
  *((_BYTE *)&v104->0 + 1) &= ~1u;
  if ( v106 )
  {
    for ( m = 0; m < StaticRescheduleContext->ProcessorCount; ++m )
    {
      v136 = (unsigned __int8 *)StaticRescheduleContext->ProcessorEntries + 32 * m + 8 * m;
      if ( v136 != (unsigned __int8 *)v104 )
      {
        v137 = *(_QWORD *)v136;
        v138 = v136[32];
        if ( (v138 & 0x20) == 0 )
        {
          v136[34] |= 1u;
        }
        v136[34] &= ~2u;
        *((_QWORD *)v136 + 2) = *(_QWORD *)(v137 + 24);
        v136[32] = v138 & 0xC0 | 5;
        *((_QWORD *)v136 + 3) = *(_QWORD *)(v137 + 24);
        v136[33] &= ~1u;
      }
    }
    v126 = v106 == 0;
    goto LABEL_231;
  }
LABEL_191:
  KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v156);
  v108 = 0;
  v109 = 0;
  if ( (WORD2(xmmword_140FC7B10) & 0x400) != 0 )
  {
    v109 = 2;
  }
  v110 = 0;
  if ( StaticRescheduleContext->ProcessorCount )
  {
    v111 = 0;
    v112 = v142;
    do
    {
      v111 |= KiCommitRescheduleContextEntry(
                (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                      + 32 * v110
                                                      + 8 * v110),
                v112,
                v109,
                &v156);
      ++v110;
    }
    while ( v110 < StaticRescheduleContext->ProcessorCount );
    v140 = v111;
    v58 = IsrDpcStats;
    v108 = v140;
  }
  if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
  {
    CoreControlBlock = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
    v114 = CoreControlBlock->ScanStartIndex + 1;
    CoreControlBlock->ScanStartIndex = v114;
    if ( v114 >= CoreControlBlock->ProcessorCount )
    {
      CoreControlBlock->ScanStartIndex = 0;
    }
  }
  v115 = v58 & 0xFFFFFFFFFFFFFFFEuLL;
  v174 = v58 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v58 & 1) != 0 )
  {
    v116 = (unsigned __int64 *)(*(_QWORD *)(v115 + 36440) + 8LL);
    v117 = **(unsigned __int8 **)(v115 + 36440);
  }
  else
  {
    v116 = &v174;
    v117 = 1;
  }
  while ( v117 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v116[--v117] + 48), 0LL);
  }
  v58 = 0LL;
  v162 = 0LL;
  if ( v108 )
  {
    if ( StaticRescheduleContext->ProcessorCount )
    {
      while ( 1 )
      {
        v64 = StaticRescheduleContext->ProcessorEntries[v7].Prcb;
        v65 = StaticRescheduleContext->ProcessorEntries[v7].___u6[0];
        if ( (v65 & 0x10) == 0 && ((v65 & 8) == 0 || !v64->IdleHalt) )
        {
          goto LABEL_100;
        }
        v56 = a1->DeferredDispatchInterrupts.TargetType;
        if ( v56 )
        {
          if ( v56 != 1 )
          {
            p_Count = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
            goto LABEL_127;
          }
          v66 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
          if ( v66 != v64->Number )
          {
            a1->DeferredDispatchInterrupts.TargetType = 2;
            p_Count = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
            KeAddProcessorAffinityEx(&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count, v66);
LABEL_127:
            KeAddGroupAffinityEx(p_Count, v64->Group, v64->GroupSetMember);
          }
        }
        else
        {
          a1->DeferredDispatchInterrupts.TargetType = 1;
          a1->DeferredDispatchInterrupts.SingleTargetIndex = v64->Number;
        }
LABEL_100:
        if ( (StaticRescheduleContext->ProcessorEntries[v7].___u6[0] & 2) != 0 )
        {
          EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[v7].NewThread, (__int64)v64, 0LL);
        }
        if ( (StaticRescheduleContext->ProcessorEntries[v7].___u6[0] & 4) != 0 )
        {
          v57 = (int *)v64->SchedulerAssist;
          if ( v57 )
          {
            if ( v142->SchedulerAssist )
            {
              if ( v142 != v64 )
              {
                v68 = *v57;
                v69 = *v57 & 0x40000;
                if ( (v68 & 0x100000) != 0
                  || v69 && (unsigned __int8)v68 < StaticRescheduleContext->ProcessorEntries[v7].KickPriority )
                {
                  v70 = v142->SchedulerAssist;
                  v70[3] = 2;
                  Number = v64->Number;
                  if ( !HvlpVirtualProcessorsIdentityMapped )
                  {
                    LODWORD(Number) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)Number + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
                  }
                  v70[2] = Number;
                  if ( (BYTE4(xmmword_140FC7B10) & 0x20) != 0 )
                  {
                    EtwTraceXSchedulerPriorityKickSend(v64->Number, 2);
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
          v58 = v162;
          break;
        }
      }
    }
    v59 = v142;
    KiFlushSoftwareInterruptBatch((char *)&v142->DeferredDispatchInterrupts);
  }
  else
  {
    v59 = v142;
  }
  if ( v156.Next )
  {
    KiReadyDeferredReadyList(v59, &v156);
  }
LABEL_111:
  if ( v58 )
  {
    v60 = v58 & 0xFFFFFFFFFFFFFFFEuLL;
    v175 = v58 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v58 & 1) != 0 )
    {
      v61 = (unsigned __int64 *)(*(_QWORD *)(v60 + 36440) + 8LL);
      v62 = **(unsigned __int8 **)(v60 + 36440);
    }
    else
    {
      v61 = &v175;
      v62 = 1;
    }
    while ( v62 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v61[--v62] + 48), 0LL);
    }
  }
  _disable();
  return 1;
}
