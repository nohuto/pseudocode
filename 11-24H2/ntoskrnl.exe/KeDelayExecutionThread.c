/*
 * XREFs of KeDelayExecutionThread
 * Callers:
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?StNpLeafPageIn@?$ST_STORE@USM_TRAITS@@@@SAJPEAUNP_CTX@NP_CONTEXT@@PEAX_K@Z
 *     CcCanIWrite
 *     CcDeletePartition
 *     CcDeletePrivateVolumeCacheMap
 *     CcDeleteSectionsForPartition
 *     CcErrorCallbackRoutine
 *     CcInitializeCacheMapInternal
 *     CcMapAndCopyInToCache
 *     CcPurgeCacheSection
 *     CcWaitForCurrentLazyWriterActivityOnNode
 *     CmFcpConnectToAlpcServer
 *     CmpInitCmRM
 *     CmpRetryBackOff
 *     CmpTransMgrCommit
 *     CmpUuidCreate
 *     CmSetValueKey
 *     CmUnloadKey
 *     DifKeDelayExecutionThreadWrapper
 *     EtwpWaitForBufferReferenceCount
 *     ExpExpandResourceOwnerTable
 *     ExpNodeHotAddProcessorWorker
 *     ExpPrmWaitForForZeroActiveCount
 *     ExpWatchProductTypeWork
 *     FsRtlCreateSectionForDataScan
 *     HdlspPutMore
 *     InbvRotateGuiBootDisplay
 *     IoCancelThreadIo
 *     IopCancelAlertedRequest
 *     IopCancelIrpsInFileObjectList
 *     IopFreeBandwidthContract
 *     IopKeepAliveWorker
 *     IpmiLibpDelay
 *     KasaniTelemetryThread
 *     KcsaniTelemetryThread
 *     MdlInvariantPostProcessing1
 *     MiAllocatePagesForMdl
 *     MiCheckSystemTrimEndCriteria
 *     MiCreateSectionCommon
 *     MiCreateSystemSection
 *     MiDelayFaultingThread
 *     MiDeleteCachedEntries
 *     MiDeleteEmptySubsectionProtoPool
 *     MiFlushAllFilesystemPages
 *     MiFlushAllPagesWorker
 *     MiFlushAllStoreSwapPages
 *     MiFlushSection
 *     MiGatherMappedPages
 *     MiGatherPagefilePages
 *     MiGetReadyInPageBlock
 *     MiHandleForkTransitionPte
 *     MiMappedPageWriter
 *     MiMarkHugePfnBad
 *     MiReadPagefilePage
 *     MiWalkEntireImage
 *     MmCreateSpecialImageSection
 *     MmFlushSection
 *     MmFlushVirtualMemory
 *     MmGetSystemRoutineAddress
 *     MmManagePartitionMemoryInformation
 *     NtCancelIoFile
 *     NtCreateJobObject
 *     NtDelayExecution
 *     NtNotifyChangeSession
 *     NtSetInformationProcess
 *     PfpOpenHandleCreate
 *     PfTLoggingWorker
 *     PiCreateDriverDataDirectoryRoot
 *     PipSendQueryRemoveIrpAndCheckOpenHandles
 *     PnpAllocateCriticalMemory
 *     PnpBootDeviceWait
 *     PnpCompleteDeviceEvent
 *     PnpQueuePendingSurpriseRemoval
 *     PoBlockConsoleSwitchEx
 *     PoBroadcastSystemState
 *     PopAcquireAdaptiveLock
 *     PopAllocateIrp
 *     PopPolicyWorkerNotify
 *     PoShutdownBugCheck
 *     PspExitThread
 *     StartFirstUserProcess
 *     sub_1406A4B60
 *     sub_14070DECC
 *     ViThunkHookExportAddress
 *     WheaRemoveErrorSource
 * Callees:
 *     ?KiComputeThreadPriorityNonStacking@@YAJPEAU_KTHREAD@@K@Z
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeDisableInterrupts
 *     KeYieldExecution
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCommitThreadWait
 *     KiDeliverApc
 *     KiExitThreadWaitReschedule
 *     KiLowerIrqlProcessIrqlFlags
 *     KiPerformWaitDeferredWork
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRcuFlushCompleted
 *     KiRcuReportQuiescentState
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetPriorityThread
 *     KiSrcuFlushCompleted
 *     KiSrcuReportQuiescent
 *     RtlGetInterruptTimePrecise
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall KeDelayExecutionThread(KPROCESSOR_MODE WaitMode, BOOLEAN Alertable, PLARGE_INTEGER Interval)
{
  struct _KTHREAD *CurrentThread; // rdi
  BOOLEAN v5; // r14
  __int64 v6; // rbp
  NTSTATUS v8; // r15d
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rsi
  LONGLONG QuadPart; // r13
  unsigned int v12; // esi
  unsigned int v13; // ebx
  __int64 v14; // r13
  NTSTATUS v15; // esi
  int v16; // eax
  ULONG_PTR WobPriority; // rdx
  unsigned __int64 v18; // rax
  struct _KPRCB *v19; // rbp
  unsigned int v20; // esi
  _KWAIT_STATUS_REGISTER v21; // al
  int v22; // ebx
  unsigned __int64 v23; // rdi
  ULONGLONG InterruptTimePrecise; // rax
  unsigned __int64 *v25; // rcx
  __int64 ThreadTimerDelay; // rdx
  unsigned __int64 v27; // rcx
  NTSTATUS v28; // eax
  unsigned int v29; // esi
  unsigned __int8 v30; // al
  __int64 v31; // rdx
  unsigned __int8 v32; // cl
  unsigned __int8 v33; // si
  unsigned __int8 v34; // al
  unsigned int v35; // eax
  int BasePriority; // r8d
  bool v37; // cc
  int v38; // r8d
  char DecayBoost; // al
  signed int PriorityFloorSummary; // eax
  bool v41; // al
  _LIST_ENTRY *AwaitingCompletion; // r13
  bool v43; // r9
  __int64 p_Blink; // r8
  _LIST_ENTRY *Flink; // rax
  __int64 v46; // rax
  bool v47; // r8
  _LIST_ENTRY *v48; // rcx
  struct _LIST_ENTRY *v49; // rax
  struct _LIST_ENTRY *v50; // rcx
  struct _LIST_ENTRY *Blink; // rax
  struct _KPRCB *v52; // rcx
  unsigned __int32 *SchedulerAssist; // r9
  bool v54; // al
  struct _KPRCB *v55; // rcx
  unsigned __int32 *v56; // r8
  unsigned __int32 v57; // eax
  __int64 v58; // rdx
  unsigned __int32 v59; // ett
  struct _KPRCB *v60; // rcx
  unsigned __int32 *v61; // r8
  unsigned __int32 v62; // eax
  __int64 v63; // rdx
  unsigned __int32 v64; // ett
  unsigned __int32 v65; // eax
  __int64 v66; // rdx
  unsigned __int32 v67; // ett
  unsigned __int32 v68; // ett
  signed __int32 v69[8]; // [rsp+0h] [rbp-98h] BYREF
  _QWORD *v70; // [rsp+28h] [rbp-70h]
  unsigned int v71; // [rsp+30h] [rbp-68h]
  int v72; // [rsp+34h] [rbp-64h]
  signed int v73; // [rsp+38h] [rbp-60h]
  __int64 v74; // [rsp+40h] [rbp-58h] BYREF
  LONGLONG v75; // [rsp+48h] [rbp-50h]
  __int64 v76; // [rsp+50h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+58h] [rbp-40h] BYREF
  unsigned __int8 WaitIrql; // [rsp+B8h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  v5 = Alertable;
  v6 = WaitMode;
  if ( !Interval->QuadPart && WaitMode && !Alertable && (CurrentThread->ApcState.UserApcPendingAll & 2) == 0 )
  {
    return KeYieldExecution(0, Alertable);
  }
  v8 = 0;
  PerformanceCounter.QuadPart = 0LL;
  v72 = 0;
  if ( _bittestandreset((signed __int32 *)&CurrentThread->116, 2u) )
  {
    v72 = (2 * _bittestandreset((signed __int32 *)&CurrentThread->116, 0x10u)) | 1;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    CurrentThread->WaitIrql = CurrentIrql;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( CurrentPrcb->NestingLevel > 1u )
  {
    goto LABEL_14;
  }
  if ( CurrentPrcb->RcuData.AwaitingCompletion )
  {
    v41 = KeDisableInterrupts();
    AwaitingCompletion = CurrentPrcb->RcuData.AwaitingCompletion;
    v43 = v41;
    if ( AwaitingCompletion )
    {
      p_Blink = (__int64)&AwaitingCompletion[-1].Blink;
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
          v50 = AwaitingCompletion->Flink;
          Blink = AwaitingCompletion->Blink;
          if ( AwaitingCompletion->Flink->Blink != AwaitingCompletion || Blink->Flink != AwaitingCompletion )
          {
LABEL_147:
            __fastfail(3u);
          }
          Blink->Flink = v50;
          v50->Blink = Blink;
        }
        v46 = *(_QWORD *)(p_Blink + 56);
        AwaitingCompletion->Flink = 0LL;
        *(_QWORD *)(p_Blink + 24) = *(_QWORD *)(v46 + 56);
      }
      if ( v43 )
      {
        v52 = KeGetCurrentPrcb();
        SchedulerAssist = (unsigned __int32 *)v52->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v57 = *SchedulerAssist;
          do
          {
            v58 = v57;
            LODWORD(v58) = v57 & 0xFFDFFFFF;
            v59 = v57;
            v57 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v57 & 0xFFDFFFFF, v57);
          }
          while ( v59 != v57 );
          if ( (v57 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v52, v58, p_Blink);
            p_Blink = (__int64)&AwaitingCompletion[-1].Blink;
          }
        }
        _enable();
      }
      if ( *(_QWORD *)(p_Blink + 24) == *(_QWORD *)(p_Blink + 32) )
      {
        goto LABEL_12;
      }
      if ( (**(_QWORD **)(p_Blink + 48) & *(_QWORD *)(*(_QWORD *)(p_Blink + 40) + 40LL)) == 0LL )
      {
        if ( (unsigned int)KiSrcuReportQuiescent(p_Blink, *(_QWORD *)(p_Blink + 24)) )
        {
          KiSrcuFlushCompleted((__int64)AwaitingCompletion[3].Flink);
        }
        goto LABEL_12;
      }
      v47 = KeDisableInterrupts();
      if ( !AwaitingCompletion->Flink )
      {
        v48 = CurrentPrcb->RcuData.AwaitingCompletion;
        if ( v48 )
        {
          v49 = v48->Blink;
          if ( v49->Flink != v48 )
          {
            goto LABEL_147;
          }
          AwaitingCompletion->Flink = v48;
          AwaitingCompletion->Blink = v49;
          v49->Flink = AwaitingCompletion;
          v48->Blink = AwaitingCompletion;
        }
        else
        {
          AwaitingCompletion->Blink = AwaitingCompletion;
          AwaitingCompletion->Flink = AwaitingCompletion;
          CurrentPrcb->RcuData.AwaitingCompletion = AwaitingCompletion;
        }
      }
      if ( !v47 )
      {
        goto LABEL_12;
      }
      v60 = KeGetCurrentPrcb();
      v61 = (unsigned __int32 *)v60->SchedulerAssist;
      if ( !v61 )
      {
LABEL_165:
        _enable();
        goto LABEL_12;
      }
      _m_prefetchw(v61);
      v62 = *v61;
      do
      {
        v63 = v62;
        LODWORD(v63) = v62 & 0xFFDFFFFF;
        v64 = v62;
        v62 = _InterlockedCompareExchange((volatile signed __int32 *)v61, v62 & 0xFFDFFFFF, v62);
      }
      while ( v64 != v62 );
    }
    else
    {
      if ( !v41 )
      {
        goto LABEL_12;
      }
      v60 = KeGetCurrentPrcb();
      v61 = (unsigned __int32 *)v60->SchedulerAssist;
      if ( !v61 )
      {
        goto LABEL_165;
      }
      _m_prefetchw(v61);
      v62 = *v61;
      do
      {
        v63 = v62;
        LODWORD(v63) = v62 & 0xFFDFFFFF;
        v68 = v62;
        v62 = _InterlockedCompareExchange((volatile signed __int32 *)v61, v62 & 0xFFDFFFFF, v62);
      }
      while ( v68 != v62 );
    }
    if ( (v62 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(v60, v63, v61);
    }
    goto LABEL_165;
  }
LABEL_12:
  if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
  {
    v54 = KeDisableInterrupts();
    if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
    {
      CurrentPrcb->RcuData.GracePeriodNeeded = 0;
      _InterlockedOr(v69, 0);
      CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F21E08;
    }
    if ( v54 )
    {
      v55 = KeGetCurrentPrcb();
      v56 = (unsigned __int32 *)v55->SchedulerAssist;
      if ( v56 )
      {
        _m_prefetchw(v56);
        v65 = *v56;
        do
        {
          v66 = v65;
          LODWORD(v66) = v65 & 0xFFDFFFFF;
          v67 = v65;
          v65 = _InterlockedCompareExchange((volatile signed __int32 *)v56, v65 & 0xFFDFFFFF, v65);
        }
        while ( v67 != v65 );
        if ( (v65 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v55, v66, v56);
        }
      }
      _enable();
    }
  }
  *(_QWORD *)&Alertable = CurrentPrcb->RcuData.GraceSequenceQuiescent;
  if ( Alertable != CurrentPrcb->RcuData.GraceSequenceReported )
  {
    v25 = (unsigned __int64 *)((char *)&KiRcuData + 32 * CurrentPrcb->Number);
    if ( (*v25 & *(_QWORD *)(v25[1] + 56)) == 0 )
    {
      if ( (unsigned int)KiRcuReportQuiescentState(v25, Alertable) )
      {
        KiRcuFlushCompleted(CurrentPrcb->RcuData.ExpediteReporting);
      }
    }
  }
LABEL_14:
  if ( Interval->HighPart < 0 )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    v71 = 2;
    QuadPart = InterruptTimePrecise
             - SharedUserData.InterruptTimeBias
             - (Interval->QuadPart
              + CurrentThread->RelativeTimerBias);
  }
  else
  {
    QuadPart = Interval->QuadPart;
    v71 = 1;
  }
  v75 = QuadPart;
  while ( 1 )
  {
    WaitIrql = CurrentThread->WaitIrql;
    v76 = 0LL;
    while ( 1 )
    {
      CurrentThread->MiscFlags &= ~0x10u;
      CurrentThread->WaitRegister.Flags = 0;
      CurrentThread->WaitMode = v6;
      if ( v5 )
      {
        CurrentThread->MiscFlags |= 0x10u;
      }
      v12 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v12 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v12);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( !CurrentThread->ApcState.KernelApcPending || CurrentThread->SpecialApcDisable || WaitIrql )
      {
        break;
      }
      CurrentThread->ThreadLock = 0LL;
      if ( KiIrqlFlags )
      {
        LOBYTE(v31) = 1;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v31);
      }
      __writecr8(1uLL);
      KiDeliverApc(0LL, 0LL, 0LL);
      v32 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v32, 2);
      }
      CurrentThread->WaitIrql = 0;
    }
    v13 = v72;
    v14 = v75;
    if ( !v5 )
    {
      break;
    }
    if ( CurrentThread->Alerted[v6] )
    {
      CurrentThread->Alerted[v6] = 0;
      v15 = STATUS_ALERTED;
    }
    else if ( !(_BYTE)v6
           || (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink == &CurrentThread->ApcStateFill[16] )
    {
      if ( CurrentThread->Alerted[0] )
      {
        CurrentThread->Alerted[0] = 0;
        v15 = STATUS_ALERTED;
      }
      else
      {
        v15 = 0;
      }
    }
    else
    {
      CurrentThread->ApcState.UserApcPendingAll |= 2u;
      v15 = STATUS_USER_APC;
    }
    if ( v15 )
    {
      goto LABEL_31;
    }
LABEL_38:
    WobPriority = v71;
    CurrentThread->WaitBlockFill6[68] = 5;
    CurrentThread->WaitReason = 4;
    CurrentThread->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
    v18 = v14;
    CurrentThread->ThreadLock = 0LL;
    if ( (_DWORD)WobPriority == 2 )
    {
      ThreadTimerDelay = CurrentThread->ThreadTimerDelay;
      v27 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
          - CurrentThread->RelativeTimerBias
          - SharedUserData.InterruptTimeBias;
      v18 = v14;
      if ( CurrentThread->WaitMode
        && !CurrentThread->WaitBlock[3].SpareLong
        && !CurrentThread->WaitIrql
        && !CurrentThread->ApcState.InProgressFlags
        && (_DWORD)ThreadTimerDelay )
      {
        v18 = ThreadTimerDelay + v14;
      }
      WobPriority = v71;
    }
    else
    {
      if ( !v14 )
      {
        goto LABEL_40;
      }
      v27 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( v27 > v18 )
    {
LABEL_40:
      v19 = KeGetCurrentPrcb();
      CurrentThread->WaitBlockFill6[68] = 2;
      _InterlockedOr(v69, 0);
      if ( CurrentThread->ThreadLock )
      {
        v20 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v20 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v20);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( CurrentThread->ThreadLock );
        }
        CurrentThread->ThreadLock = 0LL;
      }
      v74 = 0LL;
      if ( v13 >= 2 )
      {
        v29 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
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
          while ( CurrentThread->ThreadLock );
        }
        WobPriority = CurrentThread->WobPriority;
        v30 = CurrentThread->PriorityFloorCounts[WobPriority];
        if ( !v30 )
        {
          KeBugCheckEx(0x157u, (ULONG_PTR)CurrentThread, WobPriority, 2uLL, 0LL);
        }
        v34 = v30 - 1;
        CurrentThread->PriorityFloorCounts[WobPriority] = v34;
        if ( !v34 )
        {
          v35 = CurrentThread->PriorityFloorSummary ^ (1 << WobPriority);
          WobPriority = (unsigned int)(1 << WobPriority);
          CurrentThread->PriorityFloorSummary = v35;
          if ( v35 < (unsigned int)WobPriority && CurrentThread->Priority <= 31 )
          {
            if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
            {
              BasePriority = CurrentThread->BasePriority;
              if ( BasePriority < 16 )
              {
                v37 = BasePriority + (CurrentThread->PriorityDecrement & 0xF) <= CurrentThread->BasePriority;
                v38 = BasePriority + (CurrentThread->PriorityDecrement & 0xF);
                DecayBoost = 0;
                if ( v37 )
                {
                  v38 = CurrentThread->BasePriority;
                }
                if ( CurrentThread->DecayBoost > 0 )
                {
                  DecayBoost = CurrentThread->DecayBoost;
                }
                BasePriority = DecayBoost + v38;
                if ( BasePriority >= 16 )
                {
                  BasePriority = 15;
                }
                WobPriority = (unsigned __int16)CurrentThread->PriorityDecrement >> 4;
                if ( (unsigned __int8)WobPriority > BasePriority )
                {
                  BasePriority = (unsigned __int8)WobPriority;
                }
              }
              PriorityFloorSummary = CurrentThread->PriorityFloorSummary;
              if ( PriorityFloorSummary )
              {
                _BitScanReverse((unsigned int *)&PriorityFloorSummary, PriorityFloorSummary);
                v73 = PriorityFloorSummary;
                if ( BasePriority < PriorityFloorSummary )
                {
                  BasePriority = PriorityFloorSummary;
                }
              }
            }
            else
            {
              BasePriority = KiComputeThreadPriorityNonStacking(CurrentThread, 0);
            }
            if ( BasePriority < CurrentThread->Priority )
            {
              KiSetPriorityThread((__int64)CurrentThread, &v74, BasePriority);
            }
          }
        }
        CurrentThread->WobPriority = 32;
        CurrentThread->ThreadLock = 0LL;
      }
      v21.Flags = (unsigned __int8)CurrentThread->WaitRegister;
      v22 = v13 & 1;
      if ( (v21.Flags & 0x38) != 0 )
      {
        if ( (v21.Flags & 0x18) != 0 )
        {
          KiExitThreadWaitReschedule(v19, (__int64)CurrentThread, &v74);
        }
        else
        {
          KiProcessDeferredReadyList(v19);
          KiDeliverApc(0LL, 0LL, 0LL);
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0LL);
          }
          __writecr8(0LL);
        }
      }
      else
      {
        v23 = CurrentThread->WaitIrql;
        if ( v22 )
        {
          KiProcessDeferredReadyList(v19);
        }
        else
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v23);
          }
          __writecr8(v23);
        }
      }
      if ( !Interval->QuadPart )
      {
        return KeYieldExecution(0, WobPriority);
      }
      return v8;
    }
    CurrentThread->WaitBlock[0].Object = (PVOID)-1LL;
    CurrentThread->WaitBlockFill4[17] = 5;
    v70 = 0LL;
    CurrentThread->WaitBlockCount = 1;
    v28 = KiCommitThreadWait((ULONG_PTR)CurrentThread, (__int64 *)&CurrentThread->320, WobPriority, v14, v13, v70);
    v72 = 0;
    if ( v28 != STATUS_KERNEL_APC )
    {
      if ( v28 != STATUS_TIMEOUT )
      {
        return v28;
      }
      return v8;
    }
    v33 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v33, 2);
    }
    CurrentThread->WaitIrql = v33;
  }
  if ( (CurrentThread->ApcState.UserApcPendingAll & 2) == 0 || !(_BYTE)v6 )
  {
    goto LABEL_38;
  }
  v15 = STATUS_USER_APC;
LABEL_31:
  v16 = KiPerformWaitDeferredWork(CurrentThread, v13, 1, &v76);
  CurrentThread->ThreadLock = 0LL;
  if ( v16 )
  {
    KiProcessDeferredReadyList(KeGetCurrentPrcb());
    return v15;
  }
  else
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), WaitIrql);
    }
    __writecr8(WaitIrql);
    return v15;
  }
}
