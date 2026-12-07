/*
 * XREFs of KiStackAttachProcess
 * Callers:
 *     ?KiUpdateProcessConcurrencyCounts@@YAXXZ
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 *     ?SmStDirectRead@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@@Z
 *     ?SmStPrioritizeRegionsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PRIORITIZE_REGIONS_CTX@@@Z
 *     ?SmStTrimWsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@_K@Z
 *     AlpcViewDestroyProcedure
 *     CmpFinishSystemHivesLoad
 *     CmpMountPreloadedHives
 *     CmSiProcessTupleStartFromHandle
 *     CmSiSetProcessWorkingSetMaximum
 *     DbgkpPostFakeProcessCreateMessages
 *     DbgkpPostFakeThreadMessages
 *     DbgkSendSystemDllMessages
 *     EmpMapPhysicalAddress
 *     EtwpAddRegEntryToGroup
 *     EtwpCovSampEnumerateProcess
 *     EtwpEnableGuid
 *     EtwpPsProvProcessEnumCallback
 *     EtwpRealtimeInjectEtwBuffer
 *     EtwpTiQueryVad
 *     EtwpTrackGuidEntryRegistrations
 *     EtwpUMGLEnabled
 *     EtwQueryProcessTelemetryInfo
 *     EtwTiLogProtectExecVm
 *     EtwTiLogReadWriteVm
 *     ExpDebuggerWorker
 *     ExpSvmServicePageFault
 *     ExpWnfWriteStateData
 *     IopRaiseHardError
 *     IoRaiseHardError
 *     IoRemoveIoCompletion
 *     KeCopyXfdMaskToTeb
 *     KeForceAttachProcess
 *     KeSecureProcess
 *     KeSetExpectedConcurrencyCountProcess
 *     KeStackAttachProcess
 *     KiLogUserCetSetContextIpValidationFailureWorker
 *     KiTpReadImageData
 *     KiTpWriteMemory
 *     MiAllocateChildVads
 *     MiAllocateUserPhysicalPages
 *     MiAllocateVirtualMemory
 *     MiAttachWorkingSet
 *     MiBuildForkPageTable
 *     MiCloneProcessAddressSpace
 *     MiCombineIdenticalPages
 *     MiCopyLargeVad
 *     MiCopyPagesIntoEnclave
 *     MiDeleteAllHardwareEnclaves
 *     MiDeleteAwePageTables
 *     MiDeleteFinalPageTables
 *     MiDeleteInsertedCloneVads
 *     MiEmptyAccessLogs
 *     MiFinishLastForkPageTable
 *     MiGetWorkingSetInfoList
 *     MiInsertChildVads
 *     MiInSwapPrefetchWorker
 *     MiIssueHardFault
 *     MiLoadDataIntoVsmEnclave
 *     MiLockDownWorkingSet
 *     MiLogHotPatchRundown
 *     MiMapImageForEnclaveUse
 *     MiQueryImageExtensionInformation
 *     MiQueryMemoryPhysicalContiguity
 *     MiQueryProcessActivePatches
 *     MiScrubActiveLargePage
 *     MiSharePages
 *     MiStoreDiscardPoisonedPage
 *     MiTrimSharedPageFromViews
 *     MiUnmapImageForEnclaveUse
 *     MmAssignProcessToJob
 *     MmCreatePeb
 *     MmCreateShadowMapping
 *     MmCreateTeb
 *     MmDeleteShadowMapping
 *     MmEnforceWorkingSetLimit
 *     MmFlushVirtualMemory
 *     MmInitializeHandBuiltProcess2
 *     MmInitializeProcessAddressSpace
 *     MmProbeAndLockProcessPages
 *     MmProcessWorkingSetControl
 *     MmQueryVirtualMemory
 *     MmSetCommitReleaseEligibility
 *     MmUpdateOldWorkingSetPages
 *     NtCreateEnclave
 *     NtFreeUserPhysicalPages
 *     NtGetWriteWatch
 *     NtInitializeEnclave
 *     NtLoadEnclaveData
 *     NtLockVirtualMemory
 *     NtProtectVirtualMemory
 *     NtPssCaptureVaSpaceBulk
 *     NtQueryInformationProcess
 *     NtResetWriteWatch
 *     NtSetInformationProcess
 *     NtSetInformationVirtualMemory
 *     NtUnlockVirtualMemory
 *     ObDuplicateObject
 *     ObSetHandleAttributes
 *     PfSnAppLaunchScenarioControl
 *     PfSnAsyncPrefetchWorker
 *     PfSnPopulateReadList
 *     PoEnergyContextStart
 *     PopStateTransitionTimeoutDispatch
 *     PsAttachSession
 *     PsCreateMinimalProcess
 *     PsDispatchIumService
 *     PsMapSystemDlls
 *     PspAllocatePartition
 *     PspAllocateProcess
 *     PspAllocateThread
 *     PspApplyWorkingSetLimits
 *     PspApplyWorkingSetLimitsToProcess
 *     PspAttachSession
 *     PspChangeProcessExecutionState
 *     PspChangeProcessExecutionStateLegacy
 *     PspCreateSecureThread
 *     PspDeleteUserStack
 *     PspFindFirstThreadByTebValue
 *     PspInitPhase3
 *     PspIsProcessReadyForRemoteThread
 *     PspIumResolveVirtualFault
 *     PspProcessDelete
 *     PspProcessDynamicEHContinuationTargets
 *     PspProcessDynamicEnforcedAddressRanges
 *     PspQueryQuotaLimits
 *     PspSetQuotaLimits
 *     PspSetupReservedUserMappings
 *     PspSetupUserProcessAddressSpace
 *     PspSetupUserShadowStack
 *     PspSetupUserStack
 *     PspTrySetProcessPebThrottlingFlags
 *     PspUpdatePebForAffinityChange
 *     PspWow64InitThread
 *     PspWow64ReadOrWriteThreadCpuArea
 *     PspWow64SetupUserStack
 *     PsQueryProcessExceptionFlags
 *     PsStartSiloMonitor
 *     PsUnregisterSiloMonitor
 *     SmHwAcceleratorMgrAcquireAccelerators
 *     SmHwAcceleratorPartitionMgrStart
 *     SmpKeyedStoreCreate
 *     SmProcessStoreMemoryPriorityRequest
 *     VmpTracingEnabledCallback
 * Callees:
 *     HvlNotifyLongSpinWait
 *     HvlSwitchVirtualAddressSpace
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiInSwapSingleProcess
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetAddressPolicy
 */

int __fastcall KiStackAttachProcess(_KPROCESS *BugCheckParameter1, char a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v4; // rax
  unsigned __int8 CurrentIrql; // bp
  __int64 v6; // r10
  unsigned int v9; // edi
  $782CF2A81CAEA01CE164638178FA3227 *v10; // rdx
  _KPROCESS *Process; // rax
  $226BCCBA3AA384CF8E1D121CC8591967 *v12; // rdi
  struct _LIST_ENTRY *v13; // rcx
  struct _LIST_ENTRY *v14; // rax
  struct _KPRCB *v15; // rax
  _KPROCESS *v16; // r13
  unsigned __int64 v17; // r15
  __int64 v18; // r12
  unsigned __int64 v19; // rdi
  unsigned __int64 v20; // rax
  struct _KTHREAD *v21; // r8
  _LIST_ENTRY *v22; // rax
  struct _LIST_ENTRY *v23; // rcx
  unsigned __int64 v24; // rcx
  struct _LIST_ENTRY *Flink; // rcx
  struct _KTHREAD *v26; // r8
  struct _KTHREAD **v27; // rax
  struct _KPRCB *CurrentPrcb; // rax
  __int64 v29; // r13
  unsigned __int64 GroupIndex; // r15
  __int64 Group; // r12
  unsigned __int64 DirectoryTableBase; // rdi
  unsigned __int64 v33; // rax
  unsigned __int8 v34; // cl
  unsigned int v35; // r15d
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v37; // rcx
  unsigned __int64 v38; // rcx
  unsigned __int8 v39; // cl
  unsigned int v40; // edi
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // rax

  CurrentThread = KeGetCurrentThread();
  LODWORD(v4) = KeGetPcr()->Prcb.DpcRequestSummary;
  CurrentIrql = 0;
  v6 = a3;
  if ( (v4 & 0x10001) != 0 && (a2 & 2) == 0 || (*(_DWORD *)&BugCheckParameter1->0 & 0x800) != 0 )
  {
    KeBugCheckEx(
      5u,
      (ULONG_PTR)BugCheckParameter1,
      (ULONG_PTR)CurrentThread->ApcState.Process,
      CurrentThread->ApcStateIndex,
      KeGetPcr()->Prcb.DpcRequestSummary & 0x10001);
  }
  if ( CurrentThread->ApcState.Process == BugCheckParameter1 )
  {
    *(_QWORD *)(a3 + 32) = 1LL;
  }
  else
  {
    if ( (a2 & 2) == 0 )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      v9 = 0;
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
      v6 = a3;
    }
    v10 = &CurrentThread->152;
    Process = CurrentThread->ApcState.Process;
    if ( CurrentThread->ApcStateIndex )
    {
      *(_QWORD *)(v6 + 32) = Process;
      *(_BYTE *)(v6 + 40) = CurrentThread->ApcState.InProgressFlags;
      *(_BYTE *)(v6 + 41) = CurrentThread->ApcState.KernelApcPending;
      *(_BYTE *)(v6 + 42) = CurrentThread->ApcState.UserApcPendingAll;
      Flink = v10->ApcState.ApcListHead[0].Flink;
      if ( ($782CF2A81CAEA01CE164638178FA3227 *)v10->ApcState.ApcListHead[0].Flink == v10 )
      {
        *(_QWORD *)(v6 + 8) = v6;
        *(_QWORD *)v6 = v6;
        *(_BYTE *)(v6 + 41) = 0;
      }
      else
      {
        Blink = CurrentThread->ApcState.ApcListHead[0].Blink;
        *(_QWORD *)v6 = Flink;
        *(_QWORD *)(v6 + 8) = Blink;
        Flink->Blink = (struct _LIST_ENTRY *)v6;
        Blink->Flink = (struct _LIST_ENTRY *)v6;
      }
      v26 = (struct _KTHREAD *)CurrentThread->ApcState.ApcListHead[1].Flink;
      v27 = (struct _KTHREAD **)(v6 + 16);
      if ( v26 == (struct _KTHREAD *)&CurrentThread->ApcStateFill[16] )
      {
        *(_QWORD *)(v6 + 24) = v6 + 16;
        *v27 = (struct _KTHREAD *)v27;
        *(_BYTE *)(v6 + 42) = 0;
      }
      else
      {
        v37 = CurrentThread->ApcState.ApcListHead[1].Blink;
        *v27 = v26;
        *(_QWORD *)(v6 + 24) = v37;
        v26->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v27;
        v37->Flink = (struct _LIST_ENTRY *)v27;
      }
      CurrentThread->ApcState.ApcListHead[0].Blink = CurrentThread->ApcState.ApcListHead;
      v10->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)v10;
      CurrentThread->ApcState.ApcListHead[1].Blink = &CurrentThread->ApcState.ApcListHead[1];
      CurrentThread->ApcState.ApcListHead[1].Flink = &CurrentThread->ApcState.ApcListHead[1];
      *(_WORD *)&CurrentThread->ApcStateFill[40] = 0;
      CurrentThread->ApcState.UserApcPendingAll = 0;
      if ( ($226BCCBA3AA384CF8E1D121CC8591967 *)v6 == &CurrentThread->600 )
      {
        CurrentThread->ApcStateIndex = 1;
      }
      if ( (a2 & 1) == 0 && (_InterlockedExchangeAdd(&BugCheckParameter1->StackCount.Value, 8u) & 7) != 0 )
      {
        CurrentThread->ThreadLock = 0LL;
        KiInSwapSingleProcess((ULONG_PTR)CurrentThread, (__int64)BugCheckParameter1, CurrentIrql);
        v39 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(v39, 2);
        }
        v40 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v40 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v40);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( CurrentThread->ThreadLock );
        }
        v6 = a3;
      }
      CurrentThread->MiscFlags |= 0x800u;
      CurrentThread->ApcState.Process = BugCheckParameter1;
      if ( (a2 & 2) == 0 )
      {
        CurrentThread->ThreadLock = 0LL;
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v29 = *(_QWORD *)(v6 + 32);
      GroupIndex = CurrentPrcb->GroupIndex;
      Group = CurrentPrcb->Group;
      _interlockedbittestandset64(
        (volatile signed __int32 *)&BugCheckParameter1->ActiveProcessors->Bitmap[Group],
        GroupIndex);
      DirectoryTableBase = BugCheckParameter1->DirectoryTableBase;
      if ( KiKvaShadow )
      {
        v33 = DirectoryTableBase | 0x8000000000000000uLL;
        if ( (DirectoryTableBase & 2) == 0 )
        {
          v33 = BugCheckParameter1->DirectoryTableBase;
        }
        __writegsqword(0xB000u, v33);
        KiSetAddressPolicy(BugCheckParameter1->AddressPolicy);
      }
      if ( (HvlEnlightenments & 1) != 0 )
      {
        HvlSwitchVirtualAddressSpace(DirectoryTableBase);
      }
      else
      {
        __writecr3(DirectoryTableBase);
      }
      if ( KiKvaShadow && !KiFlushPcid )
      {
        v38 = __readcr4();
        if ( (v38 & 0x20080) != 0 )
        {
          __writecr4(v38 ^ 0x80);
          __writecr4(v38);
        }
        else
        {
          v42 = __readcr3();
          __writecr3(v42);
        }
      }
      v4 = *(_QWORD *)(v29 + 128);
      _interlockedbittestandreset64((volatile signed __int32 *)(v4 + 8 * Group + 8), GroupIndex);
      CurrentThread->MiscFlags &= ~0x800u;
      if ( (a2 & 2) == 0 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        LODWORD(v4) = CurrentIrql;
        __writecr8(CurrentIrql);
      }
    }
    else
    {
      v12 = &CurrentThread->600;
      CurrentThread->SavedApcState.Process = Process;
      CurrentThread->SavedApcState.InProgressFlags = CurrentThread->ApcState.InProgressFlags;
      CurrentThread->SavedApcState.KernelApcPending = CurrentThread->ApcState.KernelApcPending;
      CurrentThread->SavedApcState.UserApcPendingAll = CurrentThread->ApcState.UserApcPendingAll;
      v13 = v10->ApcState.ApcListHead[0].Flink;
      if ( ($782CF2A81CAEA01CE164638178FA3227 *)v10->ApcState.ApcListHead[0].Flink == v10 )
      {
        CurrentThread->SavedApcState.ApcListHead[0].Blink = CurrentThread->SavedApcState.ApcListHead;
        v12->SavedApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)v12;
        CurrentThread->SavedApcState.KernelApcPending = 0;
      }
      else
      {
        v14 = CurrentThread->ApcState.ApcListHead[0].Blink;
        v12->SavedApcState.ApcListHead[0].Flink = v13;
        CurrentThread->SavedApcState.ApcListHead[0].Blink = v14;
        v13->Blink = (struct _LIST_ENTRY *)v12;
        v14->Flink = (struct _LIST_ENTRY *)v12;
      }
      v21 = (struct _KTHREAD *)CurrentThread->ApcState.ApcListHead[1].Flink;
      v22 = &CurrentThread->SavedApcState.ApcListHead[1];
      if ( v21 == (struct _KTHREAD *)&CurrentThread->ApcStateFill[16] )
      {
        CurrentThread->SavedApcState.ApcListHead[1].Blink = &CurrentThread->SavedApcState.ApcListHead[1];
        v22->Flink = v22;
        CurrentThread->SavedApcState.UserApcPendingAll = 0;
      }
      else
      {
        v23 = CurrentThread->ApcState.ApcListHead[1].Blink;
        v22->Flink = (struct _LIST_ENTRY *)v21;
        CurrentThread->SavedApcState.ApcListHead[1].Blink = v23;
        v21->Header.WaitListHead.Flink = v22;
        v23->Flink = v22;
      }
      CurrentThread->ApcState.ApcListHead[0].Blink = CurrentThread->ApcState.ApcListHead;
      v10->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)v10;
      CurrentThread->ApcState.ApcListHead[1].Blink = &CurrentThread->ApcState.ApcListHead[1];
      CurrentThread->ApcState.ApcListHead[1].Flink = &CurrentThread->ApcState.ApcListHead[1];
      *(_WORD *)&CurrentThread->ApcStateFill[40] = 0;
      CurrentThread->ApcState.UserApcPendingAll = 0;
      CurrentThread->ApcStateIndex = 1;
      if ( (a2 & 1) == 0 && (_InterlockedExchangeAdd(&BugCheckParameter1->StackCount.Value, 8u) & 7) != 0 )
      {
        CurrentThread->ThreadLock = 0LL;
        KiInSwapSingleProcess((ULONG_PTR)CurrentThread, (__int64)BugCheckParameter1, CurrentIrql);
        v34 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(v34, 2);
        }
        v35 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v35 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v35);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( CurrentThread->ThreadLock );
        }
      }
      CurrentThread->MiscFlags |= 0x800u;
      CurrentThread->ApcState.Process = BugCheckParameter1;
      if ( (a2 & 2) == 0 )
      {
        CurrentThread->ThreadLock = 0LL;
      }
      v15 = KeGetCurrentPrcb();
      v16 = CurrentThread->SavedApcState.Process;
      v17 = v15->GroupIndex;
      v18 = v15->Group;
      _interlockedbittestandset64((volatile signed __int32 *)&BugCheckParameter1->ActiveProcessors->Bitmap[v18], v17);
      v19 = BugCheckParameter1->DirectoryTableBase;
      if ( KiKvaShadow )
      {
        v20 = v19 | 0x8000000000000000uLL;
        if ( (v19 & 2) == 0 )
        {
          v20 = BugCheckParameter1->DirectoryTableBase;
        }
        __writegsqword(0xB000u, v20);
        KiSetAddressPolicy(BugCheckParameter1->AddressPolicy);
      }
      if ( (HvlEnlightenments & 1) != 0 )
      {
        HvlSwitchVirtualAddressSpace(v19);
      }
      else
      {
        __writecr3(v19);
      }
      if ( KiKvaShadow && !KiFlushPcid )
      {
        v24 = __readcr4();
        if ( (v24 & 0x20080) != 0 )
        {
          __writecr4(v24 ^ 0x80);
          __writecr4(v24);
        }
        else
        {
          v41 = __readcr3();
          __writecr3(v41);
        }
      }
      _interlockedbittestandreset64((volatile signed __int32 *)&v16->ActiveProcessors->Bitmap[v18], v17);
      CurrentThread->MiscFlags &= ~0x800u;
      if ( (a2 & 2) == 0 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      LODWORD(v4) = a3;
      *(_QWORD *)(a3 + 32) = 0LL;
    }
  }
  return v4;
}
