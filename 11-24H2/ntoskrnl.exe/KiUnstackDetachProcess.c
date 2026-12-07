/*
 * XREFs of KiUnstackDetachProcess
 * Callers:
 *     ?KiUpdateProcessConcurrencyCounts@@YAXXZ
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStDirectRead@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@@Z
 *     ?SmStPrioritizeRegionsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PRIORITIZE_REGIONS_CTX@@@Z
 *     ?SmStSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SM_STORE_SWAP_OPERATION@@@Z
 *     ?SmStTrimWsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@_K@Z
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpForceUnlinkSecureView
 *     AlpcpPrepareViewForDelivery
 *     AlpcpRestoreWriteAccess
 *     AlpcViewDestroyProcedure
 *     CmpAddRemoveContainerToCLFSLog
 *     CmpDetachFromRegistryProcess
 *     CmpFinishSystemHivesLoad
 *     CmpMountPreloadedHives
 *     CmpStartCLFSLog
 *     CmSaveKeyToBuffer
 *     CmSiAcquireProcessLockedPagesCharge
 *     CmSiProcessTupleStartFromHandle
 *     CmSiReleaseProcessLockedPagesCharge
 *     CmSiSetProcessWorkingSetMaximum
 *     DbgkpMarkProcessPeb
 *     DbgkpPostFakeProcessCreateMessages
 *     DbgkpPostFakeThreadMessages
 *     DbgkQueueUserExceptionReport
 *     DbgkSendSystemDllMessages
 *     DbgkUserReportWorkRoutine
 *     EmpCacheBiosDate
 *     EmpMapPhysicalAddress
 *     EtwpAddRegEntryToGroup
 *     EtwpCovSampEnumerateProcess
 *     EtwpEnableGuid
 *     EtwpProcessEnumCallback
 *     EtwpPsProvProcessEnumCallback
 *     EtwpRealtimeInjectEtwBuffer
 *     EtwpTiQueryVad
 *     EtwpTrackGuidEntryRegistrations
 *     EtwpUMGLEnabled
 *     EtwpUpdateProcessTracingCallback
 *     EtwpWriteProcessEvent
 *     EtwQueryProcessTelemetryInfo
 *     EtwTiLogProtectExecVm
 *     EtwTiLogReadWriteVm
 *     EtwTraceAppStateChange
 *     ExpDebuggerWorker
 *     ExpSvmServicePageFault
 *     ExpWnfWriteStateData
 *     ExSweepHandleTable
 *     IopIsNotNativeDriverImage
 *     IopRaiseHardError
 *     IoRaiseHardError
 *     IoRemoveIoCompletion
 *     KeCopyXfdMaskToTeb
 *     KeSecureProcess
 *     KeSetExpectedConcurrencyCountProcess
 *     KiLogUserCetSetContextIpValidationFailureWorker
 *     KiTpReadImageData
 *     KiTpWriteMemory
 *     MiAllocateChildVads
 *     MiAllocateUserPhysicalPages
 *     MiAllocateVirtualMemory
 *     MiBuildForkPageTable
 *     MiCloneProcessAddressSpace
 *     MiCombineIdenticalPages
 *     MiCopyLargeVad
 *     MiCopyPagesIntoEnclave
 *     MiCopyVirtualMemory
 *     MiDeleteAllHardwareEnclaves
 *     MiDeleteAwePageTables
 *     MiDeleteFinalPageTables
 *     MiDeleteInsertedCloneVads
 *     MiEmptyAccessLogs
 *     MiFinishLastForkPageTable
 *     MiFlushAllPages
 *     MiGetWorkingSetInfoEx
 *     MiGetWorkingSetInfoList
 *     MiHotPatchAllProcesses
 *     MiInsertChildVads
 *     MiInSwapPrefetchWorker
 *     MiInSwapSharedWorkingSetWorker
 *     MiInSwapStoreWorker
 *     MiLoadDataIntoVsmEnclave
 *     MiLockDownWorkingSet
 *     MiLogHotPatchRundown
 *     MiMapImageForEnclaveUse
 *     MiMapImageInSystemSpace
 *     MiMapViewOfSection
 *     MiQueryImageExtensionInformation
 *     MiQueryMemoryPhysicalContiguity
 *     MiQueryProcessActivePatches
 *     MiScrubActiveLargePage
 *     MiStoreDiscardPoisonedPage
 *     MiUnmapImageForEnclaveUse
 *     MiUnmapImageInSystemSpace
 *     MiUnmapViewOfSection
 *     MiWaitForInPageComplete
 *     MmAssignProcessToJob
 *     MmCreatePeb
 *     MmCreateShadowMapping
 *     MmCreateTeb
 *     MmDeleteShadowMapping
 *     MmDeleteTeb
 *     MmEnforceWorkingSetLimit
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmFlushVirtualMemory
 *     MmFreeVirtualMemory
 *     MmInitializeHandBuiltProcess2
 *     MmInitializeProcessAddressSpace
 *     MmIsFileMapped
 *     MmPrefetchVirtualMemory
 *     MmProbeAndLockProcessPages
 *     MmProcessWorkingSetControl
 *     MmQueryVirtualMemory
 *     MmSecureVirtualMemoryAgainstWrites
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
 *     ObCloseHandleTableEntry
 *     ObDuplicateObject
 *     ObpDecrementHandleCount
 *     ObpIncrementHandleCountEx
 *     ObSetHandleAttributes
 *     PfSnAppLaunchScenarioControl
 *     PfSnAsyncPrefetchWorker
 *     PfSnPopulateReadList
 *     PoEnergyContextStart
 *     PsCreateMinimalProcess
 *     PsDispatchIumService
 *     PsMapSystemDlls
 *     PspAllocatePartition
 *     PspAllocateProcess
 *     PspAllocateThread
 *     PspApplyWorkingSetLimits
 *     PspApplyWorkingSetLimitsToProcess
 *     PspChangeProcessExecutionState
 *     PspChangeProcessExecutionStateLegacy
 *     PspCreateSecureThread
 *     PspDeleteUserStack
 *     PspDetachSession
 *     PspFindFirstThreadByTebValue
 *     PspInitPhase3
 *     PspIsProcessReadyForRemoteThread
 *     PspIumResolveVirtualFault
 *     PspProcessDelete
 *     PspProcessDynamicEHContinuationTargets
 *     PspProcessDynamicEnforcedAddressRanges
 *     PspQueryQuotaLimits
 *     PspRundownSingleProcess
 *     PspSetQuotaLimits
 *     PspSetupReservedUserMappings
 *     PspSetupUserProcessAddressSpace
 *     PspSetupUserShadowStack
 *     PspSetupUserStack
 *     PspShutdownCsrProcess
 *     PspTrySetProcessPebThrottlingFlags
 *     PspUpdatePebForAffinityChange
 *     PspWow64InitThread
 *     PspWow64ReadOrWriteThreadCpuArea
 *     PspWow64SetupUserStack
 *     PspWriteTebImpersonationInfo
 *     PsQueryProcessCommandLine
 *     PsQueryProcessExceptionFlags
 *     PsStartSiloMonitor
 *     PsTerminateMinimalProcess
 *     PsUnregisterSiloMonitor
 *     SepAdtLogAuditRecord
 *     SepCleanupLUIDDeviceMapDirectory
 *     SepRmCallLsa
 *     SmHwAcceleratorMgrAcquireAccelerators
 *     SmHwAcceleratorPartitionMgrCleanup
 *     SmHwAcceleratorPartitionMgrStart
 *     SmpKeyedStoreCreate
 *     SmProcessStoreMemoryPriorityRequest
 *     SmQuerySystemInformation
 *     VmpPrefetchWorker
 *     VmpTracingEnabledCallback
 * Callees:
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     HvlNotifyLongSpinWait
 *     HvlSwitchVirtualAddressSpace
 *     KeBugCheck
 *     KeSetEvent
 *     KiAcquireKobjectLockSafe
 *     KiAcquireThreadLockRaiseToDpc
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDetachProcess
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseThreadLockLowerIrql
 *     KiSetAddressPolicy
 */

__int64 __fastcall KiUnstackDetachProcess(__int64 a1, char a2)
{
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rbx
  _KPROCESS *Process; // r13
  int v6; // esi
  unsigned __int8 CurrentIrql; // di
  unsigned int v8; // edi
  unsigned __int8 v9; // dl
  $782CF2A81CAEA01CE164638178FA3227 *v10; // rdi
  struct _KTHREAD *Flink; // rdx
  struct _KTHREAD *v12; // rdx
  _LIST_ENTRY *v13; // rax
  struct _KPRCB *CurrentPrcb; // rax
  _KPROCESS *v15; // r8
  unsigned __int64 GroupIndex; // r12
  __int64 v17; // r15
  unsigned __int64 DirectoryTableBase; // rbp
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rsi
  bool v21; // al
  __int64 v22; // r8
  int v23; // edx
  bool v24; // r9
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v26; // rcx
  unsigned __int64 v27; // rcx
  unsigned __int8 v28; // si
  unsigned __int32 Value; // eax
  unsigned __int32 v30; // ett
  signed __int64 *p_SwapListEntry; // r13
  signed __int64 v32; // rax
  signed __int64 v33; // rcx
  unsigned __int64 v34; // rax
  int v35; // [rsp+20h] [rbp-48h] BYREF
  __int128 v36; // [rsp+24h] [rbp-44h]
  unsigned __int8 v37; // [rsp+70h] [rbp+8h] BYREF

  result = *(_QWORD *)(a1 + 32);
  if ( result != 1 )
  {
    if ( result )
    {
      return KiDetachProcess(a1, a2);
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Process = CurrentThread->ApcState.Process;
      v6 = a2 & 2;
      if ( (a2 & 2) != 0 )
      {
        v9 = 15;
        v37 = 15;
      }
      else
      {
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
        }
        v37 = CurrentIrql;
        v8 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v8 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v8);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( CurrentThread->ThreadLock );
        }
        v9 = v37;
      }
      if ( CurrentThread->ApcState.KernelApcPending )
      {
        while ( !CurrentThread->SpecialApcDisable )
        {
          if ( v9 )
          {
            break;
          }
          KiReleaseThreadLockLowerIrql((__int64)CurrentThread, 0);
          KiAcquireThreadLockRaiseToDpc((__int64)CurrentThread, &v37);
          if ( !CurrentThread->ApcState.KernelApcPending )
          {
            break;
          }
          v9 = v37;
        }
      }
      if ( !CurrentThread->ApcStateIndex
        || (CurrentThread->ApcState.InProgressFlags & 1) != 0
        || (v10 = &CurrentThread->152, ($782CF2A81CAEA01CE164638178FA3227 *)v10->ApcState.ApcListHead[0].Flink != v10)
        || (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink != &CurrentThread->ApcStateFill[16] )
      {
        KeBugCheck(6u);
      }
      CurrentThread->MiscFlags |= 0x800u;
      CurrentThread->ApcState.Process = CurrentThread->SavedApcState.Process;
      CurrentThread->ApcState.InProgressFlags = CurrentThread->SavedApcState.InProgressFlags;
      CurrentThread->ApcState.KernelApcPending = CurrentThread->SavedApcState.KernelApcPending;
      CurrentThread->ApcState.UserApcPendingAll = CurrentThread->SavedApcState.UserApcPendingAll;
      Flink = (struct _KTHREAD *)CurrentThread->SavedApcState.ApcListHead[0].Flink;
      if ( Flink == (struct _KTHREAD *)&CurrentThread->600 )
      {
        CurrentThread->ApcState.ApcListHead[0].Blink = CurrentThread->ApcState.ApcListHead;
        v10->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)v10;
        CurrentThread->ApcState.KernelApcPending = 0;
      }
      else
      {
        Blink = CurrentThread->SavedApcState.ApcListHead[0].Blink;
        v10->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)Flink;
        CurrentThread->ApcState.ApcListHead[0].Blink = Blink;
        Flink->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v10;
        Blink->Flink = (struct _LIST_ENTRY *)v10;
      }
      v12 = (struct _KTHREAD *)CurrentThread->SavedApcState.ApcListHead[1].Flink;
      v13 = &CurrentThread->ApcState.ApcListHead[1];
      if ( v12 == (struct _KTHREAD *)&CurrentThread->SavedApcStateFill[16] )
      {
        CurrentThread->ApcState.ApcListHead[1].Blink = &CurrentThread->ApcState.ApcListHead[1];
        v13->Flink = v13;
        CurrentThread->ApcState.UserApcPendingAll = 0;
      }
      else
      {
        v26 = CurrentThread->SavedApcState.ApcListHead[1].Blink;
        v13->Flink = (struct _LIST_ENTRY *)v12;
        CurrentThread->ApcState.ApcListHead[1].Blink = v26;
        v12->Header.WaitListHead.Flink = v13;
        v26->Flink = v13;
      }
      CurrentThread->SavedApcState.Process = 0LL;
      CurrentThread->ApcStateIndex = 0;
      if ( !v6 )
      {
        CurrentThread->ThreadLock = 0LL;
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v15 = CurrentThread->ApcState.Process;
      GroupIndex = CurrentPrcb->GroupIndex;
      v17 = 8LL * CurrentPrcb->Group;
      _interlockedbittestandset64((volatile signed __int32 *)((char *)&v15->ActiveProcessors->8 + v17), GroupIndex);
      DirectoryTableBase = v15->DirectoryTableBase;
      if ( KiKvaShadow )
      {
        v19 = DirectoryTableBase | 0x8000000000000000uLL;
        if ( (DirectoryTableBase & 2) == 0 )
        {
          v19 = v15->DirectoryTableBase;
        }
        __writegsqword(0xB000u, v19);
        KiSetAddressPolicy(v15->AddressPolicy);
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
        v27 = __readcr4();
        if ( (v27 & 0x20080) != 0 )
        {
          __writecr4(v27 ^ 0x80);
          __writecr4(v27);
        }
        else
        {
          v34 = __readcr3();
          __writecr3(v34);
        }
      }
      result = (__int64)Process->ActiveProcessors;
      _interlockedbittestandreset64((volatile signed __int32 *)(result + v17 + 8), GroupIndex);
      CurrentThread->MiscFlags &= ~0x800u;
      if ( !v6 )
      {
        v20 = v37;
        if ( KiIrqlFlags )
        {
          result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v37);
        }
        __writecr8(v20);
      }
      if ( (a2 & 1) == 0 )
      {
        result = _InterlockedExchangeAdd(&Process->StackCount.Value, 0xFFFFFFF8) & 0xFFFFFFF8;
        if ( (_DWORD)result == 8 )
        {
          v28 = KeGetCurrentIrql();
          __writecr8(2uLL);
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags(v28, 2);
          }
          KiAcquireKobjectLockSafe(&Process->Header.Lock);
          Value = Process->StackCount.Value;
          if ( (Value & 7) == 0 && Process->ThreadListHead.Flink != &Process->ThreadListHead )
          {
            while ( Value < 8 )
            {
              v30 = Value;
              Value = _InterlockedCompareExchange(&Process->StackCount.Value, Value & 0xFFFFFFF8 | 3, Value);
              if ( v30 == Value )
              {
                _InterlockedAnd(&Process->Header.Lock, 0xFFFFFF7F);
                p_SwapListEntry = (signed __int64 *)&Process->SwapListEntry;
                _m_prefetchw(&KiProcessOutSwapListHead);
                v32 = KiProcessOutSwapListHead;
                do
                {
                  *p_SwapListEntry = v32;
                  v33 = v32;
                  v32 = _InterlockedCompareExchange64(&KiProcessOutSwapListHead, (signed __int64)p_SwapListEntry, v32);
                }
                while ( v32 != v33 );
                if ( !v32 )
                {
                  KeSetEvent(&KiSwapEvent, 10, 0);
                }
                goto LABEL_64;
              }
            }
          }
          _InterlockedAnd(&Process->Header.Lock, 0xFFFFFF7F);
LABEL_64:
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v28);
          }
          result = v28;
          __writecr8(v28);
        }
      }
      if ( ($782CF2A81CAEA01CE164638178FA3227 *)v10->ApcState.ApcListHead[0].Flink != v10 )
      {
        CurrentThread->ApcState.KernelApcPending = 1;
        v36 = 0LL;
        if ( KiAmdTprLowerInterruptDelayDynamicWorkaround )
        {
          v21 = HalpDisableInterrupts();
          v23 = *(_DWORD *)(v22 + 168);
          v24 = v21;
          *(_DWORD *)(v22 + 168) = v23 | 2;
          if ( !v23 )
          {
            __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
          }
          if ( v24 )
          {
            _enable();
          }
        }
        v35 = 5;
        return HalpInterruptSendIpi(&v35, 0x1Fu);
      }
    }
  }
  return result;
}
