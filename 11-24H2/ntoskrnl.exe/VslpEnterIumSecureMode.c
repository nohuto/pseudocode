/*
 * XREFs of VslpEnterIumSecureMode
 * Callers:
 *     DbgkCopyProcessDebugPort
 *     HalpPCIConfig
 *     HvlCollectLivedump
 *     HvlNotifyDebugDeviceAvailable
 *     HvlpEndSecurePageListIteration
 *     HvlPrepareForRootCrashdump
 *     HvlPrepareForSecureHibernate
 *     HvlResumeFromRootCrashdump
 *     KeQuerySecureSpeculationInformation
 *     MiApplyDriverHotPatch
 *     MiApplyDynamicFixupsToKernelAndHal
 *     MiApplyFunctionOverrideToBootDriver
 *     MiApplyImportOptimizationToBootDriver
 *     MiApplyRetpolineToBootDriver
 *     MiCreateSlabAllocationsFromLoaderBlock
 *     MiInitializeLoadedModuleList
 *     MiProtectDriverSectionPte
 *     MmProtectDriverSection
 *     MmWriteSystemImageTracepoint
 *     NtDebugActiveProcess
 *     NtProtectVirtualMemory
 *     NtQueryInformationThread
 *     NtRemoveProcessDebug
 *     PipUnprotectDevice
 *     PspInitPhase3
 *     PsRegisterSyscallProvider
 *     PsRundownVsmEnclave
 *     PsTerminateVsmEnclave
 *     VslAbortLiveDump
 *     VslAccessPciDevice
 *     VslAllocateKernelShadowStack
 *     VslAllocateSecureHibernateResources
 *     VslApplyDynamicRelocations
 *     VslApplyHotPatch
 *     VslApplySecureImageFixups
 *     VslBindNtIum
 *     VslCallEnclave
 *     VslCaptureImageHotPatchMetadata
 *     VslCapturePgoData
 *     VslCaptureSecureImageIat
 *     VslCloseSecureHandle
 *     VslCompleteSecureDriverLoad
 *     VslConfigureDynamicMemory
 *     VslConfigureSecureAtsDevice
 *     VslConnectSwInterrupt
 *     VslCopyProtectedPage
 *     VslCreateEnclave
 *     VslCreateSecureAllocation
 *     VslCreateSecureImageSection
 *     VslCreateSecureProcess
 *     VslCreateSecureSection
 *     VslCreateSecureThread
 *     VslDebugProtectSecureProcessMemory
 *     VslDebugReadWriteSecureProcess
 *     VslDeleteSecureSection
 *     VslDetermineHotPatchType
 *     VslEnableKernelCfgTarget
 *     VslEnableOnDemandDebugWithResponse
 *     VslExchangeEntropy
 *     VslExecuteWorkItems
 *     VslExemptSecurePteRange
 *     VslFastFlushSecureRangeList
 *     VslFillSecureAllocation
 *     VslFinalizeLiveDumpInSk
 *     VslFinalizeSecureImageHash
 *     VslFinishSecureImageValidation
 *     VslFinishStartSecureProcessor
 *     VslFlushEntireTb
 *     VslFlushSecureAddressSpace
 *     VslFreeKernelShadowStack
 *     VslFreeSecureHibernateResources
 *     VslFreeSecureImageIat
 *     VslGetEtwDebugId
 *     VslGetNestedPageProtectionFlags
 *     VslGetOnDemandDebugChallenge
 *     VslGetSecurePageList
 *     VslGetSecurePciDeviceAlternateFunctionNumberForVtl0Dma
 *     VslGetSecurePciDeviceBootConfiguration
 *     VslGetSecurePciEnabled
 *     VslGetSecurePebAddress
 *     VslGetSetSecureContext
 *     VslInitFunctionOverrideCapabilities
 *     VslInitializeEnclave
 *     VslInitializeSecureKernelCfg
 *     VslInitializeSecurePool
 *     VslInitializeSecureProcess
 *     VslInitializeSyscallProviders
 *     VslIsEncryptionKeyAvailable
 *     VslIsTrustletRunning
 *     VslIumEfiRuntimeService
 *     VslIumEtwEnableCallback
 *     VslKernelShadowStackAssist
 *     VslLiveDumpCaptureProcess
 *     VslLiveDumpQuerySecondaryDataSize
 *     VslLoadEnclaveData
 *     VslLoadEnclaveModule
 *     VslMakeCodeCatalog
 *     VslMakeProtectedPageExecutable
 *     VslMapKernelScpPages
 *     VslNotifyShutdown
 *     VslObtainHotPatchUndoTable
 *     VslpAddLiveDumpBufferChunk
 *     VslpConnectedStandbyPoCallback
 *     VslpConnectedStandbyWnfCallback
 *     VslpIumPhase0Initialize
 *     VslpIumPhase4Initialize
 *     VslpKsrEnterIumSecureMode
 *     VslpLiveDumpStart
 *     VslPrepareDriverForPatch
 *     VslPrepareSecureImageRelocations
 *     VslProvisionDumpEncryption
 *     VslpSecureKernelPeriodicTick
 *     VslpSetupLiveDumpBuffer
 *     VslQueryActiveSecurePatches
 *     VslQueryPrivilegedAccessedState
 *     VslQueryRuntimeAttestationReport
 *     VslQuerySecureDevice
 *     VslQuerySecureKernelProfileInformation
 *     VslQueryTrustedAppRuntimeInformation
 *     VslQueryTscAdjustment
 *     VslQueryVirtualMemory
 *     VslReapplyBootIndirectPatches
 *     VslReapplyImportOptimizationForDriverVerifier
 *     VslReclaimPartitionPages
 *     VslRegisterBootDrivers
 *     VslRegisterLogPages
 *     VslRegisterProtectedPage
 *     VslRegisterSecurePatch
 *     VslRegisterSecureSystemProcess
 *     VslRegisterSyscallProviderServiceTableMetadata
 *     VslRelaxQuotas
 *     VslRelocateImage
 *     VslRemoveProtectedPage
 *     VslReportBugCheckProgress
 *     VslRequestSecureKernelDebuggerBreakIn
 *     VslRequestSecureThreadExit
 *     VslReserveProtectedPages
 *     VslResetKernelShadowStack
 *     VslRetrieveMailbox
 *     VslRevokeSyscallProviderServiceTables
 *     VslRundownSecureProcess
 *     VslSendDebugAttachNotifications
 *     VslSetCodeIntegrityPolicy
 *     VslSetPlaceholderPages
 *     VslSetPrivilegedPte
 *     VslSlowFlushSecureRangeList
 *     VslStartSecurePageIteration
 *     VslStartSecureProcessor
 *     VslStartSecureThread
 *     VslSvcEnterIumSecureMode
 *     VslSwapHiberShadowStacks
 *     VslSynchronizeXSave
 *     VslTerminateSecureServices
 *     VslTerminateSecureThread
 *     VslTestRoutine
 *     VslTransferSecureImageVersionResource
 *     VslTransformDumpKey
 *     VslUnloadSecureDriver
 *     VslUpdateFreezeTimeBias
 *     VslValidateDynamicCodePages
 *     VslValidateSecureImagePages
 *     VslVerifyPage
 *     VslWriteProtectedPage
 * Callees:
 *     __security_check_cookie
 *     EtwTraceEnterVtl1
 *     EtwTraceExitVtl1
 *     EtwTraceKernelEvent
 *     HvlSwitchToVsmVtl1
 *     KeAreInterruptsEnabled
 *     KeLeaveCriticalRegionThread
 *     KeReleaseSemaphore
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     PsDispatchIumService
 *     VslpDispatchIumSyscall
 */

__int64 __fastcall VslpEnterIumSecureMode(unsigned __int8 a1, __int16 a2, int a3, __int64 a4)
{
  __int64 v4; // r13
  bool v5; // si
  char v6; // di
  __int16 v7; // r14
  __int16 v10; // r15
  unsigned int CurrentRunTime; // ebp
  struct _KTHREAD *CurrentThread; // rbp
  unsigned __int8 v13; // al
  int *p_SecureThreadCookie; // rcx
  NTSTATUS v15; // r15d
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  char v19; // al
  char v20; // cl
  unsigned __int8 v21; // bl
  char PreviousMode; // di
  __int64 CurrentIrql; // r13
  char v25; // [rsp+30h] [rbp-78h]
  _WORD v27[2]; // [rsp+34h] [rbp-74h] BYREF
  _WORD v28[2]; // [rsp+38h] [rbp-70h] BYREF
  unsigned int v29; // [rsp+3Ch] [rbp-6Ch]
  __int64 v30; // [rsp+40h] [rbp-68h]
  _QWORD v31[2]; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v32[2]; // [rsp+58h] [rbp-50h] BYREF

  v5 = 0;
  v6 = 0;
  v7 = a1;
  LOBYTE(v4) = 15;
  v25 = 0;
  v30 = v4;
  v10 = a2;
  if ( !*(_QWORD *)&HvlpVsmVtlCallVa )
  {
    return 3221225629LL;
  }
  *(_BYTE *)a4 = a1;
  *(_WORD *)(a4 + 2) = a2;
  CurrentRunTime = KeGetCurrentThread()[1].CurrentRunTime;
  v29 = CurrentRunTime;
  if ( a1 > 2u )
  {
    if ( (BYTE4(xmmword_140FC7B10) & 8) != 0 )
    {
      EtwTraceEnterVtl1(a1, a2);
      HvlSwitchToVsmVtl1(0LL, (__int64 *)a4, CurrentRunTime);
      EtwTraceExitVtl1(v7, v10);
    }
    else
    {
      HvlSwitchToVsmVtl1(0LL, (__int64 *)a4, CurrentRunTime);
    }
    if ( *(char *)(a4 + 1) < 0 )
    {
      __debugbreak();
      *(_BYTE *)(a4 + 1) &= ~0x80u;
    }
    return 0LL;
  }
  if ( !KeAreInterruptsEnabled() )
  {
    if ( VslVsmEnabled )
    {
      CurrentIrql = KeGetCurrentIrql();
      v30 = CurrentIrql;
      __writecr8(0xFuLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
      }
    }
  }
  CurrentThread = KeGetCurrentThread();
  v13 = KeGetCurrentIrql();
  if ( (_BYTE)v7 == 1 )
  {
    *(_DWORD *)(a4 + 4) = a3;
  }
  else
  {
    p_SecureThreadCookie = (int *)&CurrentThread->SecureThreadCookie;
    if ( a3 )
    {
      *(_DWORD *)(a4 + 4) = a3;
    }
    else if ( v13 < 2u )
    {
      if ( *p_SecureThreadCookie )
      {
        a3 = *p_SecureThreadCookie;
        *(_DWORD *)(a4 + 4) = *p_SecureThreadCookie;
      }
      else
      {
        *(_DWORD *)(a4 + 4) = 0;
        if ( VslVsmEnabled )
        {
          v6 = 1;
        }
      }
    }
    else
    {
      *(_DWORD *)(a4 + 4) = 0;
      a3 = 1;
    }
    v5 = *p_SecureThreadCookie == 0;
  }
  if ( v13 == 1 )
  {
    v5 = 1;
LABEL_12:
    --CurrentThread->KernelApcDisable;
    goto LABEL_13;
  }
  if ( v13 >= 2u )
  {
    v5 = 0;
    goto LABEL_13;
  }
  if ( v5 )
  {
    goto LABEL_12;
  }
LABEL_13:
  if ( !v6 )
  {
    while ( 1 )
    {
      if ( (BYTE4(xmmword_140FC7B10) & 8) != 0 )
      {
        v27[1] = v10;
        v31[0] = v27;
        v27[0] = v7;
        v31[1] = 4LL;
        EtwTraceKernelEvent((unsigned int)v31, 1, -1610612728, 1353, 5249282);
        HvlSwitchToVsmVtl1(0LL, (__int64 *)a4, v29);
        v15 = *(_DWORD *)(a4 + 8);
        v28[1] = a2;
        v28[0] = v7;
        v32[0] = v28;
        v32[1] = 4LL;
        EtwTraceKernelEvent((unsigned int)v32, 1, -1610612728, 1354, 5249282);
      }
      else
      {
        HvlSwitchToVsmVtl1(0LL, (__int64 *)a4, v29);
        v15 = *(_DWORD *)(a4 + 8);
      }
      v19 = *(_BYTE *)(a4 + 1);
      if ( v19 < 0 )
      {
        __debugbreak();
        *(_BYTE *)(a4 + 1) &= ~0x80u;
        v19 = *(_BYTE *)(a4 + 1);
      }
      if ( v19 == 1 )
      {
LABEL_32:
        if ( v25 )
        {
          KeReleaseSemaphore(&VslpIumThreadSemaphore, 0, 1, 0);
        }
        goto LABEL_34;
      }
      if ( v19 == 6 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0LL);
        }
        __writecr8(0LL);
        goto LABEL_32;
      }
      if ( (_BYTE)v7 == 1 || !a3 )
      {
        CurrentThread->SecureThreadCookie = *(_DWORD *)(a4 + 4);
      }
      v20 = *(_BYTE *)(a4 + 1);
      if ( v20 == 3 )
      {
LABEL_24:
        if ( *(unsigned __int16 *)(a4 + 2) < (unsigned int)xmmword_1412018D0 )
        {
          PreviousMode = CurrentThread->PreviousMode;
          if ( v20 == 3 )
          {
            CurrentThread->PreviousMode = 0;
          }
          *(_QWORD *)(a4 + 8) = (int)VslpDispatchIumSyscall(
                                       (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))(KeServiceDescriptorTable
                                                                                              + (*(int *)(KeServiceDescriptorTable + 4LL * *(unsigned __int16 *)(a4 + 2)) >> 4)),
                                       (_QWORD *)(a4 + 8),
                                       *(_BYTE *)(KeServiceDescriptorTable + 4LL * *(unsigned __int16 *)(a4 + 2)) & 0xF);
          CurrentThread->PreviousMode = PreviousMode;
        }
        else
        {
          *(_QWORD *)(a4 + 8) = -1073741796LL;
        }
        goto LABEL_26;
      }
      if ( !v20 )
      {
        break;
      }
      if ( v20 == 2 )
      {
        if ( CurrentThread->PreviousMode )
        {
          goto LABEL_24;
        }
        *(_QWORD *)(a4 + 8) = -1073741776LL;
      }
      else if ( v20 == 5 )
      {
        break;
      }
LABEL_26:
      if ( !a3 && (_BYTE)v7 != 1 )
      {
        CurrentThread->SecureThreadCookie = 0;
      }
      *(_BYTE *)a4 = 0;
      *(_WORD *)(a4 + 2) = 0;
LABEL_28:
      v10 = a2;
    }
    PsDispatchIumService(a4, v16, v17, v18);
    goto LABEL_26;
  }
  v15 = KeWaitForSingleObject(&VslpIumThreadSemaphore, Executive, 0, 0, 0LL);
  if ( v15 >= 0 )
  {
    v25 = 1;
    goto LABEL_28;
  }
LABEL_34:
  if ( v5 )
  {
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  v21 = v30;
  if ( (_BYTE)v30 != 15 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v30);
    }
    __writecr8(v21);
  }
  return (unsigned int)v15;
}
