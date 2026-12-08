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
 *     sub_1406A2590
 *     sub_14070AECC
 *     ViThunkHookExportAddress
 *     WheaRemoveErrorSource
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeDisableInterrupts
 *     KeYieldExecution
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCommitThreadWait
 *     KiComputeThreadPriority
 *     KiDeliverApc
 *     KiExitThreadWaitReschedule
 *     KiLowerIrqlProcessIrqlFlags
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
  PLARGE_INTEGER v4; // r12
  __int64 v6; // rbp
  NTSTATUS v8; // r15d
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 GraceSequenceQuiescent; // rdx
  unsigned __int64 v12; // r13
  unsigned __int8 WaitIrql; // dl
  unsigned int v14; // esi
  __int64 v15; // rdx
  unsigned int v16; // ebx
  __int64 v17; // r13
  NTSTATUS v18; // esi
  ULONG_PTR WobPriority; // rdx
  unsigned __int64 v20; // rax
  struct _KPRCB *v21; // rbp
  unsigned int v22; // esi
  _KWAIT_STATUS_REGISTER v23; // al
  int v24; // ebx
  unsigned __int64 v25; // rdi
  ULONGLONG InterruptTimePrecise; // rax
  unsigned __int64 *v27; // rcx
  __int64 ThreadTimerDelay; // rdx
  unsigned __int64 v29; // rcx
  NTSTATUS v30; // eax
  unsigned int v31; // esi
  unsigned __int8 v32; // al
  unsigned __int8 v33; // cl
  unsigned __int8 v34; // si
  unsigned __int8 v35; // al
  unsigned int v36; // eax
  int v37; // eax
  ULONG_PTR v38; // rcx
  unsigned __int8 v39; // al
  bool v40; // al
  _LIST_ENTRY *AwaitingCompletion; // r13
  bool v42; // r9
  _LIST_ENTRY *Flink; // rax
  LARGE_INTEGER *QuadPart; // rax
  _LIST_ENTRY *v45; // rcx
  struct _LIST_ENTRY *v46; // rax
  struct _LIST_ENTRY *v47; // rcx
  struct _LIST_ENTRY *Blink; // rax
  struct _KPRCB *v49; // rcx
  unsigned __int32 *SchedulerAssist; // r9
  unsigned __int8 v51; // al
  unsigned int v52; // eax
  int v53; // eax
  bool v54; // al
  struct _KPRCB *v55; // rcx
  unsigned __int32 v56; // eax
  __int64 v57; // rdx
  unsigned __int32 v58; // ett
  struct _KPRCB *v59; // rcx
  ULONG LowPart; // eax
  __int64 v61; // rdx
  ULONG v62; // ett
  ULONG v63; // eax
  __int64 v64; // rdx
  ULONG v65; // ett
  ULONG v66; // ett
  signed __int32 v67[8]; // [rsp+0h] [rbp-98h] BYREF
  _QWORD *v68; // [rsp+28h] [rbp-70h]
  int v69; // [rsp+30h] [rbp-68h]
  __int64 v70; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v71; // [rsp+40h] [rbp-58h]
  __int64 v72; // [rsp+48h] [rbp-50h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int8 i; // [rsp+B0h] [rbp+18h]
  unsigned int v75; // [rsp+B8h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  v4 = Interval;
  v6 = WaitMode;
  if ( !Interval->QuadPart && WaitMode && !Alertable && (CurrentThread->ApcState.UserApcPendingAll & 2) == 0 )
  {
    return KeYieldExecution(0, Alertable);
  }
  v8 = 0;
  PerformanceCounter.QuadPart = 0LL;
  v69 = 0;
  if ( _bittestandreset((signed __int32 *)&CurrentThread->116, 2u) )
  {
    v69 = (2 * _bittestandreset((signed __int32 *)&CurrentThread->116, 0x10u)) | 1;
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
    v40 = KeDisableInterrupts();
    AwaitingCompletion = CurrentPrcb->RcuData.AwaitingCompletion;
    v42 = v40;
    if ( AwaitingCompletion )
    {
      Interval = (PLARGE_INTEGER)&AwaitingCompletion[-1].Blink;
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
          v47 = AwaitingCompletion->Flink;
          Blink = AwaitingCompletion->Blink;
          if ( AwaitingCompletion->Flink->Blink != AwaitingCompletion || Blink->Flink != AwaitingCompletion )
          {
LABEL_135:
            __fastfail(3u);
          }
          Blink->Flink = v47;
          v47->Blink = Blink;
        }
        QuadPart = (LARGE_INTEGER *)Interval[7].QuadPart;
        AwaitingCompletion->Flink = 0LL;
        Interval[3] = QuadPart[7];
      }
      if ( v42 )
      {
        v49 = KeGetCurrentPrcb();
        SchedulerAssist = (unsigned __int32 *)v49->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v56 = *SchedulerAssist;
          do
          {
            v57 = v56;
            LODWORD(v57) = v56 & 0xFFDFFFFF;
            v58 = v56;
            v56 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v56 & 0xFFDFFFFF, v56);
          }
          while ( v58 != v56 );
          if ( (v56 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v49, v57, Interval);
            Interval = (PLARGE_INTEGER)&AwaitingCompletion[-1].Blink;
          }
        }
        _enable();
      }
      if ( Interval[3].QuadPart == Interval[4].QuadPart )
      {
        goto LABEL_12;
      }
      if ( (*(_QWORD *)Interval[6].QuadPart & *(_QWORD *)(Interval[5].QuadPart + 40)) == 0LL )
      {
        if ( (unsigned int)KiSrcuReportQuiescent((__int64)Interval, Interval[3].QuadPart) )
        {
          KiSrcuFlushCompleted((__int64)AwaitingCompletion[3].Flink);
        }
        goto LABEL_12;
      }
      Interval = (PLARGE_INTEGER)KeDisableInterrupts();
      if ( !AwaitingCompletion->Flink )
      {
        v45 = CurrentPrcb->RcuData.AwaitingCompletion;
        if ( v45 )
        {
          v46 = v45->Blink;
          if ( v46->Flink != v45 )
          {
            goto LABEL_135;
          }
          AwaitingCompletion->Flink = v45;
          AwaitingCompletion->Blink = v46;
          v46->Flink = AwaitingCompletion;
          v45->Blink = AwaitingCompletion;
        }
        else
        {
          AwaitingCompletion->Blink = AwaitingCompletion;
          AwaitingCompletion->Flink = AwaitingCompletion;
          CurrentPrcb->RcuData.AwaitingCompletion = AwaitingCompletion;
        }
      }
      if ( !(_BYTE)Interval )
      {
        goto LABEL_12;
      }
      v59 = KeGetCurrentPrcb();
      Interval = (PLARGE_INTEGER)v59->SchedulerAssist;
      if ( !Interval )
      {
LABEL_159:
        _enable();
        goto LABEL_12;
      }
      _m_prefetchw(Interval);
      LowPart = Interval->LowPart;
      do
      {
        v61 = LowPart;
        LODWORD(v61) = LowPart & 0xFFDFFFFF;
        v62 = LowPart;
        LowPart = _InterlockedCompareExchange((volatile signed __int32 *)Interval, LowPart & 0xFFDFFFFF, LowPart);
      }
      while ( v62 != LowPart );
    }
    else
    {
      if ( !v40 )
      {
        goto LABEL_12;
      }
      v59 = KeGetCurrentPrcb();
      Interval = (PLARGE_INTEGER)v59->SchedulerAssist;
      if ( !Interval )
      {
        goto LABEL_159;
      }
      _m_prefetchw(Interval);
      LowPart = Interval->LowPart;
      do
      {
        v61 = LowPart;
        LODWORD(v61) = LowPart & 0xFFDFFFFF;
        v66 = LowPart;
        LowPart = _InterlockedCompareExchange((volatile signed __int32 *)Interval, LowPart & 0xFFDFFFFF, LowPart);
      }
      while ( v66 != LowPart );
    }
    if ( (LowPart & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(v59, v61, Interval);
    }
    goto LABEL_159;
  }
LABEL_12:
  if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
  {
    v54 = KeDisableInterrupts();
    if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
    {
      CurrentPrcb->RcuData.GracePeriodNeeded = 0;
      _InterlockedOr(v67, 0);
      CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F11E68;
    }
    if ( v54 )
    {
      v55 = KeGetCurrentPrcb();
      Interval = (PLARGE_INTEGER)v55->SchedulerAssist;
      if ( Interval )
      {
        _m_prefetchw(Interval);
        v63 = Interval->LowPart;
        do
        {
          v64 = v63;
          LODWORD(v64) = v63 & 0xFFDFFFFF;
          v65 = v63;
          v63 = _InterlockedCompareExchange((volatile signed __int32 *)Interval, v63 & 0xFFDFFFFF, v63);
        }
        while ( v65 != v63 );
        if ( (v63 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v55, v64, Interval);
        }
      }
      _enable();
    }
  }
  GraceSequenceQuiescent = CurrentPrcb->RcuData.GraceSequenceQuiescent;
  if ( GraceSequenceQuiescent != CurrentPrcb->RcuData.GraceSequenceReported )
  {
    v27 = (unsigned __int64 *)((char *)&KiRcuData + 32 * CurrentPrcb->Number);
    Interval = (PLARGE_INTEGER)*v27;
    if ( (*v27 & *(_QWORD *)(v27[1] + 56)) == 0 )
    {
      if ( (unsigned int)KiRcuReportQuiescentState(v27, GraceSequenceQuiescent) )
      {
        KiRcuFlushCompleted(CurrentPrcb->RcuData.ExpediteReporting);
      }
    }
  }
LABEL_14:
  if ( v4->HighPart < 0 )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    Interval = (PLARGE_INTEGER)(&SharedUserData + 944);
    v75 = 2;
    v12 = InterruptTimePrecise - SharedUserData.InterruptTimeBias - (v4->QuadPart + CurrentThread->RelativeTimerBias);
  }
  else
  {
    v12 = v4->QuadPart;
    v75 = 1;
  }
  v71 = v12;
  while ( 1 )
  {
    WaitIrql = CurrentThread->WaitIrql;
    v72 = 0LL;
    for ( i = WaitIrql; ; CurrentThread->WaitIrql = i )
    {
      CurrentThread->MiscFlags &= ~0x10u;
      CurrentThread->WaitRegister.Flags = 0;
      CurrentThread->WaitMode = v6;
      if ( Alertable )
      {
        CurrentThread->MiscFlags |= 0x10u;
      }
      v14 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v14 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v14);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      v15 = i;
      if ( !CurrentThread->ApcState.KernelApcPending || CurrentThread->SpecialApcDisable || i )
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
      v33 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v33, 2);
      }
    }
    v16 = v69;
    v17 = v71;
    if ( !Alertable )
    {
      break;
    }
    if ( CurrentThread->Alerted[v6] )
    {
      CurrentThread->Alerted[v6] = 0;
      v18 = STATUS_ALERTED;
    }
    else if ( !(_BYTE)v6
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
      goto LABEL_31;
    }
LABEL_39:
    WobPriority = v75;
    CurrentThread->WaitBlockFill6[68] = 5;
    CurrentThread->WaitReason = 4;
    CurrentThread->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
    v20 = v17;
    CurrentThread->ThreadLock = 0LL;
    if ( v75 == 2 )
    {
      ThreadTimerDelay = CurrentThread->ThreadTimerDelay;
      v29 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
          - CurrentThread->RelativeTimerBias
          - SharedUserData.InterruptTimeBias;
      v20 = v17;
      if ( CurrentThread->WaitMode
        && !CurrentThread->WaitBlock[3].SpareLong
        && !CurrentThread->WaitIrql
        && !CurrentThread->ApcState.InProgressFlags
        && (_DWORD)ThreadTimerDelay )
      {
        v20 = ThreadTimerDelay + v17;
      }
      WobPriority = 2LL;
    }
    else
    {
      if ( !v17 )
      {
        goto LABEL_41;
      }
      v29 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( v29 > v20 )
    {
LABEL_41:
      v21 = KeGetCurrentPrcb();
      CurrentThread->WaitBlockFill6[68] = 2;
      _InterlockedOr(v67, 0);
      if ( CurrentThread->ThreadLock )
      {
        v22 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v22 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v22);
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
      v70 = 0LL;
      if ( v16 >= 2 )
      {
        v31 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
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
          while ( CurrentThread->ThreadLock );
        }
        WobPriority = CurrentThread->WobPriority;
        Interval = (PLARGE_INTEGER)WobPriority;
        v32 = CurrentThread->PriorityFloorCounts[WobPriority];
        if ( !v32 )
        {
          KeBugCheckEx(0x157u, (ULONG_PTR)CurrentThread, WobPriority, 2uLL, 0LL);
        }
        v35 = v32 - 1;
        CurrentThread->PriorityFloorCounts[WobPriority] = v35;
        if ( !v35 )
        {
          v36 = CurrentThread->PriorityFloorSummary ^ (1 << WobPriority);
          WobPriority = (unsigned int)(1 << WobPriority);
          CurrentThread->PriorityFloorSummary = v36;
          if ( v36 < (unsigned int)WobPriority && CurrentThread->Priority <= 31 )
          {
            v37 = KiComputeThreadPriority((__int64)CurrentThread, 0, 0);
            if ( v37 < CurrentThread->Priority )
            {
              KiSetPriorityThread((__int64)CurrentThread, &v70, v37);
            }
          }
        }
        CurrentThread->WobPriority = 32;
        CurrentThread->ThreadLock = 0LL;
      }
      v23.Flags = (unsigned __int8)CurrentThread->WaitRegister;
      v24 = v16 & 1;
      if ( (v23.Flags & 0x38) != 0 )
      {
        if ( (v23.Flags & 0x18) != 0 )
        {
          KiExitThreadWaitReschedule(v21, (__int64)CurrentThread, &v70);
        }
        else
        {
          LOBYTE(Interval) = 1;
          KiProcessDeferredReadyList(v21, &v70, Interval);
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
        v25 = CurrentThread->WaitIrql;
        if ( v24 )
        {
          KiProcessDeferredReadyList(v21, &v70, (unsigned __int8)v25);
        }
        else
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v25);
          }
          __writecr8(v25);
        }
      }
      if ( !v4->QuadPart )
      {
        return KeYieldExecution(0, WobPriority);
      }
      return v8;
    }
    CurrentThread->WaitBlock[0].Object = (PVOID)-1LL;
    CurrentThread->WaitBlockFill4[17] = 5;
    v68 = 0LL;
    CurrentThread->WaitBlockCount = 1;
    v30 = KiCommitThreadWait((ULONG_PTR)CurrentThread, (__int64 *)&CurrentThread->320, WobPriority, v17, v16, v68);
    v69 = 0;
    if ( v30 != STATUS_KERNEL_APC )
    {
      if ( v30 != STATUS_TIMEOUT )
      {
        return v30;
      }
      return v8;
    }
    v34 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v34, 2);
    }
    CurrentThread->WaitIrql = v34;
  }
  if ( (CurrentThread->ApcState.UserApcPendingAll & 2) == 0 || !(_BYTE)v6 )
  {
    goto LABEL_39;
  }
  v18 = STATUS_USER_APC;
LABEL_31:
  if ( v16 >= 2 )
  {
    v38 = CurrentThread->WobPriority;
    v39 = CurrentThread->PriorityFloorCounts[v38];
    if ( !v39 )
    {
      KeBugCheckEx(0x157u, (ULONG_PTR)CurrentThread, v38, 2uLL, 0LL);
    }
    v51 = v39 - 1;
    CurrentThread->PriorityFloorCounts[v38] = v51;
    if ( !v51 )
    {
      v52 = CurrentThread->PriorityFloorSummary ^ (1 << v38);
      CurrentThread->PriorityFloorSummary = v52;
      if ( v52 < 1 << v38 && CurrentThread->Priority <= 31 )
      {
        v53 = KiComputeThreadPriority((__int64)CurrentThread, 0, 0);
        if ( v53 < CurrentThread->Priority )
        {
          KiSetPriorityThread((__int64)CurrentThread, &v72, v53);
        }
      }
    }
    v15 = i;
    CurrentThread->WobPriority = 32;
  }
  CurrentThread->ThreadLock = 0LL;
  if ( (v16 & 1) != 0 )
  {
    KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v72, (unsigned __int8)v15);
    return v18;
  }
  else
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
      LOBYTE(v15) = i;
    }
    __writecr8((unsigned __int8)v15);
    return v18;
  }
}
