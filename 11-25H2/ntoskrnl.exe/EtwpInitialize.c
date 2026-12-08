/*
 * XREFs of EtwpInitialize
 * Callers:
 *     EtwInitialize
 * Callees:
 *     ?KiInitializeMutant@@YAXPEAU_KMUTANT@@EEK@Z
 *     _guard_dispatch_icall_no_overrides
 *     EtwInitializeProcessor
 *     EtwInitializeProcessorActivityId
 *     EtwpFixBootLoggers
 *     EtwpFixBootSystemTime
 *     EtwpGetCurrentSiloMaxLoggers
 *     EtwpInitializeBootTimeStamps
 *     EtwpInitializeCoverage
 *     EtwpInitializeCoverageSampler
 *     EtwpInitializeKsrSupport
 *     EtwpInitializeLastBranchTracing
 *     EtwpInitializePrivateSessionDemuxObject
 *     EtwpInitializeProcessorTrace
 *     EtwpInitializeProviderTraits
 *     EtwpInitializeRealTimeConnection
 *     EtwpInitializeRegistration
 *     EtwpInitializeSecurity
 *     EtwpInitializeSiloState
 *     EtwpInitializeStackLookasideList
 *     EtwpLoadMicroarchitecturalPmcs
 *     EtwpMapEnableFlags
 *     EtwpPreInitializeSiloState
 *     EtwpReadConfigParameters
 *     EtwpStartBootLogger
 *     EtwpTraceSystemInitialization
 *     EtwpUpdateFileInfoDriverState
 *     EtwRegister
 *     ExAllocatePool2
 *     ExRegisterCallback
 *     KeBugCheck
 *     KeBugCheckEx
 *     KeGetPrcb
 *     KeRegisterBugCheckReasonCallback
 *     KiInitializeTimer2
 *     PerfDiagInitialize
 *     PsGetServerSiloGlobals
 *     TlgRegisterAggregateProvider
 *     TlgRegisterAggregateProviderEx
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     UcInitialize
 *     WdipSemInitialize
 *     ZwUpdateWnfStateData
 */

void __fastcall EtwpInitialize(int a1, int a2, __int64 a3)
{
  char v5; // di
  unsigned int CurrentSiloMaxLoggers; // eax
  __int64 v7; // rdi
  _QWORD *i; // rbx
  unsigned int v9; // ebp
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned int j; // edi
  struct _KPRCB *Prcb; // rax
  __int64 v15; // rsi
  int v16; // eax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  PVOID Pool2; // rax
  int v21; // [rsp+60h] [rbp+8h] BYREF

  if ( !a3 || (v5 = 1, *(_QWORD *)(a3 + 8) == a3 + 8) )
  {
    v5 = 0;
  }
  if ( !a1 )
  {
    KiInitializeMutant(&EtwpGroupMaskMutex, 0, 1u, 0);
    KiInitializeMutant(&EtwpCrimsonMaskMutex, 0, 1u, 0);
    EtwpSecurityLock = 0LL;
    EtwpInitializeStackLookasideList();
    dword_140FC853C |= 0x880000u;
    EtwpBootDeferredGroupMask[0] |= 0x10000u;
    EtwpInitializeBootTimeStamps(v5);
    if ( !a3 || (CurrentSiloMaxLoggers = *(_DWORD *)a3) == 0 )
    {
      if ( a2 )
      {
        CurrentSiloMaxLoggers = EtwpGetCurrentSiloMaxLoggers();
      }
      else
      {
        CurrentSiloMaxLoggers = 128;
      }
    }
    if ( (int)EtwpPreInitializeSiloState(0LL, CurrentSiloMaxLoggers) < 0 )
    {
      KeBugCheck(0x11Du);
    }
    EtwpHostSiloState = *((_QWORD *)PsGetServerSiloGlobals(0LL) + 104);
    EtwInitializeProcessor(KeGetCurrentPrcb());
    qword_140E0EC88 = *(_QWORD *)(EtwpHostSiloState + 712);
    qword_140E0EC90 = EtwpHostSiloState;
    if ( a3 )
    {
      v7 = a3 + 8;
      for ( i = *(_QWORD **)(a3 + 8); i != (_QWORD *)v7; i = (_QWORD *)*i )
      {
        EtwpStartBootLogger((__int64)i);
      }
    }
LABEL_35:
    ++EtwpBootPhase;
    return;
  }
  if ( a1 != 1 )
  {
    if ( a1 != 2 )
    {
      return;
    }
    EtwpUpdateFileInfoDriverState(PerfGlobalGroupMask, PerfGlobalGroupMask, 1, (__int64 *)EtwpHostSiloState, 0);
    goto LABEL_35;
  }
  v9 = KeNumberProcessors_0;
  if ( v5 )
  {
    EtwpFixBootSystemTime();
  }
  v10 = EtwpInitializeSecurity();
  if ( v10 < 0 )
  {
    KeBugCheckEx(0x11Du, 1uLL, v10, 0LL, 0LL);
  }
  v11 = 896LL;
  v12 = 9LL;
  do
  {
    *(_WORD *)(v11 + MmWriteableSharedUserData) = 0;
    v11 += 2LL;
    --v12;
  }
  while ( v12 );
  for ( j = 0; j < v9; ++j )
  {
    Prcb = (struct _KPRCB *)KeGetPrcb(j);
    v15 = (__int64)Prcb;
    if ( !Prcb->EtwSupport )
    {
      v16 = EtwInitializeProcessor(Prcb);
      if ( v16 < 0 )
      {
        KeBugCheckEx(0x11Du, 2uLL, v16, j, 0LL);
      }
    }
    v17 = EtwInitializeProcessorActivityId(v15);
    if ( v17 < 0 )
    {
      KeBugCheckEx(0x11Du, 2uLL, v17, j, 0LL);
    }
  }
  EtwpReadConfigParameters();
  EtwpInitializeRegistration();
  EtwpInitializePrivateSessionDemuxObject();
  EtwpInitializeRealTimeConnection();
  EtwCPUSpeedInMHz = *(_DWORD *)(KeGetPrcb(0) + 68);
  EtwpInitializeLastBranchTracing();
  EtwpInitializeProcessorTrace(v19, v18);
  dword_140EFF3F0 = 0;
  EtwpAdjustBuffersWorkItem.WorkerRoutine = (void (__fastcall *)(void *))EtwpAdjustTraceBuffers;
  EtwpMdlTable = 0;
  qword_140EFF3E8 = 0LL;
  EtwpAdjustBuffersWorkItem.Parameter = &EtwpBufferAdjustmentActive;
  dword_140EFF3E4 = 12;
  EtwpBufferAdjustmentCount = 8;
  EtwpAdjustBuffersWorkItem.List.Flink = 0LL;
  word_140EFF762 = 0;
  KiInitializeTimer2((unsigned __int64)&EtwpMemInfoTimer, (__int64)EtwpLogMemInfoTimerCallback, 0LL, 8);
  EtwpInitializeProviderTraits();
  if ( !ExRegisterCallback((PCALLBACK_OBJECT)ExCbPowerState, (PCALLBACK_FUNCTION)EtwpPowerStateCallback, 0LL) )
  {
    goto LABEL_42;
  }
  EtwpInitializeKsrSupport();
  EtwpLoadMicroarchitecturalPmcs();
  EtwpSiloAllowedGroupMask[0] |= 0x1600370Fu;
  dword_140FC7F3C |= 0x8206u;
  dword_140FC7F40 |= 0x10040u;
  dword_140FC7F50 |= 0x1FFFFFFFu;
  EtwpMapEnableFlags((__int64)EtwpSiloAllowedGroupMask, 0);
  EtwpFixBootLoggers();
  if ( (int)EtwpInitializeSiloState(0LL, a3) < 0 )
  {
LABEL_42:
    KeBugCheck(0x11Du);
  }
  EtwpBugCheckCallback.State = 0;
  KeRegisterBugCheckReasonCallback(
    &EtwpBugCheckCallback,
    (PKBUGCHECK_REASON_CALLBACK_ROUTINE)EtwpBugCheckMultiPartCallback,
    KbCallbackSecondaryMultiPartDumpData,
    (PUCHAR)&EtwpComponentName);
  EtwRegister(
    &EventTracingProvGuid,
    (PETWENABLECALLBACK)EtwpTracingProvEnableCallback,
    0LL,
    &EtwpEventTracingProvRegHandle);
  WdipSemInitialize();
  PerfDiagInitialize();
  EtwpInitializeCoverage();
  EtwpInitializeCoverageSampler();
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1000uLL, 'nsIT');
  if ( !Pool2 )
  {
    KeBugCheckEx(0x11Du, 3uLL, 0xFFFFFFFFC0000017uLL, 0LL, 0LL);
  }
  dword_140EFF470 = -849937013;
  EtwpTiQueryVadBloomFilter = 0x8000;
  qword_140EFF468 = (__int64)Pool2;
  EtwRegister(&KernelProvGuid, (PETWENABLECALLBACK)EtwpKernelProvEnableCallback, 0LL, &EtwKernelProvRegHandle);
  TlgRegisterAggregateProvider((__int64)&dword_140E091E0);
  EtwRegister(&PsProvGuid, (PETWENABLECALLBACK)EtwpCrimsonProvEnableCallback, (PVOID)1, &EtwpPsProvRegHandle);
  TlgRegisterAggregateProviderEx(
    (__int64)&dword_140E09218,
    (__int64)EtwpTraceLoggingProvEnableCallback,
    (__int64)PsProvTraceLoggingGuid);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E06F10, 0LL, 0LL);
  EtwRegister(&NetProvGuid, (PETWENABLECALLBACK)EtwpCrimsonProvEnableCallback, (PVOID)0x10000, &EtwpNetProvRegHandle);
  EtwRegister(&DiskProvGuid, (PETWENABLECALLBACK)EtwpCrimsonProvEnableCallback, (PVOID)0x100, &EtwpDiskProvRegHandle);
  EtwRegister(
    &FileProvGuid,
    (PETWENABLECALLBACK)EtwpCrimsonProvEnableCallback,
    (PVOID)0x2000000,
    &EtwpFileProvRegHandle);
  EtwRegister(&RegistryProvGuid, (PETWENABLECALLBACK)EtwpRegTraceEnableCallback, 0LL, &EtwpRegTraceHandle);
  EtwRegister(
    &MemoryProvGuid,
    (PETWENABLECALLBACK)EtwpCrimsonProvEnableCallback,
    (PVOID)0x20000001,
    &EtwpMemoryProvRegHandle);
  EtwRegister(&MS_Windows_Kernel_AppCompat_Provider, 0LL, 0LL, &EtwAppCompatProvRegHandle);
  EtwRegister(&KernelAuditApiCallsGuid, 0LL, 0LL, &EtwApiCallsProvRegHandle);
  EtwRegister(&CVEAuditProviderGuid, 0LL, 0LL, &EtwCVEAuditProvRegHandle);
  EtwRegister(&ThreatIntProviderGuid, 0LL, 0LL, &EtwThreatIntProvRegHandle);
  EtwRegister(&MS_Windows_Security_LPAC_Provider, 0LL, 0LL, &EtwLpacProvRegHandle);
  EtwRegister(&SecurityMitigationsProviderGuid, 0LL, 0LL, &EtwSecurityMitigationsRegHandle);
  EtwRegister(
    &CpuStarvationProvGuid,
    (PETWENABLECALLBACK)EtwpCpuStarvationProvEnableCallback,
    0LL,
    &EtwCpuStarvationProvRegHandle);
  EtwRegister(&CpuPartitionProvGuid, 0LL, 0LL, &EtwCpuPartitionProvRegHandle);
  EtwRegister(&WorkQueueProvGuid, (PETWENABLECALLBACK)EtwpWorkQueueProvEnableCallback, 0LL, &EtwWorkQueueProvRegHandle);
  ++EtwpBootPhase;
  ZwUpdateWnfStateData(&WNF_ETW_SUBSYSTEM_INITIALIZED, 0LL, 0, 0LL, 0LL, 0, 0);
  EtwpTraceSystemInitialization();
  v21 = 0;
  if ( (int)guard_dispatch_icall_no_overrides(45LL, 4LL, &EtwpMaxPmcCounter, &v21) < 0 )
  {
    EtwpMaxPmcCounter = 8;
  }
  EtwpMaxProfilingSources = EtwpMaxPmcCounter;
  UcInitialize(1);
}
