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

char __fastcall KeInitSystem(int a1)
{
  struct _KPRCB *CurrentPrcb; // rdi
  unsigned __int64 v2; // rdx
  BOOL v3; // eax
  int v4; // eax
  ULONG ActiveProcessorCount; // r15d
  int v6; // ecx
  unsigned int v7; // eax
  ULONG i; // edi
  __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  int v15; // edx
  unsigned __int64 v16; // rcx
  __int64 v17; // rcx
  int v19; // r8d
  unsigned int j; // edi
  __int64 v21; // rcx
  __int64 v22; // r14
  __int64 v23; // r8
  __int64 v24; // [rsp+38h] [rbp-39h] BYREF
  __int64 v25; // [rsp+40h] [rbp-31h] BYREF
  __int128 v26; // [rsp+48h] [rbp-29h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v27[2]; // [rsp+58h] [rbp-19h] BYREF
  __int64 *v28; // [rsp+78h] [rbp+7h]
  __int64 v29; // [rsp+80h] [rbp+Fh]
  __int64 *v30; // [rsp+88h] [rbp+17h]
  __int64 v31; // [rsp+90h] [rbp+1Fh]
  __int128 *v32; // [rsp+98h] [rbp+27h]
  __int64 v33; // [rsp+A0h] [rbp+2Fh]

  if ( a1 )
  {
    switch ( a1 )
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
            v6 = 1;
            KeDpcWatchdogPeriodMs = 0;
            KeDpcTimeoutMs = 0;
            KeDpcSoftTimeoutMs = 0;
            KeDpcCumulativeSoftTimeoutMs = 0;
            KeDpcWatchdogProfileCumulativeDpcThresholdMs = 0;
            KeDpcWatchdogProfileSingleDpcThresholdMs = 0;
          }
          else
          {
            v6 = 0;
          }
          KeRelaxTimingConstraints(v6);
        }
        KiInitDpcThresholds();
        if ( ViVerifierEnabled )
        {
          v7 = KeVerifierDpcScalingFactor;
          if ( !KeVerifierDpcScalingFactor )
          {
            v7 = 1;
            KeVerifierDpcScalingFactor = 1;
          }
          if ( v7 > 0x64 )
          {
            KeVerifierDpcScalingFactor = 100;
          }
          KiApplyDpcVerificationScaleSettings();
        }
        for ( i = 0; i < ActiveProcessorCount; ++i )
        {
          v9 = *((_QWORD *)&KiProcessorBlock + i);
          KiInitializeProcessor(v9);
          if ( KeThreadDpcEnable && (int)KiStartDpcThread(v9) < 0 )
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
        KiInitSupervisorStateExtensionHost(v11, v10);
        if ( !KiInitMachineDependent() )
        {
          return 0;
        }
        v12 = *(unsigned int *)(*(_QWORD *)&KiProcessorBlock + 68LL);
        v13 = v12 * (unsigned __int64)KeMaximumIncrement / 0xA;
        KiShortExecutionCycles = v13 / 0xF0;
        v14 = v13 / 3;
        KiCyclesPerClockQuantum = v13 / 3;
        KiDirectQuantumTarget = v13 / 3;
        KiLockQuantumTarget = 3 * (v13 / 3);
        if ( (KiVelocityFlags & 0x40000) != 0 )
        {
          KiCyclesPerClockQuantum = (unsigned int)v14 / 6;
          KiLockQuantumTarget = 2 * ((unsigned int)v14 / 6);
        }
        v15 = KiLongDpcRuntimeThreshold;
        _BitScanReverse64(&v16, 6000000 * v12);
        KiFavoredCoreCycleTimeBits = v16;
        if ( (unsigned int)KiLongDpcRuntimeThreshold < 0x32 )
        {
          v15 = 50;
          KiLongDpcRuntimeThreshold = 50;
        }
        if ( (unsigned int)KiLongDpcQueueThreshold < 2 )
        {
          KiLongDpcQueueThreshold = 2;
        }
        v17 = *(unsigned int *)(*(_QWORD *)&KiProcessorBlock + 68LL);
        KiLongDpcRuntimeThresholdCycles = v15 * *(_DWORD *)(*(_QWORD *)&KiProcessorBlock + 68LL);
        qword_140FC63E8 = v17 * (unsigned int)dword_140FC63E4;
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
          LODWORD(v24) = v19;
          v29 = 4LL;
          v28 = &v24;
          v25 = 0x1000000LL;
          v30 = &v25;
          v31 = 8LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E070A0,
            (unsigned __int8 *)byte_14005B23D,
            0LL,
            0LL,
            4u,
            v27);
        }
        KiIntSteerInit(2);
        if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledNoReportingNoInline() )
        {
          for ( j = 0; j < (unsigned int)KeNumberProcessors_0; ++j )
          {
            v26 = 0LL;
            v21 = *((_QWORD *)&KiProcessorBlock + j);
            v22 = *(_QWORD *)(v21 + 36464);
            KeGetTopologySiblingGroupAffinityForProcessor(v21, 5, &v26);
            if ( v22 != (_QWORD)v26 )
            {
              if ( (unsigned int)dword_140E070A0 > 5 && tlgKeywordOn((__int64)&dword_140E070A0, 0x400000000000LL) )
              {
                v25 = v23;
                v28 = &v25;
                v29 = 8LL;
                v30 = &v24;
                v24 = v22;
                v32 = &v26;
                v31 = 8LL;
                *(_QWORD *)&v26 = 0x1000000LL;
                v33 = 8LL;
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_140E070A0,
                  (unsigned __int8 *)&byte_14005B1EF,
                  0LL,
                  0LL,
                  5u,
                  v27);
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
    if ( (KeFeatureBits2 & 0x8000) != 0 && KiDisableTsx && (CurrentPrcb->MsrIa32TsxCtrl & 3) != 3 )
    {
      v2 = CurrentPrcb->MsrIa32TsxCtrl | 3;
      CurrentPrcb->MsrIa32TsxCtrl = v2;
      __writemsr(0x122u, v2);
    }
    KiTsxSupported = KiDetectTsx();
    KiRcuSystemInitialize((__int64)CurrentPrcb);
    v3 = 0;
    if ( CurrentPrcb->SchedulerAssist )
    {
      v3 = 1;
      if ( KiSchedulerAssistThreadFlagOverride != 1 )
      {
        v3 = KiSchedulerAssistThreadFlagOverride != 2;
      }
    }
    KiSchedulerAssistThreadFlagEnabled = v3;
    if ( v3 )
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
    v4 = KeInitializeTimerTable((__int64)CurrentPrcb);
    if ( v4 < 0 )
    {
      KeBugCheckEx(0x31u, v4, 1uLL, 0LL, 0LL);
    }
    KiInitializeVelocity();
    KiInitializeAntiStarvationPolicies();
  }
  return 1;
}
