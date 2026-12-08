/*
 * XREFs of KeWaitForMultipleObjects
 * Callers:
 *     ?SmCompressCtxBalancerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmCompressCtxWorkerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStReadThread@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     CcAsyncLazywriteWorkerMulti
 *     CcAsyncReadWorker
 *     CcQueueLazyWriteScanThread
 *     CcQueueLazyWriteScanThreadForVolume
 *     CmpDoFileWrite
 *     CmpFinishSystemHivesLoad
 *     CmSiWaitForMultipleEvents
 *     DifKeWaitForMultipleObjectsWrapper
 *     EtwpCovSampCaptureWorkerThread
 *     EtwpLogger
 *     ExpWorkQueueManagerThread
 *     FsRtlCancellableWaitForMultipleObjects
 *     KeBalanceSetManager
 *     KiComputeDispatchInterruptCost
 *     MiBackgroundZeroLocalPages
 *     MiDereferenceSegmentThread
 *     MiIssueAsynchronousFlush
 *     MiIssueSegmentDereferenceWork
 *     MiMappedPageWriter
 *     MiModifiedPageWriter
 *     MiPartitionWorkingSetManager
 *     MiRebuildLargePagesThread
 *     MiStoreEvictThread
 *     MiWaitForAsynchronousFlushes
 *     MiWaitForAvailablePages
 *     MiWaitForFreePage
 *     MiZeroAllPageFiles
 *     MiZeroNodeConductorWait
 *     MiZeroPageThread
 *     MmWaitMultipleForCacheManagerPrefetch
 *     ObWaitForMultipleObjects
 *     PfGenerateTrace
 *     PfTLoggingWorker
 *     PiUEventNotifyUserMode
 *     PnprQuiesceWorker
 *     PopFxProcessWorkPool
 *     PopSleepDeviceList
 *     PopThermalReadCounters
 *     PsShutdownSystem
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeBugCheck
 *     KeDisableInterrupts
 *     KeWaitForSingleObject
 *     KiAcquireKobjectLockSafe
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCommitThreadWait
 *     KiDeliverApc
 *     KiExitThreadWait
 *     KiLowerIrqlProcessIrqlFlags
 *     KiPerformWaitDeferredWork
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRcuFlushCompleted
 *     KiRcuReportQuiescentState
 *     KiRemoveSystemWorkPriorityKick
 *     KiSatisfyThreadWait
 *     KiSrcuFlushCompleted
 *     KiSrcuReportQuiescent
 *     KiWaitForAllObjects
 *     KiWaitSatisfyMutant
 *     KiWaitSatisfyOther
 *     RtlRaiseStatus
 */

NTSTATUS __stdcall KeWaitForMultipleObjects(
        ULONG Count,
        PVOID Object[],
        WAIT_TYPE WaitType,
        KWAIT_REASON WaitReason,
        KPROCESSOR_MODE WaitMode,
        BOOLEAN Alertable,
        PLARGE_INTEGER Timeout,
        PKWAIT_BLOCK WaitBlockArray)
{
  PKWAIT_BLOCK WaitBlock; // r12
  unsigned int v9; // ebp
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int8 CurrentIrql; // r14
  unsigned __int8 *p_WaitIrql; // r12
  struct _KPRCB *CurrentPrcb; // r14
  __int64 GraceSequenceQuiescent; // rdx
  unsigned __int64 v16; // r14
  unsigned int v17; // esi
  char v18; // bl
  NTSTATUS v19; // esi
  int v20; // eax
  unsigned __int8 v21; // bl
  __int64 *v22; // r14
  unsigned __int64 v23; // r8
  ULONG v24; // r13d
  unsigned int v25; // r15d
  char *v26; // r14
  unsigned int v27; // ebx
  struct _KPRCB *v28; // rcx
  unsigned int v29; // r12d
  __int64 v30; // rsi
  _QWORD *v31; // rdx
  unsigned __int64 *v32; // rcx
  unsigned int v33; // r14d
  int v34; // edx
  unsigned __int8 v35; // cl
  __int64 v36; // r10
  int v37; // ecx
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rcx
  unsigned int v40; // esi
  unsigned __int64 v41; // r15
  __int64 v42; // rax
  NTSTATUS v43; // r13d
  int v44; // r14d
  PVOID *__attribute__((__org_arrdim(0,0))) v45; // r13
  __int64 v46; // rax
  __int64 v47; // r12
  char *v48; // rsi
  unsigned __int8 v49; // si
  __int64 ThreadTimerDelay; // rdx
  struct _KPRCB *v51; // r13
  volatile __int64 WaitStatus; // r14
  __int64 AbWaitObject; // rcx
  __int64 *v54; // r12
  __int64 *v55; // rsi
  volatile signed __int32 *v56; // rbp
  __int64 v57; // rcx
  __int64 **v58; // rax
  unsigned int v59; // esi
  unsigned int v60; // r14d
  __int64 *v62; // rax
  PVOID *__attribute__((__org_arrdim(0,0))) v63; // rdi
  unsigned __int64 v64; // rax
  char v65; // r12
  __int64 *v66; // rax
  __int64 v67; // rdx
  __int64 *v68; // r14
  __int64 v69; // rcx
  unsigned int v70; // r14d
  unsigned __int64 v71; // rdx
  __int64 v72; // rax
  __int64 v73; // r9
  _BYTE *v74; // r12
  char *v75; // rsi
  bool v76; // al
  _LIST_ENTRY *AwaitingCompletion; // r15
  bool v78; // r8
  _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v80; // rax
  bool v81; // r8
  _LIST_ENTRY *v82; // rcx
  struct _LIST_ENTRY *v83; // rax
  struct _LIST_ENTRY *v84; // rcx
  struct _LIST_ENTRY *Blink; // rax
  struct _KPRCB *v86; // rcx
  signed __int32 *v87; // r8
  bool v88; // al
  struct _KPRCB *v89; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v91; // eax
  signed __int32 v92; // ett
  struct _KPRCB *v93; // rcx
  signed __int32 *v94; // r8
  signed __int32 v95; // eax
  signed __int32 v96; // ett
  signed __int32 v97; // eax
  signed __int32 v98; // ett
  signed __int32 *v99; // r8
  signed __int32 v100; // ett
  signed __int32 v101[8]; // [rsp+0h] [rbp-F8h] BYREF
  ULONG v102; // [rsp+40h] [rbp-B8h]
  int v103; // [rsp+44h] [rbp-B4h]
  int v104; // [rsp+48h] [rbp-B0h]
  struct _KPRCB *v105; // [rsp+50h] [rbp-A8h]
  __int64 v106; // [rsp+58h] [rbp-A0h]
  unsigned __int8 *v107; // [rsp+60h] [rbp-98h]
  $10CEE6CE3792F6FD0353818CC0B29F4A *v108; // [rsp+68h] [rbp-90h]
  LONGLONG QuadPart; // [rsp+70h] [rbp-88h]
  PVOID *__attribute__((__org_arrdim(0,0))) v110; // [rsp+78h] [rbp-80h]
  KWAIT_REASON v111; // [rsp+80h] [rbp-78h]
  int v112; // [rsp+84h] [rbp-74h]
  int v113; // [rsp+88h] [rbp-70h]
  int v114; // [rsp+8Ch] [rbp-6Ch]
  __int64 v115; // [rsp+90h] [rbp-68h] BYREF
  __int64 v116[2]; // [rsp+98h] [rbp-60h] BYREF
  struct _KTHREAD *v117; // [rsp+A8h] [rbp-50h]
  _BYTE v118[8]; // [rsp+B0h] [rbp-48h] BYREF

  WaitBlock = WaitBlockArray;
  v9 = 0;
  v111 = WaitReason;
  v110 = Object;
  v102 = Count;
  v108 = ($10CEE6CE3792F6FD0353818CC0B29F4A *)WaitBlockArray;
  QuadPart = 0LL;
  if ( Count == 1 )
  {
    return KeWaitForSingleObject(*Object, WaitReason, WaitMode, Alertable, Timeout);
  }
  CurrentThread = KeGetCurrentThread();
  v117 = CurrentThread;
  if ( WaitBlockArray )
  {
    if ( Count > 0x40 )
    {
LABEL_4:
      KeBugCheck(0xCu);
    }
  }
  else
  {
    if ( Count > 3 )
    {
      goto LABEL_4;
    }
    WaitBlock = CurrentThread->WaitBlock;
    v108 = &CurrentThread->320;
  }
  if ( WaitType == WaitAll )
  {
    return KiWaitForAllObjects(
             Count,
             (volatile signed __int32 **)Object,
             WaitReason,
             WaitMode,
             Alertable,
             (__int64)Timeout,
             (__int64)WaitBlock);
  }
  v115 = 0LL;
  v104 = 0;
  if ( _bittestandreset((signed __int32 *)&CurrentThread->116, 2u) )
  {
    p_WaitIrql = &CurrentThread->WaitIrql;
    v104 = (2 * _bittestandreset((signed __int32 *)&CurrentThread->116, 0x10u)) | 1;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    p_WaitIrql = &CurrentThread->WaitIrql;
    CurrentThread->WaitIrql = CurrentIrql;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v107 = p_WaitIrql;
  if ( CurrentPrcb->NestingLevel <= 1u )
  {
    if ( !CurrentPrcb->RcuData.AwaitingCompletion )
    {
      goto LABEL_16;
    }
    v76 = KeDisableInterrupts();
    AwaitingCompletion = CurrentPrcb->RcuData.AwaitingCompletion;
    v78 = v76;
    if ( !AwaitingCompletion )
    {
      if ( !v76 )
      {
LABEL_16:
        if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
        {
          v88 = KeDisableInterrupts();
          if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
          {
            CurrentPrcb->RcuData.GracePeriodNeeded = 0;
            _InterlockedOr(v101, 0);
            CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F11E68;
          }
          if ( v88 )
          {
            v89 = KeGetCurrentPrcb();
            SchedulerAssist = (signed __int32 *)v89->SchedulerAssist;
            if ( SchedulerAssist )
            {
              _m_prefetchw(SchedulerAssist);
              v97 = *SchedulerAssist;
              do
              {
                v98 = v97;
                v97 = _InterlockedCompareExchange(SchedulerAssist, v97 & 0xFFDFFFFF, v97);
              }
              while ( v98 != v97 );
              if ( (v97 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v89);
              }
            }
            _enable();
          }
        }
        GraceSequenceQuiescent = CurrentPrcb->RcuData.GraceSequenceQuiescent;
        if ( GraceSequenceQuiescent != CurrentPrcb->RcuData.GraceSequenceReported )
        {
          v32 = (unsigned __int64 *)((char *)&KiRcuData + 32 * CurrentPrcb->Number);
          if ( (*v32 & *(_QWORD *)(v32[1] + 56)) == 0 )
          {
            if ( (unsigned int)KiRcuReportQuiescentState(v32, GraceSequenceQuiescent) )
            {
              KiRcuFlushCompleted(CurrentPrcb->RcuData.ExpediteReporting);
            }
          }
        }
        goto LABEL_18;
      }
      v93 = KeGetCurrentPrcb();
      v99 = (signed __int32 *)v93->SchedulerAssist;
      if ( !v99 )
      {
LABEL_213:
        _enable();
        goto LABEL_16;
      }
      _m_prefetchw(v99);
      v95 = *v99;
      do
      {
        v100 = v95;
        v95 = _InterlockedCompareExchange(v99, v95 & 0xFFDFFFFF, v95);
      }
      while ( v100 != v95 );
LABEL_216:
      if ( (v95 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v93);
      }
      goto LABEL_213;
    }
    Flink = AwaitingCompletion->Flink;
    if ( AwaitingCompletion[-1].Blink )
    {
      if ( AwaitingCompletion != Flink )
      {
        CurrentPrcb->RcuData.AwaitingCompletion = Flink;
      }
    }
    else
    {
      if ( Flink == AwaitingCompletion )
      {
        CurrentPrcb->RcuData.AwaitingCompletion = 0LL;
      }
      else
      {
        CurrentPrcb->RcuData.AwaitingCompletion = Flink;
        v84 = AwaitingCompletion->Flink;
        Blink = AwaitingCompletion->Blink;
        if ( AwaitingCompletion->Flink->Blink != AwaitingCompletion || Blink->Flink != AwaitingCompletion )
        {
          goto LABEL_49;
        }
        Blink->Flink = v84;
        v84->Blink = Blink;
      }
      v80 = AwaitingCompletion[3].Flink;
      AwaitingCompletion->Flink = 0LL;
      AwaitingCompletion[1].Flink = v80[3].Blink;
    }
    if ( v78 )
    {
      v86 = KeGetCurrentPrcb();
      v87 = (signed __int32 *)v86->SchedulerAssist;
      if ( v87 )
      {
        _m_prefetchw(v87);
        v91 = *v87;
        do
        {
          v92 = v91;
          v91 = _InterlockedCompareExchange(v87, v91 & 0xFFDFFFFF, v91);
        }
        while ( v92 != v91 );
        if ( (v91 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v86);
        }
      }
      _enable();
    }
    if ( AwaitingCompletion[1].Flink == AwaitingCompletion[1].Blink )
    {
      goto LABEL_16;
    }
    if ( ((__int64)AwaitingCompletion[2].Blink->Flink & (__int64)AwaitingCompletion[2].Flink[2].Blink) == 0 )
    {
      if ( (unsigned int)KiSrcuReportQuiescent(
                           (__int64)&AwaitingCompletion[-1].Blink,
                           (__int64)AwaitingCompletion[1].Flink) )
      {
        KiSrcuFlushCompleted((__int64)AwaitingCompletion[3].Flink);
      }
      goto LABEL_16;
    }
    v81 = KeDisableInterrupts();
    if ( AwaitingCompletion->Flink )
    {
      goto LABEL_194;
    }
    v82 = CurrentPrcb->RcuData.AwaitingCompletion;
    if ( !v82 )
    {
      AwaitingCompletion->Blink = AwaitingCompletion;
      AwaitingCompletion->Flink = AwaitingCompletion;
      CurrentPrcb->RcuData.AwaitingCompletion = AwaitingCompletion;
      goto LABEL_194;
    }
    v83 = v82->Blink;
    if ( v83->Flink == v82 )
    {
      AwaitingCompletion->Flink = v82;
      AwaitingCompletion->Blink = v83;
      v83->Flink = AwaitingCompletion;
      v82->Blink = AwaitingCompletion;
LABEL_194:
      if ( !v81 )
      {
        goto LABEL_16;
      }
      v93 = KeGetCurrentPrcb();
      v94 = (signed __int32 *)v93->SchedulerAssist;
      if ( !v94 )
      {
        goto LABEL_213;
      }
      _m_prefetchw(v94);
      v95 = *v94;
      do
      {
        v96 = v95;
        v95 = _InterlockedCompareExchange(v94, v95 & 0xFFDFFFFF, v95);
      }
      while ( v96 != v95 );
      goto LABEL_216;
    }
LABEL_49:
    __fastfail(3u);
  }
LABEL_18:
  if ( !Timeout )
  {
    v103 = 0;
LABEL_22:
    v107 = p_WaitIrql;
    goto LABEL_23;
  }
  if ( Timeout->HighPart < 0 )
  {
    p_WaitIrql = &CurrentThread->WaitIrql;
    v103 = 2;
    QuadPart = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
             - SharedUserData.InterruptTimeBias
             - (Timeout->QuadPart
              + CurrentThread->RelativeTimerBias);
    goto LABEL_22;
  }
  QuadPart = Timeout->QuadPart;
  v103 = 1;
  while ( 1 )
  {
LABEL_23:
    v16 = *p_WaitIrql;
    v116[0] = 0LL;
    while ( 1 )
    {
      CurrentThread->MiscFlags &= ~0x10u;
      CurrentThread->WaitRegister.Flags = 0;
      CurrentThread->WaitMode = WaitMode;
      if ( Alertable )
      {
        CurrentThread->MiscFlags |= 0x10u;
      }
      v17 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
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
        while ( CurrentThread->ThreadLock );
      }
      if ( !CurrentThread->ApcState.KernelApcPending || CurrentThread->SpecialApcDisable || (_BYTE)v16 )
      {
        break;
      }
      CurrentThread->ThreadLock = 0LL;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
      }
      __writecr8(1uLL);
      KiDeliverApc(0, 0LL, 0LL);
      v35 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(v34) = 2;
        KiRaiseIrqlProcessIrqlFlags(v35, v34);
      }
      *p_WaitIrql = 0;
    }
    v18 = v104;
    if ( Alertable )
    {
      if ( CurrentThread->Alerted[WaitMode] )
      {
        CurrentThread->Alerted[WaitMode] = 0;
        v19 = STATUS_ALERTED;
      }
      else if ( !WaitMode
             || (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink == &CurrentThread->ApcStateFill[16] )
      {
        if ( CurrentThread->Alerted[0] )
        {
          CurrentThread->Alerted[0] = 0;
          v19 = STATUS_ALERTED;
        }
        else
        {
          v19 = 0;
        }
      }
      else
      {
        CurrentThread->ApcState.UserApcPendingAll |= 2u;
        v19 = STATUS_USER_APC;
      }
      if ( v19 )
      {
        goto LABEL_37;
      }
      goto LABEL_44;
    }
    if ( (CurrentThread->ApcState.UserApcPendingAll & 2) != 0 && WaitMode )
    {
      break;
    }
LABEL_44:
    v21 = v111;
    v22 = (__int64 *)v108;
    v23 = 0LL;
    v24 = v102;
    v25 = 0;
    CurrentThread->WaitBlockFill6[68] = 5;
    v26 = (char *)v22 + 17;
    CurrentThread->WaitReason = v21;
    v27 = v104;
    CurrentThread->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
    CurrentThread->ThreadLock = 0LL;
    v28 = KeGetCurrentPrcb();
    v105 = v28;
    v106 = 0LL;
    do
    {
      v29 = 0;
      v30 = (__int64)v110[v25];
      *(v26 - 1) = 1;
      *v26 = 4;
      *(_WORD *)(v26 + 1) = v25;
      *(_QWORD *)(v26 + 7) = CurrentThread;
      *(_QWORD *)(v26 + 15) = v30;
      if ( _interlockedbittestandset((volatile signed __int32 *)v30, 7u) )
      {
        do
        {
          if ( (++v29 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v29);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( (*(_DWORD *)v30 & 0x80u) != 0 || _interlockedbittestandset((volatile signed __int32 *)v30, 7u) );
        v23 = v106;
        v28 = v105;
      }
      if ( (*(_BYTE *)v30 & 0x7F) == 2 )
      {
        if ( (*(_BYTE *)(v30 + 48) & 2) != 0 )
        {
          _bittestandset64((__int64 *)&v23, v25);
          v106 = v23;
        }
        if ( *(int *)(v30 + 4) > 0
          || CurrentThread == *(struct _KTHREAD **)(v30 + 40) && *(_BYTE *)(v30 + 2) == v28->DpcRoutineActive )
        {
          if ( *(_DWORD *)(v30 + 4) == 0x80000000 )
          {
            _InterlockedAnd((volatile signed __int32 *)v30, 0xFFFFFF7F);
            while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
            {
              do
              {
                if ( (++v9 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v9);
                }
                else
                {
                  _mm_pause();
                }
              }
              while ( CurrentThread->ThreadLock );
            }
            KiSatisfyThreadWait(v105, CurrentThread, v27, (__int64 *)v108, v25);
            RtlRaiseStatus(STATUS_MUTANT_LIMIT_EXCEEDED);
          }
          v33 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
          {
            do
            {
              if ( (++v33 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v33);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( CurrentThread->ThreadLock );
          }
          v51 = v105;
          if ( (CurrentThread->WaitRegister.Flags & 7) == 0 )
          {
            CurrentThread->WaitStatus = v25;
            CurrentThread->AbWaitObject = 0LL;
            if ( (*(_DWORD *)(v30 + 4))-- == 1 )
            {
              KiWaitSatisfyMutant((int *)v30, CurrentThread, v51);
              _InterlockedAnd((volatile signed __int32 *)v30, 0xFFFFFF7F);
              goto LABEL_115;
            }
          }
LABEL_141:
          _InterlockedAnd((volatile signed __int32 *)v30, 0xFFFFFF7F);
          goto LABEL_115;
        }
      }
      else if ( *(int *)(v30 + 4) > 0 )
      {
        v60 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v60 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v60);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( CurrentThread->ThreadLock );
        }
        if ( (CurrentThread->WaitRegister.Flags & 7) == 0 )
        {
          CurrentThread->WaitStatus = v25;
          CurrentThread->AbWaitObject = 0LL;
          KiWaitSatisfyOther(v30);
        }
        v51 = v105;
        goto LABEL_141;
      }
      v31 = *(_QWORD **)(v30 + 16);
      if ( *v31 != v30 + 8 )
      {
        goto LABEL_49;
      }
      *(_QWORD *)(v26 - 9) = v31;
      *(_QWORD *)(v26 - 17) = v30 + 8;
      *v31 = v26 - 17;
      *(_QWORD *)(v30 + 16) = v26 - 17;
      _InterlockedAnd((volatile signed __int32 *)v30, 0xFFFFFF7F);
      v28 = v105;
      ++v25;
      v26 += 48;
    }
    while ( v25 < v24 );
    v36 = QuadPart;
    v37 = v103;
    v38 = QuadPart;
    if ( v103 == 2 )
    {
      ThreadTimerDelay = CurrentThread->ThreadTimerDelay;
      v39 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
          - CurrentThread->RelativeTimerBias
          - SharedUserData.InterruptTimeBias;
      v38 = QuadPart;
      if ( CurrentThread->WaitMode
        && !CurrentThread->WaitBlock[3].SpareLong
        && !*v107
        && !CurrentThread->ApcState.InProgressFlags
        && (_DWORD)ThreadTimerDelay )
      {
        v38 = QuadPart + ThreadTimerDelay;
      }
LABEL_92:
      if ( v39 <= v38 )
      {
        v37 = v103;
        goto LABEL_94;
      }
LABEL_126:
      v59 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v59 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v59);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      v51 = v105;
      if ( (CurrentThread->WaitRegister.Flags & 7) == 0 )
      {
        CurrentThread->WaitStatus = 258LL;
        CurrentThread->AbWaitObject = 0LL;
      }
LABEL_115:
      CurrentThread->WaitBlockFill6[68] = 2;
      CurrentThread->ThreadLock = 0LL;
      WaitStatus = CurrentThread->WaitStatus;
      AbWaitObject = (__int64)CurrentThread->AbWaitObject;
      if ( AbWaitObject )
      {
        CurrentThread->AbWaitObject = 0LL;
        v62 = KeAbPreAcquire(AbWaitObject, 0LL);
        if ( v62 )
        {
          *((_BYTE *)v62 + 10) = 1;
        }
      }
      if ( v25 )
      {
        v54 = (__int64 *)v108;
        v55 = (__int64 *)&v108->WaitBlock[(unsigned __int8)v25];
        do
        {
          if ( *((_BYTE *)v54 + 17) < 5u )
          {
            v56 = (volatile signed __int32 *)v54[4];
            KiAcquireKobjectLockSafe(v56);
            if ( *((_BYTE *)v54 + 17) == 4 )
            {
              v57 = *v54;
              v58 = (__int64 **)v54[1];
              if ( *(__int64 **)(*v54 + 8) != v54 || *v58 != v54 )
              {
                goto LABEL_49;
              }
              *v58 = (__int64 *)v57;
              *(_QWORD *)(v57 + 8) = v58;
            }
            _InterlockedAnd(v56, 0xFFFFFF7F);
          }
          v54 += 6;
        }
        while ( v54 != v55 );
      }
      KiExitThreadWait(v51, (__int64)CurrentThread, v27);
      return WaitStatus;
    }
    if ( v103 )
    {
      if ( QuadPart )
      {
        v39 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        goto LABEL_92;
      }
      goto LABEL_126;
    }
LABEL_94:
    CurrentThread->WaitBlockCount = v24;
    v40 = 0;
    v41 = 0LL;
    if ( v23 )
    {
      v63 = v110;
      do
      {
        _BitScanForward64(&v64, v23);
        v65 = v64;
        v112 = v64;
        v106 = v23 & ~(1LL << v64);
        v66 = KeAbPreAcquire((__int64)v63[v64], 0LL);
        v68 = v66;
        if ( !v66 )
        {
          break;
        }
        v41 |= 1LL << v65;
        KeAbPreWait((char *)v66, v67);
        v23 = v106;
        v69 = v40++;
        v118[v69] = (2 * (v68[1] & 0x3F)) | 1;
      }
      while ( v23 );
      CurrentThread = v117;
      v36 = QuadPart;
      v37 = v103;
    }
    v42 = KiCommitThreadWait(CurrentThread, (__int64 *)v108, v37, v36, v27, &v115);
    v43 = v42;
    v106 = v42;
    v104 = 0;
    if ( v115 )
    {
      v70 = 0;
      v71 = v41;
      while ( v71 )
      {
        _BitScanForward64((unsigned __int64 *)&v72, v71);
        v113 = v72;
        v71 &= ~(1LL << v72);
        v73 = (__int64)v110[(unsigned int)v72];
        if ( v115 == v73 )
        {
          v41 &= ~(1LL << v72);
          v74 = &v118[v70];
          v75 = (char *)KeGetCurrentThread()->KernelAbEntries + 88 * ((unsigned __int64)(unsigned __int8)*v74 >> 1);
          KeAbPreAcquire(v73, (_KLOCK_ENTRY *)(v75 + 16));
          v75[26] = 1;
          if ( v70 >= 6 )
          {
            _report_rangecheckfailure();
          }
          *v74 = 0;
          break;
        }
        ++v70;
      }
      CurrentThread->AbWaitObject = 0LL;
    }
    v44 = 0;
    if ( v41 )
    {
      v45 = v110;
      do
      {
        _BitScanForward64((unsigned __int64 *)&v46, v41);
        v47 = (unsigned int)v46;
        v114 = v46;
        v41 &= ~(1LL << v46);
        if ( !v118[v44] )
        {
          ++v44;
        }
        v48 = (char *)KeGetCurrentThread()->KernelAbEntries + 88 * ((unsigned __int64)(unsigned __int8)v118[v44] >> 1);
        KeAbPreAcquire((__int64)v45[(unsigned int)v46], (_KLOCK_ENTRY *)(v48 + 16));
        KeAbPostReleaseEx((ULONG_PTR)v45[v47], (ULONG_PTR)(v48 + 16));
        ++v44;
      }
      while ( v41 );
      v43 = v106;
    }
    if ( v43 != STATUS_KERNEL_APC )
    {
      return v43;
    }
    v49 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v49, 2);
    }
    p_WaitIrql = v107;
    *v107 = v49;
  }
  v19 = STATUS_USER_APC;
LABEL_37:
  v20 = KiPerformWaitDeferredWork((__int64)CurrentThread, v18, 1, v116);
  CurrentThread->ThreadLock = 0LL;
  if ( v20 )
  {
    KiProcessDeferredReadyList(KeGetCurrentPrcb(), v116, v16);
    return v19;
  }
  else
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
    }
    __writecr8(v16);
    return v19;
  }
}
