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

// local variable allocation has failed, the output may be wrong!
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
  unsigned __int64 v15; // r14
  unsigned int v16; // esi
  char v17; // bl
  NTSTATUS v18; // esi
  int v19; // eax
  unsigned __int8 v20; // bl
  __int64 *v21; // r14
  unsigned __int64 v22; // r8
  ULONG v23; // r13d
  unsigned int v24; // r15d
  char *v25; // r14
  unsigned int v26; // ebx
  struct _KPRCB *v27; // rcx
  unsigned int v28; // r12d
  __int64 v29; // rsi
  _QWORD *v30; // rdx
  unsigned __int64 *v31; // rcx
  unsigned int v32; // r14d
  unsigned __int8 v33; // cl
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rcx
  unsigned int v36; // esi
  unsigned __int64 v37; // r15
  __int64 v38; // rax
  NTSTATUS v39; // r13d
  int v40; // r14d
  PVOID *__attribute__((__org_arrdim(0,0))) v41; // r13
  __int64 v42; // rax
  __int64 v43; // r12
  char *v44; // rsi
  unsigned __int8 v45; // si
  __int64 ThreadTimerDelay; // rdx
  struct _KPRCB *v47; // r13
  volatile __int64 WaitStatus; // r14
  __int64 AbWaitObject; // rcx
  __int64 *v50; // r12
  __int64 *v51; // rsi
  volatile signed __int32 *v52; // rbp
  __int64 v53; // rcx
  __int64 **v54; // rax
  unsigned int v55; // esi
  unsigned int v56; // r14d
  __int64 *v58; // rax
  PVOID *__attribute__((__org_arrdim(0,0))) v59; // rdi
  unsigned __int64 v60; // rax
  char v61; // r12
  __int64 *v62; // rax
  __int64 v63; // rdx
  __int64 *v64; // r14
  __int64 v65; // rcx
  unsigned int v66; // r14d
  __int64 v67; // rax
  __int64 v68; // r9
  _BYTE *v69; // r12
  char *v70; // rsi
  bool v71; // al
  _LIST_ENTRY *AwaitingCompletion; // r15
  bool v73; // r8
  _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v75; // rax
  __int64 v76; // r8
  bool v77; // r8
  _LIST_ENTRY *v78; // rcx
  struct _LIST_ENTRY *v79; // rax
  struct _LIST_ENTRY *v80; // rcx
  struct _LIST_ENTRY *Blink; // rax
  struct _KPRCB *v82; // rcx
  unsigned __int32 *v83; // r8
  bool v84; // al
  struct _KPRCB *v85; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v87; // eax
  __int64 v88; // rdx
  unsigned __int32 v89; // ett
  struct _KPRCB *v90; // rcx
  unsigned __int32 *v91; // r8
  unsigned __int32 v92; // eax
  __int64 v93; // rdx
  unsigned __int32 v94; // ett
  unsigned __int32 v95; // eax
  __int64 v96; // rdx
  unsigned __int32 v97; // ett
  unsigned __int32 v98; // ett
  signed __int32 v99[8]; // [rsp+0h] [rbp-F8h] BYREF
  ULONG v100; // [rsp+40h] [rbp-B8h]
  int v101; // [rsp+44h] [rbp-B4h]
  int v102; // [rsp+48h] [rbp-B0h]
  struct _KPRCB *v103; // [rsp+50h] [rbp-A8h]
  __int64 v104; // [rsp+58h] [rbp-A0h]
  unsigned __int8 *v105; // [rsp+60h] [rbp-98h]
  $10CEE6CE3792F6FD0353818CC0B29F4A *v106; // [rsp+68h] [rbp-90h]
  LONGLONG QuadPart; // [rsp+70h] [rbp-88h]
  PVOID *__attribute__((__org_arrdim(0,0))) v108; // [rsp+78h] [rbp-80h]
  KWAIT_REASON v109; // [rsp+80h] [rbp-78h]
  int v110; // [rsp+84h] [rbp-74h]
  int v111; // [rsp+88h] [rbp-70h]
  int v112; // [rsp+8Ch] [rbp-6Ch]
  __int64 v113; // [rsp+90h] [rbp-68h] BYREF
  __int64 v114[2]; // [rsp+98h] [rbp-60h] BYREF
  struct _KTHREAD *v115; // [rsp+A8h] [rbp-50h]
  _BYTE v116[8]; // [rsp+B0h] [rbp-48h] BYREF

  WaitBlock = WaitBlockArray;
  v9 = 0;
  v109 = WaitReason;
  v108 = Object;
  v100 = Count;
  v106 = ($10CEE6CE3792F6FD0353818CC0B29F4A *)WaitBlockArray;
  QuadPart = 0LL;
  if ( Count == 1 )
  {
    return KeWaitForSingleObject(*Object, WaitReason, WaitMode, Alertable, Timeout);
  }
  CurrentThread = KeGetCurrentThread();
  v115 = CurrentThread;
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
    v106 = &CurrentThread->320;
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
  v113 = 0LL;
  v102 = 0;
  if ( _bittestandreset((signed __int32 *)&CurrentThread->116, 2u) )
  {
    p_WaitIrql = &CurrentThread->WaitIrql;
    v102 = (2 * _bittestandreset((signed __int32 *)&CurrentThread->116, 0x10u)) | 1;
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
  v105 = p_WaitIrql;
  if ( CurrentPrcb->NestingLevel <= 1u )
  {
    if ( !CurrentPrcb->RcuData.AwaitingCompletion )
    {
      goto LABEL_16;
    }
    v71 = KeDisableInterrupts();
    AwaitingCompletion = CurrentPrcb->RcuData.AwaitingCompletion;
    v73 = v71;
    if ( !AwaitingCompletion )
    {
      if ( !v71 )
      {
LABEL_16:
        if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
        {
          v84 = KeDisableInterrupts();
          if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
          {
            CurrentPrcb->RcuData.GracePeriodNeeded = 0;
            _InterlockedOr(v99, 0);
            CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F11E68;
          }
          if ( v84 )
          {
            v85 = KeGetCurrentPrcb();
            SchedulerAssist = (unsigned __int32 *)v85->SchedulerAssist;
            if ( SchedulerAssist )
            {
              _m_prefetchw(SchedulerAssist);
              v95 = *SchedulerAssist;
              do
              {
                v96 = v95;
                LODWORD(v96) = v95 & 0xFFDFFFFF;
                v97 = v95;
                v95 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v95 & 0xFFDFFFFF, v95);
              }
              while ( v97 != v95 );
              if ( (v95 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick(v85, v96, SchedulerAssist);
              }
            }
            _enable();
          }
        }
        Object = (PVOID *)CurrentPrcb->RcuData.GraceSequenceQuiescent;
        if ( Object != (PVOID *)CurrentPrcb->RcuData.GraceSequenceReported )
        {
          v31 = (unsigned __int64 *)((char *)&KiRcuData + 32 * CurrentPrcb->Number);
          if ( (*v31 & *(_QWORD *)(v31[1] + 56)) == 0 )
          {
            if ( (unsigned int)KiRcuReportQuiescentState(v31, (__int64)Object, *v31, *(__int64 *)&WaitReason) )
            {
              KiRcuFlushCompleted(CurrentPrcb->RcuData.ExpediteReporting);
            }
          }
        }
        goto LABEL_18;
      }
      v90 = KeGetCurrentPrcb();
      v91 = (unsigned __int32 *)v90->SchedulerAssist;
      if ( !v91 )
      {
LABEL_212:
        _enable();
        goto LABEL_16;
      }
      _m_prefetchw(v91);
      v92 = *v91;
      do
      {
        v93 = v92;
        LODWORD(v93) = v92 & 0xFFDFFFFF;
        v98 = v92;
        v92 = _InterlockedCompareExchange((volatile signed __int32 *)v91, v92 & 0xFFDFFFFF, v92);
      }
      while ( v98 != v92 );
LABEL_215:
      if ( (v92 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(v90, v93, v91);
      }
      goto LABEL_212;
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
        v80 = AwaitingCompletion->Flink;
        Blink = AwaitingCompletion->Blink;
        if ( AwaitingCompletion->Flink->Blink != AwaitingCompletion || Blink->Flink != AwaitingCompletion )
        {
          goto LABEL_49;
        }
        Blink->Flink = v80;
        v80->Blink = Blink;
      }
      v75 = AwaitingCompletion[3].Flink;
      AwaitingCompletion->Flink = 0LL;
      AwaitingCompletion[1].Flink = v75[3].Blink;
    }
    if ( v73 )
    {
      v82 = KeGetCurrentPrcb();
      v83 = (unsigned __int32 *)v82->SchedulerAssist;
      if ( v83 )
      {
        _m_prefetchw(v83);
        v87 = *v83;
        do
        {
          v88 = v87;
          LODWORD(v88) = v87 & 0xFFDFFFFF;
          v89 = v87;
          v87 = _InterlockedCompareExchange((volatile signed __int32 *)v83, v87 & 0xFFDFFFFF, v87);
        }
        while ( v89 != v87 );
        if ( (v87 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v82, v88, v83);
        }
      }
      _enable();
    }
    v76 = (__int64)AwaitingCompletion[1].Flink;
    if ( (struct _LIST_ENTRY *)v76 == AwaitingCompletion[1].Blink )
    {
      goto LABEL_16;
    }
    if ( ((__int64)AwaitingCompletion[2].Blink->Flink & (__int64)AwaitingCompletion[2].Flink[2].Blink) == 0 )
    {
      if ( (unsigned int)KiSrcuReportQuiescent(
                           (__int64)&AwaitingCompletion[-1].Blink,
                           (__int64)AwaitingCompletion[1].Flink,
                           v76,
                           *(__int64 *)&WaitReason) )
      {
        KiSrcuFlushCompleted((__int64)AwaitingCompletion[3].Flink);
      }
      goto LABEL_16;
    }
    v77 = KeDisableInterrupts();
    if ( AwaitingCompletion->Flink )
    {
      goto LABEL_193;
    }
    v78 = CurrentPrcb->RcuData.AwaitingCompletion;
    if ( !v78 )
    {
      AwaitingCompletion->Blink = AwaitingCompletion;
      AwaitingCompletion->Flink = AwaitingCompletion;
      CurrentPrcb->RcuData.AwaitingCompletion = AwaitingCompletion;
      goto LABEL_193;
    }
    v79 = v78->Blink;
    if ( v79->Flink == v78 )
    {
      AwaitingCompletion->Flink = v78;
      AwaitingCompletion->Blink = v79;
      v79->Flink = AwaitingCompletion;
      v78->Blink = AwaitingCompletion;
LABEL_193:
      if ( !v77 )
      {
        goto LABEL_16;
      }
      v90 = KeGetCurrentPrcb();
      v91 = (unsigned __int32 *)v90->SchedulerAssist;
      if ( !v91 )
      {
        goto LABEL_212;
      }
      _m_prefetchw(v91);
      v92 = *v91;
      do
      {
        v93 = v92;
        LODWORD(v93) = v92 & 0xFFDFFFFF;
        v94 = v92;
        v92 = _InterlockedCompareExchange((volatile signed __int32 *)v91, v92 & 0xFFDFFFFF, v92);
      }
      while ( v94 != v92 );
      goto LABEL_215;
    }
LABEL_49:
    __fastfail(3u);
  }
LABEL_18:
  if ( !Timeout )
  {
    v101 = 0;
LABEL_22:
    v105 = p_WaitIrql;
    goto LABEL_23;
  }
  if ( Timeout->HighPart < 0 )
  {
    p_WaitIrql = &CurrentThread->WaitIrql;
    v101 = 2;
    QuadPart = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
             - SharedUserData.InterruptTimeBias
             - (Timeout->QuadPart
              + CurrentThread->RelativeTimerBias);
    goto LABEL_22;
  }
  QuadPart = Timeout->QuadPart;
  v101 = 1;
  while ( 1 )
  {
LABEL_23:
    v15 = *p_WaitIrql;
    v114[0] = 0LL;
    while ( 1 )
    {
      CurrentThread->MiscFlags &= ~0x10u;
      CurrentThread->WaitRegister.Flags = 0;
      CurrentThread->WaitMode = WaitMode;
      if ( Alertable )
      {
        CurrentThread->MiscFlags |= 0x10u;
      }
      v16 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v16 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v16);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( !CurrentThread->ApcState.KernelApcPending || CurrentThread->SpecialApcDisable || (_BYTE)v15 )
      {
        break;
      }
      CurrentThread->ThreadLock = 0LL;
      if ( KiIrqlFlags )
      {
        LOBYTE(Object) = 1;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), Object);
      }
      __writecr8(1uLL);
      KiDeliverApc(0LL, 0LL, 0LL);
      v33 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(Object) = 2;
        KiRaiseIrqlProcessIrqlFlags(v33, (int)Object);
      }
      *p_WaitIrql = 0;
    }
    v17 = v102;
    if ( Alertable )
    {
      if ( CurrentThread->Alerted[WaitMode] )
      {
        CurrentThread->Alerted[WaitMode] = 0;
        v18 = STATUS_ALERTED;
      }
      else if ( !WaitMode
             || (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink == &CurrentThread->ApcStateFill[16] )
      {
        if ( CurrentThread->Alerted[0] )
        {
          CurrentThread->Alerted[0] = 0;
          v18 = STATUS_ALERTED;
        }
        else
        {
          v18 = 0;
        }
      }
      else
      {
        CurrentThread->ApcState.UserApcPendingAll |= 2u;
        v18 = STATUS_USER_APC;
      }
      if ( v18 )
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
    v20 = v109;
    v21 = (__int64 *)v106;
    v22 = 0LL;
    v23 = v100;
    v24 = 0;
    CurrentThread->WaitBlockFill6[68] = 5;
    v25 = (char *)v21 + 17;
    CurrentThread->WaitReason = v20;
    v26 = v102;
    CurrentThread->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
    CurrentThread->ThreadLock = 0LL;
    v27 = KeGetCurrentPrcb();
    v103 = v27;
    v104 = 0LL;
    do
    {
      v28 = 0;
      v29 = (__int64)v108[v24];
      *(v25 - 1) = 1;
      *v25 = 4;
      *(_WORD *)(v25 + 1) = v24;
      *(_QWORD *)(v25 + 7) = CurrentThread;
      *(_QWORD *)(v25 + 15) = v29;
      if ( _interlockedbittestandset((volatile signed __int32 *)v29, 7u) )
      {
        do
        {
          if ( (++v28 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v28);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( (*(_DWORD *)v29 & 0x80u) != 0 || _interlockedbittestandset((volatile signed __int32 *)v29, 7u) );
        v22 = v104;
        v27 = v103;
      }
      if ( (*(_BYTE *)v29 & 0x7F) == 2 )
      {
        if ( (*(_BYTE *)(v29 + 48) & 2) != 0 )
        {
          _bittestandset64((__int64 *)&v22, v24);
          v104 = v22;
        }
        if ( *(int *)(v29 + 4) > 0
          || CurrentThread == *(struct _KTHREAD **)(v29 + 40) && *(_BYTE *)(v29 + 2) == v27->DpcRoutineActive )
        {
          if ( *(_DWORD *)(v29 + 4) == 0x80000000 )
          {
            _InterlockedAnd((volatile signed __int32 *)v29, 0xFFFFFF7F);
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
            KiSatisfyThreadWait(v103, (__int64)CurrentThread, v26, (__int64 *)v106, v24);
            RtlRaiseStatus(STATUS_MUTANT_LIMIT_EXCEEDED);
          }
          v32 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
          {
            do
            {
              if ( (++v32 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v32);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( CurrentThread->ThreadLock );
          }
          v47 = v103;
          if ( (CurrentThread->WaitRegister.Flags & 7) == 0 )
          {
            CurrentThread->WaitStatus = v24;
            CurrentThread->AbWaitObject = 0LL;
            if ( (*(_DWORD *)(v29 + 4))-- == 1 )
            {
              KiWaitSatisfyMutant((int *)v29, (__int64)CurrentThread, (__int64)v47);
              _InterlockedAnd((volatile signed __int32 *)v29, 0xFFFFFF7F);
              goto LABEL_114;
            }
          }
LABEL_140:
          _InterlockedAnd((volatile signed __int32 *)v29, 0xFFFFFF7F);
          goto LABEL_114;
        }
      }
      else if ( *(int *)(v29 + 4) > 0 )
      {
        v56 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v56 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v56);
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
          CurrentThread->WaitStatus = v24;
          CurrentThread->AbWaitObject = 0LL;
          KiWaitSatisfyOther(v29);
        }
        v47 = v103;
        goto LABEL_140;
      }
      v30 = *(_QWORD **)(v29 + 16);
      if ( *v30 != v29 + 8 )
      {
        goto LABEL_49;
      }
      *(_QWORD *)(v25 - 9) = v30;
      *(_QWORD *)(v25 - 17) = v29 + 8;
      *v30 = v25 - 17;
      *(_QWORD *)(v29 + 16) = v25 - 17;
      _InterlockedAnd((volatile signed __int32 *)v29, 0xFFFFFF7F);
      v27 = v103;
      ++v24;
      v25 += 48;
    }
    while ( v24 < v23 );
    v34 = QuadPart;
    if ( v101 == 2 )
    {
      ThreadTimerDelay = CurrentThread->ThreadTimerDelay;
      v35 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
          - CurrentThread->RelativeTimerBias
          - SharedUserData.InterruptTimeBias;
      v34 = QuadPart;
      if ( CurrentThread->WaitMode
        && !CurrentThread->WaitBlock[3].SpareLong
        && !*v105
        && !CurrentThread->ApcState.InProgressFlags
        && (_DWORD)ThreadTimerDelay )
      {
        v34 = QuadPart + ThreadTimerDelay;
      }
LABEL_92:
      if ( v35 <= v34 )
      {
        goto LABEL_93;
      }
LABEL_125:
      v55 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v55 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v55);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      v47 = v103;
      if ( (CurrentThread->WaitRegister.Flags & 7) == 0 )
      {
        CurrentThread->WaitStatus = 258LL;
        CurrentThread->AbWaitObject = 0LL;
      }
LABEL_114:
      CurrentThread->WaitBlockFill6[68] = 2;
      CurrentThread->ThreadLock = 0LL;
      WaitStatus = CurrentThread->WaitStatus;
      AbWaitObject = (__int64)CurrentThread->AbWaitObject;
      if ( AbWaitObject )
      {
        CurrentThread->AbWaitObject = 0LL;
        v58 = KeAbPreAcquire(AbWaitObject, 0LL, 1LL);
        if ( v58 )
        {
          *((_BYTE *)v58 + 10) = 1;
        }
      }
      if ( v24 )
      {
        v50 = (__int64 *)v106;
        v51 = (__int64 *)&v106->WaitBlock[(unsigned __int8)v24];
        do
        {
          if ( *((_BYTE *)v50 + 17) < 5u )
          {
            v52 = (volatile signed __int32 *)v50[4];
            KiAcquireKobjectLockSafe(v52);
            if ( *((_BYTE *)v50 + 17) == 4 )
            {
              v53 = *v50;
              v54 = (__int64 **)v50[1];
              if ( *(__int64 **)(*v50 + 8) != v50 || *v54 != v50 )
              {
                goto LABEL_49;
              }
              *v54 = (__int64 *)v53;
              *(_QWORD *)(v53 + 8) = v54;
            }
            _InterlockedAnd(v52, 0xFFFFFF7F);
          }
          v50 += 6;
        }
        while ( v50 != v51 );
      }
      KiExitThreadWait(v47, (__int64)CurrentThread, v26);
      return WaitStatus;
    }
    if ( v101 )
    {
      if ( QuadPart )
      {
        v35 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        goto LABEL_92;
      }
      goto LABEL_125;
    }
LABEL_93:
    CurrentThread->WaitBlockCount = v23;
    v36 = 0;
    v37 = 0LL;
    if ( v22 )
    {
      v59 = v108;
      do
      {
        _BitScanForward64(&v60, v22);
        v61 = v60;
        v110 = v60;
        v104 = v22 & ~(1LL << v60);
        v62 = KeAbPreAcquire((__int64)v59[v60], 0LL, 0LL);
        v64 = v62;
        if ( !v62 )
        {
          break;
        }
        v37 |= 1LL << v61;
        KeAbPreWait((char *)v62, v63);
        v22 = v104;
        v65 = v36++;
        v116[v65] = (2 * (v64[1] & 0x3F)) | 1;
      }
      while ( v22 );
      CurrentThread = v115;
    }
    v38 = KiCommitThreadWait((ULONG_PTR)CurrentThread, v26, (__int64)&v113);
    v39 = v38;
    v104 = v38;
    v102 = 0;
    if ( v113 )
    {
      v66 = 0;
      Object = (PVOID *)v37;
      while ( Object )
      {
        _BitScanForward64((unsigned __int64 *)&v67, (unsigned __int64)Object);
        v111 = v67;
        Object = (PVOID *)((unsigned __int64)Object & ~(1LL << v67));
        v68 = (__int64)v108[(unsigned int)v67];
        if ( v113 == v68 )
        {
          v37 &= ~(1LL << v67);
          v69 = &v116[v66];
          v70 = (char *)KeGetCurrentThread()->KernelAbEntries + 88 * ((unsigned __int64)(unsigned __int8)*v69 >> 1);
          KeAbPreAcquire(v68, (__int64)(v70 + 16), 0LL);
          v70[26] = 1;
          if ( v66 >= 6 )
          {
            _report_rangecheckfailure();
          }
          *v69 = 0;
          break;
        }
        ++v66;
      }
      CurrentThread->AbWaitObject = 0LL;
    }
    v40 = 0;
    if ( v37 )
    {
      v41 = v108;
      do
      {
        _BitScanForward64((unsigned __int64 *)&v42, v37);
        v43 = (unsigned int)v42;
        v112 = v42;
        v37 &= ~(1LL << v42);
        if ( !v116[v40] )
        {
          ++v40;
        }
        v44 = (char *)KeGetCurrentThread()->KernelAbEntries + 88 * ((unsigned __int64)(unsigned __int8)v116[v40] >> 1);
        KeAbPreAcquire((__int64)v41[(unsigned int)v42], (__int64)(v44 + 16), 0LL);
        KeAbPostReleaseEx((ULONG_PTR)v41[v43], (ULONG_PTR)(v44 + 16));
        ++v40;
      }
      while ( v37 );
      v39 = v104;
    }
    if ( v39 != STATUS_KERNEL_APC )
    {
      return v39;
    }
    v45 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v45, 2);
    }
    p_WaitIrql = v105;
    *v105 = v45;
  }
  v18 = STATUS_USER_APC;
LABEL_37:
  v19 = KiPerformWaitDeferredWork((__int64)CurrentThread, v17, 1, v114);
  CurrentThread->ThreadLock = 0LL;
  if ( v19 )
  {
    KiProcessDeferredReadyList(KeGetCurrentPrcb(), v114, (unsigned __int8)v15);
    return v18;
  }
  else
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v15);
    }
    __writecr8(v15);
    return v18;
  }
}
