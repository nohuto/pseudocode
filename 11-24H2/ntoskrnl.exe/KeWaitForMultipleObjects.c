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
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCommitThreadWait
 *     KiDeliverApc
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
  PKWAIT_BLOCK WaitBlock; // rax
  unsigned int v9; // ebp
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int8 CurrentIrql; // r14
  __int64 v13; // r9
  struct _KPRCB *CurrentPrcb; // r14
  __int64 GraceSequenceQuiescent; // rdx
  unsigned __int8 *p_WaitIrql; // r15
  unsigned __int64 v17; // r14
  unsigned int v18; // esi
  int v19; // ebx
  NTSTATUS v20; // esi
  int v21; // eax
  unsigned __int8 v22; // r12
  __int64 *v23; // r14
  unsigned __int64 v24; // r8
  unsigned int v25; // r15d
  char *v26; // r14
  ULONG v27; // r13d
  PVOID *__attribute__((__org_arrdim(0,0))) v28; // r12
  struct _KPRCB *v29; // r10
  __int64 v30; // rsi
  unsigned int v31; // r12d
  _QWORD *v32; // rdx
  unsigned __int64 *v33; // rcx
  unsigned int v34; // r14d
  unsigned __int8 v35; // cl
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rcx
  unsigned int v38; // esi
  unsigned __int64 v39; // r15
  __int64 v40; // rax
  NTSTATUS v41; // r13d
  unsigned int v42; // r14d
  PVOID *__attribute__((__org_arrdim(0,0))) v43; // r13
  __int64 v44; // rax
  __int64 v45; // r12
  char *v46; // rsi
  unsigned __int8 v47; // si
  __int64 ThreadTimerDelay; // rdx
  struct _KPRCB *v49; // r10
  unsigned int v50; // esi
  unsigned int v51; // r14d
  PVOID *__attribute__((__org_arrdim(0,0))) v53; // r13
  unsigned __int64 v54; // rax
  char v55; // r12
  __int64 *v56; // rax
  __int64 v57; // rdx
  __int64 *v58; // r14
  __int64 v59; // rcx
  unsigned int v60; // r14d
  unsigned __int64 v61; // rdx
  __int64 v62; // rax
  __int64 v63; // r9
  _BYTE *v64; // r12
  char *v65; // rsi
  bool v66; // al
  _LIST_ENTRY *AwaitingCompletion; // r15
  bool v68; // r8
  _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v70; // rax
  __int64 v71; // r8
  bool v72; // r8
  _LIST_ENTRY *v73; // rcx
  struct _LIST_ENTRY *v74; // rax
  struct _LIST_ENTRY *v75; // rcx
  struct _LIST_ENTRY *Blink; // rax
  struct _KPRCB *v77; // rcx
  unsigned __int32 *v78; // r8
  bool v79; // al
  struct _KPRCB *v80; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v82; // eax
  __int64 v83; // rdx
  unsigned __int32 v84; // ett
  struct _KPRCB *v85; // rcx
  unsigned __int32 *v86; // r8
  unsigned __int32 v87; // eax
  __int64 v88; // rdx
  unsigned __int32 v89; // ett
  unsigned __int32 v90; // eax
  __int64 v91; // rdx
  unsigned __int32 v92; // ett
  unsigned __int32 v93; // ett
  signed __int32 v94[8]; // [rsp+0h] [rbp-F8h] BYREF
  ULONG v95; // [rsp+40h] [rbp-B8h]
  struct _KPRCB *v96; // [rsp+48h] [rbp-B0h]
  int v97; // [rsp+50h] [rbp-A8h]
  PVOID *__attribute__((__org_arrdim(0,0))) v98; // [rsp+58h] [rbp-A0h]
  __int64 v99; // [rsp+60h] [rbp-98h]
  unsigned __int8 *v100; // [rsp+68h] [rbp-90h]
  $10CEE6CE3792F6FD0353818CC0B29F4A *v101; // [rsp+70h] [rbp-88h]
  LONGLONG QuadPart; // [rsp+78h] [rbp-80h]
  KWAIT_REASON v103; // [rsp+80h] [rbp-78h]
  int v104; // [rsp+84h] [rbp-74h]
  int v105; // [rsp+88h] [rbp-70h]
  int v106; // [rsp+8Ch] [rbp-6Ch]
  __int64 v107; // [rsp+90h] [rbp-68h] BYREF
  __int64 v108[3]; // [rsp+98h] [rbp-60h] BYREF

  WaitBlock = WaitBlockArray;
  v9 = 0;
  v103 = WaitReason;
  v98 = Object;
  v95 = Count;
  v101 = ($10CEE6CE3792F6FD0353818CC0B29F4A *)WaitBlockArray;
  QuadPart = 0LL;
  if ( Count == 1 )
  {
    return KeWaitForSingleObject(*Object, WaitReason, WaitMode, Alertable, Timeout);
  }
  CurrentThread = KeGetCurrentThread();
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
    v101 = &CurrentThread->320;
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
  v107 = 0LL;
  LODWORD(v96) = 0;
  if ( _bittestandreset((signed __int32 *)&CurrentThread->116, 2u) )
  {
    v13 = (__int64)&CurrentThread->WaitBlockFill11[70];
    LODWORD(v96) = (2 * _bittestandreset((signed __int32 *)&CurrentThread->116, 0x10u)) | 1;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v13 = (__int64)&CurrentThread->WaitBlockFill11[70];
    CurrentThread->WaitIrql = CurrentIrql;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v100 = (unsigned __int8 *)v13;
  if ( CurrentPrcb->NestingLevel <= 1u )
  {
    if ( !CurrentPrcb->RcuData.AwaitingCompletion )
    {
      goto LABEL_16;
    }
    v66 = KeDisableInterrupts();
    AwaitingCompletion = CurrentPrcb->RcuData.AwaitingCompletion;
    v68 = v66;
    if ( !AwaitingCompletion )
    {
      if ( !v66 )
      {
LABEL_16:
        if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
        {
          v79 = KeDisableInterrupts();
          if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
          {
            CurrentPrcb->RcuData.GracePeriodNeeded = 0;
            _InterlockedOr(v94, 0);
            CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F21E08;
          }
          if ( v79 )
          {
            v80 = KeGetCurrentPrcb();
            SchedulerAssist = (unsigned __int32 *)v80->SchedulerAssist;
            if ( SchedulerAssist )
            {
              _m_prefetchw(SchedulerAssist);
              v90 = *SchedulerAssist;
              do
              {
                v91 = v90;
                LODWORD(v91) = v90 & 0xFFDFFFFF;
                v92 = v90;
                v90 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v90 & 0xFFDFFFFF, v90);
              }
              while ( v92 != v90 );
              if ( (v90 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick(v80, v91, SchedulerAssist);
              }
            }
            _enable();
          }
        }
        GraceSequenceQuiescent = CurrentPrcb->RcuData.GraceSequenceQuiescent;
        if ( GraceSequenceQuiescent != CurrentPrcb->RcuData.GraceSequenceReported )
        {
          v33 = (unsigned __int64 *)((char *)&KiRcuData + 32 * CurrentPrcb->Number);
          if ( (*v33 & *(_QWORD *)(v33[1] + 56)) == 0 )
          {
            if ( (unsigned int)KiRcuReportQuiescentState(v33, GraceSequenceQuiescent, *v33, v13) )
            {
              KiRcuFlushCompleted(CurrentPrcb->RcuData.ExpediteReporting);
            }
          }
        }
        goto LABEL_18;
      }
      v85 = KeGetCurrentPrcb();
      v86 = (unsigned __int32 *)v85->SchedulerAssist;
      if ( !v86 )
      {
LABEL_200:
        _enable();
        goto LABEL_16;
      }
      _m_prefetchw(v86);
      v87 = *v86;
      do
      {
        v88 = v87;
        LODWORD(v88) = v87 & 0xFFDFFFFF;
        v93 = v87;
        v87 = _InterlockedCompareExchange((volatile signed __int32 *)v86, v87 & 0xFFDFFFFF, v87);
      }
      while ( v93 != v87 );
LABEL_203:
      if ( (v87 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(v85, v88, v86);
      }
      goto LABEL_200;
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
        v75 = AwaitingCompletion->Flink;
        Blink = AwaitingCompletion->Blink;
        if ( AwaitingCompletion->Flink->Blink != AwaitingCompletion || Blink->Flink != AwaitingCompletion )
        {
          goto LABEL_49;
        }
        Blink->Flink = v75;
        v75->Blink = Blink;
      }
      v70 = AwaitingCompletion[3].Flink;
      AwaitingCompletion->Flink = 0LL;
      AwaitingCompletion[1].Flink = v70[3].Blink;
    }
    if ( v68 )
    {
      v77 = KeGetCurrentPrcb();
      v78 = (unsigned __int32 *)v77->SchedulerAssist;
      if ( v78 )
      {
        _m_prefetchw(v78);
        v82 = *v78;
        do
        {
          v83 = v82;
          LODWORD(v83) = v82 & 0xFFDFFFFF;
          v84 = v82;
          v82 = _InterlockedCompareExchange((volatile signed __int32 *)v78, v82 & 0xFFDFFFFF, v82);
        }
        while ( v84 != v82 );
        if ( (v82 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v77, v83, v78);
        }
      }
      _enable();
    }
    v71 = (__int64)AwaitingCompletion[1].Flink;
    if ( (struct _LIST_ENTRY *)v71 == AwaitingCompletion[1].Blink )
    {
      goto LABEL_16;
    }
    if ( ((__int64)AwaitingCompletion[2].Blink->Flink & (__int64)AwaitingCompletion[2].Flink[2].Blink) == 0 )
    {
      if ( (unsigned int)KiSrcuReportQuiescent(
                           (__int64)&AwaitingCompletion[-1].Blink,
                           (__int64)AwaitingCompletion[1].Flink,
                           v71,
                           v13) )
      {
        KiSrcuFlushCompleted((__int64)AwaitingCompletion[3].Flink);
      }
      goto LABEL_16;
    }
    v72 = KeDisableInterrupts();
    if ( AwaitingCompletion->Flink )
    {
      goto LABEL_181;
    }
    v73 = CurrentPrcb->RcuData.AwaitingCompletion;
    if ( !v73 )
    {
      AwaitingCompletion->Blink = AwaitingCompletion;
      AwaitingCompletion->Flink = AwaitingCompletion;
      CurrentPrcb->RcuData.AwaitingCompletion = AwaitingCompletion;
      goto LABEL_181;
    }
    v74 = v73->Blink;
    if ( v74->Flink == v73 )
    {
      AwaitingCompletion->Flink = v73;
      AwaitingCompletion->Blink = v74;
      v74->Flink = AwaitingCompletion;
      v73->Blink = AwaitingCompletion;
LABEL_181:
      if ( !v72 )
      {
        goto LABEL_16;
      }
      v85 = KeGetCurrentPrcb();
      v86 = (unsigned __int32 *)v85->SchedulerAssist;
      if ( !v86 )
      {
        goto LABEL_200;
      }
      _m_prefetchw(v86);
      v87 = *v86;
      do
      {
        v88 = v87;
        LODWORD(v88) = v87 & 0xFFDFFFFF;
        v89 = v87;
        v87 = _InterlockedCompareExchange((volatile signed __int32 *)v86, v87 & 0xFFDFFFFF, v87);
      }
      while ( v89 != v87 );
      goto LABEL_203;
    }
LABEL_49:
    __fastfail(3u);
  }
LABEL_18:
  if ( !Timeout )
  {
    v97 = 0;
LABEL_22:
    p_WaitIrql = &CurrentThread->WaitIrql;
    v100 = &CurrentThread->WaitIrql;
    goto LABEL_23;
  }
  if ( Timeout->HighPart < 0 )
  {
    v97 = 2;
    QuadPart = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
             - SharedUserData.InterruptTimeBias
             - (Timeout->QuadPart
              + CurrentThread->RelativeTimerBias);
    goto LABEL_22;
  }
  p_WaitIrql = &CurrentThread->WaitIrql;
  QuadPart = Timeout->QuadPart;
  v97 = 1;
  while ( 1 )
  {
LABEL_23:
    v17 = *p_WaitIrql;
    v108[0] = 0LL;
    while ( 1 )
    {
      CurrentThread->MiscFlags &= ~0x10u;
      CurrentThread->WaitRegister.Flags = 0;
      CurrentThread->WaitMode = WaitMode;
      if ( Alertable )
      {
        CurrentThread->MiscFlags |= 0x10u;
      }
      v18 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v18 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v18);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( !CurrentThread->ApcState.KernelApcPending || CurrentThread->SpecialApcDisable || (_BYTE)v17 )
      {
        break;
      }
      CurrentThread->ThreadLock = 0LL;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1LL);
      }
      __writecr8(1uLL);
      KiDeliverApc(0LL, 0LL, 0LL);
      v35 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v35, 2);
      }
      *p_WaitIrql = 0;
    }
    v19 = (int)v96;
    if ( Alertable )
    {
      if ( CurrentThread->Alerted[WaitMode] )
      {
        CurrentThread->Alerted[WaitMode] = 0;
        v20 = STATUS_ALERTED;
      }
      else if ( !WaitMode
             || (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink == &CurrentThread->ApcStateFill[16] )
      {
        if ( CurrentThread->Alerted[0] )
        {
          CurrentThread->Alerted[0] = 0;
          v20 = STATUS_ALERTED;
        }
        else
        {
          v20 = 0;
        }
      }
      else
      {
        CurrentThread->ApcState.UserApcPendingAll |= 2u;
        v20 = STATUS_USER_APC;
      }
      if ( v20 )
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
    v22 = v103;
    v23 = (__int64 *)v101;
    v24 = 0LL;
    CurrentThread->WaitBlockFill6[68] = 5;
    v25 = 0;
    CurrentThread->WaitReason = v22;
    v26 = (char *)v23 + 17;
    v27 = v95;
    v28 = v98;
    CurrentThread->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
    CurrentThread->ThreadLock = 0LL;
    v29 = KeGetCurrentPrcb();
    v96 = v29;
    v99 = 0LL;
    do
    {
      v30 = (__int64)v28[v25];
      v31 = 0;
      *(v26 - 1) = 1;
      *v26 = 4;
      *(_WORD *)(v26 + 1) = v25;
      *(_QWORD *)(v26 + 7) = CurrentThread;
      *(_QWORD *)(v26 + 15) = v30;
      if ( _interlockedbittestandset((volatile signed __int32 *)v30, 7u) )
      {
        do
        {
          if ( (++v31 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v31);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( (*(_DWORD *)v30 & 0x80u) != 0 || _interlockedbittestandset((volatile signed __int32 *)v30, 7u) );
        v24 = v99;
        v29 = v96;
      }
      if ( (*(_BYTE *)v30 & 0x7F) == 2 )
      {
        if ( (*(_BYTE *)(v30 + 48) & 2) != 0 )
        {
          _bittestandset64((__int64 *)&v24, v25);
          v99 = v24;
        }
        if ( *(int *)(v30 + 4) > 0
          || CurrentThread == *(struct _KTHREAD **)(v30 + 40) && *(_BYTE *)(v30 + 2) == v29->DpcRoutineActive )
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
            KiSatisfyThreadWait(v96, CurrentThread, v19, (__int64 *)v101, v25);
            RtlRaiseStatus(STATUS_MUTANT_LIMIT_EXCEEDED);
          }
          v34 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
          {
            do
            {
              if ( (++v34 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v34);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( CurrentThread->ThreadLock );
          }
          v49 = v96;
          if ( (CurrentThread->WaitRegister.Flags & 7) == 0 )
          {
            CurrentThread->WaitStatus = v25;
            CurrentThread->AbWaitObject = 0LL;
            if ( (*(_DWORD *)(v30 + 4))-- == 1 )
            {
              KiWaitSatisfyMutant((int *)v30, (__int64)CurrentThread, (__int64)v49);
              _InterlockedAnd((volatile signed __int32 *)v30, 0xFFFFFF7F);
              return KiSatisfyThreadWait(v49, CurrentThread, v19, (__int64 *)v101, v25);
            }
          }
LABEL_130:
          _InterlockedAnd((volatile signed __int32 *)v30, 0xFFFFFF7F);
          return KiSatisfyThreadWait(v49, CurrentThread, v19, (__int64 *)v101, v25);
        }
      }
      else if ( *(int *)(v30 + 4) > 0 )
      {
        v51 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v51 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v51);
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
        v49 = v96;
        goto LABEL_130;
      }
      v32 = *(_QWORD **)(v30 + 16);
      if ( *v32 != v30 + 8 )
      {
        goto LABEL_49;
      }
      *(_QWORD *)(v26 - 9) = v32;
      *(_QWORD *)(v26 - 17) = v30 + 8;
      *v32 = v26 - 17;
      *(_QWORD *)(v30 + 16) = v26 - 17;
      _InterlockedAnd((volatile signed __int32 *)v30, 0xFFFFFF7F);
      v28 = v98;
      ++v25;
      v26 += 48;
    }
    while ( v25 < v27 );
    v36 = QuadPart;
    if ( v97 == 2 )
    {
      ThreadTimerDelay = CurrentThread->ThreadTimerDelay;
      v37 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
          - CurrentThread->RelativeTimerBias
          - SharedUserData.InterruptTimeBias;
      v36 = QuadPart;
      if ( CurrentThread->WaitMode
        && !CurrentThread->WaitBlock[3].SpareLong
        && !*v100
        && !CurrentThread->ApcState.InProgressFlags
        && (_DWORD)ThreadTimerDelay )
      {
        v36 = QuadPart + ThreadTimerDelay;
      }
LABEL_92:
      if ( v37 <= v36 )
      {
        goto LABEL_93;
      }
LABEL_115:
      v50 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v50 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v50);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      v49 = v96;
      if ( (CurrentThread->WaitRegister.Flags & 7) == 0 )
      {
        CurrentThread->WaitStatus = 258LL;
        CurrentThread->AbWaitObject = 0LL;
      }
      return KiSatisfyThreadWait(v49, CurrentThread, v19, (__int64 *)v101, v25);
    }
    if ( v97 )
    {
      if ( QuadPart )
      {
        v37 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        goto LABEL_92;
      }
      goto LABEL_115;
    }
LABEL_93:
    CurrentThread->WaitBlockCount = v27;
    v38 = 0;
    v39 = 0LL;
    if ( v24 )
    {
      v53 = v28;
      do
      {
        _BitScanForward64(&v54, v24);
        v55 = v54;
        v104 = v54;
        v99 = v24 & ~(1LL << v54);
        v56 = KeAbPreAcquire((__int64)v53[v54], 0LL, 0LL);
        v58 = v56;
        if ( !v56 )
        {
          break;
        }
        v39 |= 1LL << v55;
        KeAbPreWait((char *)v56, v57);
        v24 = v99;
        v59 = v38++;
        *((_BYTE *)&v108[1] + v59 + 4) = (2 * (v58[1] & 0x3F)) | 1;
      }
      while ( v24 );
    }
    v40 = KiCommitThreadWait((ULONG_PTR)CurrentThread, v19, (__int64)&v107);
    v41 = v40;
    v99 = v40;
    LODWORD(v96) = 0;
    if ( v107 )
    {
      v60 = 0;
      v61 = v39;
      while ( v61 )
      {
        _BitScanForward64((unsigned __int64 *)&v62, v61);
        v105 = v62;
        v61 &= ~(1LL << v62);
        v63 = (__int64)v98[(unsigned int)v62];
        if ( v107 == v63 )
        {
          v39 &= ~(1LL << v62);
          v64 = (char *)&v108[1] + v60 + 4;
          v65 = (char *)KeGetCurrentThread()->KernelAbEntries + 88 * ((unsigned __int64)(unsigned __int8)*v64 >> 1);
          KeAbPreAcquire(v63, (__int64)(v65 + 16), 0LL);
          v65[26] = 1;
          if ( v60 >= 6 )
          {
            _report_rangecheckfailure();
          }
          *v64 = 0;
          break;
        }
        ++v60;
      }
      CurrentThread->AbWaitObject = 0LL;
    }
    v42 = 0;
    if ( v39 )
    {
      v43 = v98;
      do
      {
        _BitScanForward64((unsigned __int64 *)&v44, v39);
        v45 = (unsigned int)v44;
        v106 = v44;
        v39 &= ~(1LL << v44);
        if ( !*((_BYTE *)&v108[1] + v42 + 4) )
        {
          ++v42;
        }
        v46 = (char *)KeGetCurrentThread()->KernelAbEntries
            + 88 * ((unsigned __int64)*((unsigned __int8 *)&v108[1] + v42 + 4) >> 1);
        KeAbPreAcquire((__int64)v43[(unsigned int)v44], (__int64)(v46 + 16), 0LL);
        KeAbPostReleaseEx((ULONG_PTR)v43[v45], (ULONG_PTR)(v46 + 16));
        ++v42;
      }
      while ( v39 );
      v41 = v99;
    }
    if ( v41 != STATUS_KERNEL_APC )
    {
      return v41;
    }
    v47 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v47, 2);
    }
    p_WaitIrql = v100;
    *v100 = v47;
  }
  v20 = STATUS_USER_APC;
LABEL_37:
  v21 = KiPerformWaitDeferredWork(CurrentThread, v19, 1, v108);
  CurrentThread->ThreadLock = 0LL;
  if ( v21 )
  {
    KiProcessDeferredReadyList(KeGetCurrentPrcb());
    return v20;
  }
  else
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v17);
    }
    __writecr8(v17);
    return v20;
  }
}
