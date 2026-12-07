/*
 * XREFs of KeInitSystem
 * Callers:
 *     InitBootProcessor
 *     IoInitSystemPreDrivers
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     Feature_PpmParkEx__private_IsEnabledNoReportingNoInline
 *     HviIsAnyHypervisorPresent
 *     KdEncodeDataBlock
 *     KeBugCheckEx
 *     KeFreeInitializationCode
 *     KeGetTopologySiblingGroupAffinityForProcessor
 *     KeInitializeCatRegisters
 *     KeInitializeTimerTable
 *     KeQueryActiveProcessorCountEx
 *     KeRelaxTimingConstraints
 *     KiApplyDpcVerificationScaleSettings
 *     KiComputeDispatchInterruptCost
 *     KiComputeNumaCosts
 *     KiDetectTsx
 *     KiEpfInitialize
 *     KiInitDpcThresholds
 *     KiInitDynamicTraceSupport
 *     KiInitializeAntiStarvationPolicies
 *     KiInitializeDpcRuntimeHistoryHashTables
 *     KiInitializeIdealProcessorRebalancer
 *     KiInitializeNormalPriorityAntiStarvationPolicies
 *     KiInitializeProcessor
 *     KiInitializeReservedCpuSets
 *     KiInitializeVelocity
 *     KiInitMachineDependent
 *     KiInitSupervisorStateExtensionHost
 *     KiIntSteerInit
 *     KiRcuSystemInitialize
 *     KiStartDpcThread
 *     KiVerifyScopes
 *     MmFreeLoaderBlock
 *     SymCryptInitEnvWindowsKernelmodeWin8_1nLater
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

char __fastcall KeInitSystem(__int64 a1, __int64 MsrIa32TsxCtrl)
{
  struct _KPRCB *CurrentPrcb; // rdi
  unsigned __int64 v3; // rdx
  unsigned int v4; // eax
  BOOL v5; // eax
  int v6; // eax
  ULONG ActiveProcessorCount; // r15d
  int v8; // ecx
  unsigned int v9; // eax
  ULONG i; // edi
  __int64 v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r9
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  int v17; // edx
  unsigned __int64 v18; // rcx
  __int64 v19; // rcx
  int v21; // r8d
  unsigned int j; // edi
  __int64 v23; // rcx
  __int64 v24; // r14
  __int64 v25; // r8
  __int64 v26; // [rsp+38h] [rbp-39h] BYREF
  __int64 v27; // [rsp+40h] [rbp-31h] BYREF
  __int128 v28; // [rsp+48h] [rbp-29h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v29[2]; // [rsp+58h] [rbp-19h] BYREF
  __int64 *v30; // [rsp+78h] [rbp+7h]
  __int64 v31; // [rsp+80h] [rbp+Fh]
  __int64 *v32; // [rsp+88h] [rbp+17h]
  __int64 v33; // [rsp+90h] [rbp+1Fh]
  __int128 *v34; // [rsp+98h] [rbp+27h]
  __int64 v35; // [rsp+A0h] [rbp+2Fh]

  if ( (_DWORD)a1 )
  {
    switch ( (_DWORD)a1 )
    {
      case 1:
        KiInitDynamicTraceSupport();
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        KiDpcWatchdogConfigurationLock = 0LL;
        KiClockKeepAliveCycle = (ActiveProcessorCount + (KeMaximumIncrement + 29999999) / KeMaximumIncrement - 1)
                              / ActiveProcessorCount;
        if ( !KiForceBugcheckForDpcWatchdog && HviIsAnyHypervisorPresent() )
        {
          if ( !HvlHypervisorConnected || (HvlEnlightenments & 0x20) != 0 )
          {
            v8 = 1;
            KeDpcWatchdogPeriodMs = 0;
            KeDpcTimeoutMs = 0;
            KeDpcSoftTimeoutMs = 0;
            KeDpcCumulativeSoftTimeoutMs = 0;
            KeDpcWatchdogProfileCumulativeDpcThresholdMs = 0;
            KeDpcWatchdogProfileSingleDpcThresholdMs = 0;
          }
          else
          {
            v8 = 0;
          }
          KeRelaxTimingConstraints(v8);
        }
        KiInitDpcThresholds();
        if ( ViVerifierEnabled )
        {
          v9 = KeVerifierDpcScalingFactor;
          if ( !KeVerifierDpcScalingFactor )
          {
            v9 = 1;
            KeVerifierDpcScalingFactor = 1;
          }
          if ( v9 > 0x64 )
          {
            KeVerifierDpcScalingFactor = 100;
          }
          KiApplyDpcVerificationScaleSettings();
        }
        for ( i = 0; i < ActiveProcessorCount; ++i )
        {
          v11 = *((_QWORD *)&KiProcessorBlock + i);
          KiInitializeProcessor(v11);
          if ( KeThreadDpcEnable && (int)KiStartDpcThread(v11) < 0 )
          {
            return 0;
          }
        }
        if ( !KiComputeNumaCosts()
          || (int)KiComputeDispatchInterruptCost() < 0
          || (int)KiInitializeDpcRuntimeHistoryHashTables() < 0 )
        {
          return 0;
        }
        if ( (_BYTE)KiKernelCetEnabled )
        {
          LOBYTE(KiKernelCetLogging) = 1;
          dword_140FC90C8 = 10;
        }
        SymCryptInitEnvWindowsKernelmodeWin8_1nLater(6750220);
        KiIntSteerInit(1);
        KiInitSupervisorStateExtensionHost(v13, v12);
        if ( !KiInitMachineDependent() )
        {
          return 0;
        }
        v14 = *(unsigned int *)(*(_QWORD *)&KiProcessorBlock + 68LL);
        v15 = v14 * (unsigned __int64)KeMaximumIncrement / 0xA;
        KiShortExecutionCycles = v15 / 0xF0;
        v16 = v15 / 3;
        KiCyclesPerClockQuantum = v15 / 3;
        KiDirectQuantumTarget = v15 / 3;
        KiLockQuantumTarget = 3 * (v15 / 3);
        if ( (KiVelocityFlags & 0x40000) != 0 )
        {
          KiCyclesPerClockQuantum = (unsigned int)v16 / 6;
          KiLockQuantumTarget = 2 * ((unsigned int)v16 / 6);
        }
        v17 = KiLongDpcRuntimeThreshold;
        _BitScanReverse64(&v18, 6000000 * v14);
        KiFavoredCoreCycleTimeBits = v18;
        if ( (unsigned int)KiLongDpcRuntimeThreshold < 0x32 )
        {
          v17 = 50;
          KiLongDpcRuntimeThreshold = 50;
        }
        if ( (unsigned int)KiLongDpcQueueThreshold < 2 )
        {
          KiLongDpcQueueThreshold = 2;
        }
        v19 = *(unsigned int *)(*(_QWORD *)&KiProcessorBlock + 68LL);
        KiLongDpcRuntimeThresholdCycles = v17 * *(_DWORD *)(*(_QWORD *)&KiProcessorBlock + 68LL);
        qword_140FC63E8 = v19 * (unsigned int)dword_140FC63E4;
        qword_140FC63F8 = *(unsigned int *)(*(_QWORD *)&KiProcessorBlock + 68LL)
                        * (unsigned __int64)(unsigned int)dword_140FC63F0;
        KdEncodeDataBlock();
        KiVerifyScopes();
        KiInitializeIdealProcessorRebalancer();
        LODWORD(KiPristineTriageDumpSize) = 268288;
        KiPristineTriageDumpAllocationDpc.DeferredRoutine = (PKDEFERRED_ROUTINE)KiPristineTriageDumpAllocationWorker;
        KiPristineTriageDumpAllocationDpc.TargetInfoAsUlong = 275;
        KiPristineTriageDumpAllocationDpc.DeferredContext = 0LL;
        KiPristineTriageDumpAllocationDpc.DpcData = 0LL;
        KiPristineTriageDumpAllocationDpc.ProcessorHistory = 0LL;
        break;
      case 2:
        TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
          (__int64)&dword_140E070A0,
          (__int64)KiTraceLogControlCallback,
          (__int64)&dword_140E070A0);
        TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E070D8, 0LL, 0LL);
        if ( KiDisablePointerParameterAlignmentValidation
          && (unsigned int)dword_140E070A0 > 5
          && tlgKeywordOn((__int64)&dword_140E070A0, 0x400000000000LL) )
        {
          LODWORD(v26) = v21;
          v31 = 4LL;
          v30 = &v26;
          v27 = 0x1000000LL;
          v32 = &v27;
          v33 = 8LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E070A0,
            (unsigned __int8 *)byte_14005B23D,
            0LL,
            0LL,
            4u,
            v29);
        }
        KiIntSteerInit(2);
        if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledNoReportingNoInline() )
        {
          for ( j = 0; j < (unsigned int)KeNumberProcessors_0; ++j )
          {
            v28 = 0LL;
            v23 = *((_QWORD *)&KiProcessorBlock + j);
            v24 = *(_QWORD *)(v23 + 36464);
            KeGetTopologySiblingGroupAffinityForProcessor(v23, 5, &v28);
            if ( v24 != (_QWORD)v28 )
            {
              if ( (unsigned int)dword_140E070A0 > 5 && tlgKeywordOn((__int64)&dword_140E070A0, 0x400000000000LL) )
              {
                v27 = v25;
                v30 = &v27;
                v31 = 8LL;
                v32 = &v26;
                v26 = v24;
                v34 = &v28;
                v33 = 8LL;
                *(_QWORD *)&v28 = 0x1000000LL;
                v35 = 8LL;
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_140E070A0,
                  (unsigned __int8 *)&byte_14005B1EF,
                  0LL,
                  0LL,
                  5u,
                  v29);
              }
              return 1;
            }
          }
        }
        break;
      case 3:
        KiInitializeReservedCpuSets();
        break;
      default:
        ExAcquireFastMutexUnsafe(&KiDynamicProcessorLock);
        MmFreeLoaderBlock();
        KeLoaderBlock_0 = 0LL;
        ExReleaseFastMutexUnsafe(&KiDynamicProcessorLock);
        KiInitializeNormalPriorityAntiStarvationPolicies();
        if ( KiForceBugcheckForDpcWatchdog || !HviIsAnyHypervisorPresent() )
        {
          KeEnableWatchdogTimeout = 1;
        }
        KiEpfInitialize();
        KeFreeInitializationCode();
        KiDiscardableInitState = -336860181;
        break;
    }
  }
  else
  {
    CurrentPrcb = KeGetCurrentPrcb();
    if ( (KeFeatureBits2 & 0x8000) != 0 )
    {
      if ( KiDisableTsx )
      {
        MsrIa32TsxCtrl = CurrentPrcb->MsrIa32TsxCtrl;
        if ( (MsrIa32TsxCtrl & 3) != 3 )
        {
          v3 = MsrIa32TsxCtrl | 3;
          a1 = 290LL;
          CurrentPrcb->MsrIa32TsxCtrl = v3;
          v4 = v3;
          MsrIa32TsxCtrl = HIDWORD(v3);
          __writemsr(0x122u, __PAIR64__(MsrIa32TsxCtrl, v4));
        }
      }
    }
    KiTsxSupported = KiDetectTsx(a1, MsrIa32TsxCtrl);
    KiRcuSystemInitialize((__int64)CurrentPrcb);
    v5 = 0;
    if ( CurrentPrcb->SchedulerAssist )
    {
      v5 = 1;
      if ( KiSchedulerAssistThreadFlagOverride != 1 )
      {
        v5 = KiSchedulerAssistThreadFlagOverride != 2;
      }
    }
    KiSchedulerAssistThreadFlagEnabled = v5;
    if ( v5 )
    {
      _interlockedbittestandset(&CurrentPrcb->IdleThread->Header.Lock, 0x16u);
    }
    if ( (unsigned int)(KiVpThreadSystemWorkPriority - 1) > 0x1E )
    {
      KiVpThreadSystemWorkPriority = 1;
    }
    if ( CurrentPrcb->SchedulerAssist )
    {
      KiIrqlFlags |= 1u;
    }
    KeInitializeCatRegisters();
    v6 = KeInitializeTimerTable((__int64)CurrentPrcb);
    if ( v6 < 0 )
    {
      KeBugCheckEx(0x31u, v6, 1uLL, 0LL, 0LL);
    }
    KiInitializeVelocity();
    KiInitializeAntiStarvationPolicies();
  }
  return 1;
}
