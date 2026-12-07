/*
 * XREFs of PciReadDeviceConfig
 * Callers:
 *     ExpressApplyHPXSettings
 *     ExpressBridgeClearDpcStaleTriggerStatus
 *     ExpressBridgeFindPcTriggeredDevice
 *     ExpressCheckDeviceOnRootPort
 *     ExpressCheckForPendingTransactions
 *     ExpressCompatibilityRestorePortRegisters
 *     ExpressCompatibilitySaveExtendedCapabilities
 *     ExpressCompatibilitySavePortRegisters
 *     ExpressDisableSvm
 *     ExpressEnablePri
 *     ExpressEnableSvm
 *     ExpressInitializeNewCompatibilityPort
 *     ExpressPcProcessWorkQueueItem
 *     ExpressPcWaitForRootPort
 *     ExpressProcessAerCapability
 *     ExpressProcessAriCapability
 *     ExpressProcessDvsecCapability
 *     ExpressProcessExtendedPortCapabilities
 *     ExpressProcessNewPort
 *     ExpressProcessPortRegisters
 *     ExpressProcessSerialNumberCapability
 *     ExpressProcessSriovCapability
 *     ExpressQueryAts
 *     ExpressQueryPasid
 *     ExpressQueryPri
 *     ExpressReadEnabledSvmCapabilities
 *     ExpressRestorePortRegisters
 *     ExpressSaveExtendedPortCapabilityPointers
 *     ExpressSaveLtrCapability
 *     ExpressSavePortRegisters
 *     ExpressSaveTphRequesterCapability
 *     ExpressSaveTphStEntries
 *     ExpressSetPasidControl
 *     ExpressSetPriControl
 *     PciAccessRom
 *     PciAdjustPmeEnable
 *     PciAgpTargetInterface_Constructor
 *     PciApplyDeviceSpecificHacks
 *     PciApplyInitialHacks
 *     PciAssignSlotResources
 *     PciAtsInterface_Constructor
 *     PciAtsInterface_SetAts
 *     PciBridgeInterface_Constructor
 *     PciBridgeOnVGAPath
 *     PciBuildCurrentResourceList
 *     PciBus_ConventionalWakeTriggered
 *     PciCfgCaptureHtCapabilitySize
 *     PciCfgCaptureMsiCapabilitySize
 *     PciCfgCaptureTphCapabilitySize
 *     PciCfgCaptureVcCapabilitySize
 *     PciCheckDevicePathBusMasterEnabled
 *     PciCollectAerErrorInfo
 *     PciConfigureIdeController
 *     PciConnectDevice
 *     PciDebugDevicePowerCallback
 *     PciDevice_Stop
 *     PciDevice_WaitWake
 *     PciDevice_WakeTriggered
 *     PciDeviceDisableAtomics
 *     PciDeviceEnableAtomics
 *     PciDeviceHasBootConfiguration
 *     PciDisableInterrupts
 *     PciDisableSriovDecodes
 *     PciDisconnectDevice
 *     PciEarlyRestoreBus
 *     PciEarlyRestoreDevice
 *     PciEarlyRestoreExecuteRestore
 *     PciEarlyRestoreSkipAllowed
 *     PciEnablePme
 *     PciEnableSriovDecodes
 *     PciFpbPdoInitializeNode
 *     PciFpbPdopUpdateHardware
 *     PciFpbPdopWriteDescriptor
 *     PciFpbPdoReadCapabilityByOffset
 *     PciFpgaControlInterface_ControlErrorReporting
 *     PciFunctionLevelDeviceReset
 *     PciGetDeviceSupportedLinkSubState
 *     PciGetHardwarePowerState
 *     PciGetInterruptRequirement
 *     PciGetResourcesForVfs
 *     PciGetSaveRestoreData
 *     PciGetVcResourceControlRegisters
 *     PciInitWheaErrorPacket
 *     PciIsFunctionLevelResetSupported
 *     PciIsNonHotplugBridgeWithNoChildren
 *     PciIsSecondaryBusResetSupported
 *     PciMaskMsiInterrupt
 *     PciMaskMsiXInterrupt
 *     PciNativeIdeInterface_InterruptControl
 *     PciNpemControlInit
 *     PciNpemControlInterface_QueryNpemControl
 *     PciNpemControlReadModifyWriteSync
 *     PciPmeInterface_GetInformation
 *     PciPmeInterface_UpdateEnable
 *     PciPowerDownDeviceByPolicy
 *     PciProbeDeviceConfig
 *     PciProcessInitialConfig
 *     PciProcessInterruptDescriptor
 *     PciProcessNewDevice
 *     PciProcessPowerCapability
 *     PciProgramHtMsiMapCapability
 *     PciProgramInterruptResource
 *     PciProgramMsiInterrupt
 *     PciProgramMsiXInterrupt
 *     PciRcecInterface_Constructor
 *     PciResetBridge
 *     PciResizableBarInitialize
 *     PciResizableBarSetSize
 *     PciRestoreDeviceRegisters
 *     PciSaveCapabilityPointers
 *     PciScanBusCompletion
 *     PciSetDeviceAcsScenarios
 *     PciSetHardwarePowerStatePreamble
 *     PciStallForPowerChange
 *     PciType0_GetResources
 *     PciType1_GetRequirements
 *     PciType1_GetResources
 *     PciType2_GetResources
 *     PciValidateMsiXMemorySpaceStructures
 *     PciVerifierEnsureTreeConsistancy
 *     PciVirtualization_EnableVirtualization
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     WPP_RECORDER_SF_DDDDDD
 */

__int64 __fastcall PciReadDeviceConfig(__int64 a1, unsigned __int8 *a2, unsigned int a3, unsigned int a4)
{
  int v4; // esi
  size_t v5; // rbp
  unsigned int v6; // edi
  unsigned int v9; // r12d
  unsigned int v10; // r13d
  __int64 v11; // r14
  __int64 v12; // rdi
  unsigned int v13; // edx
  ULONG64 v14; // rax
  unsigned int v15; // r8d
  __int64 result; // rax
  __int64 v17; // rdx
  int v18; // ecx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rbx
  KIRQL v22; // r14
  _DWORD *v23; // r8
  ULONG64 InterruptTimePrecise; // rax
  unsigned int v25; // [rsp+60h] [rbp-68h]
  unsigned __int16 CurrentThreadId; // [rsp+70h] [rbp-58h]
  unsigned __int16 CurrentProcessId; // [rsp+78h] [rbp-50h]
  unsigned __int64 QpcTimeStamp[9]; // [rsp+80h] [rbp-48h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+0h]
  unsigned __int16 CurrentProcessorNumber; // [rsp+D0h] [rbp+8h]
  KIRQL v32; // [rsp+E8h] [rbp+20h]
  unsigned int v33; // [rsp+E8h] [rbp+20h]

  v4 = 0;
  v5 = a4;
  v6 = a3;
  v9 = -1;
  v10 = 0;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v11 = *(_QWORD *)(a1 + 80);
    QpcTimeStamp[0] = 0LL;
    if ( v11 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
      v32 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
      v10 = *(_DWORD *)(v11 + 36);
      if ( v10
        && (v25 = (v10 - 1) % PciCfgAccessLogSize, v12 = *(_QWORD *)(v11 + 40) + 48LL * v25, (*(_DWORD *)v12 & 2) != 0)
        && (*(_DWORD *)v12 & 1) != 0
        && *(_DWORD *)(v12 + 4) == __PAIR32__(CurrentProcessId, CurrentProcessorNumber)
        && *(_WORD *)(v12 + 8) == CurrentThreadId
        && *(void **)(v12 + 40) == retaddr )
      {
        InterruptTimePrecise = KeQueryInterruptTimePrecise(QpcTimeStamp);
        ++*(_DWORD *)(v12 + 20);
        *(_QWORD *)(v12 + 32) = InterruptTimePrecise;
        v10 = *(_DWORD *)(v11 + 36) - 1;
        *(_WORD *)(v12 + 10) = a3;
        *(_WORD *)(v12 + 12) = v5;
      }
      else
      {
        v13 = v10 % PciCfgAccessLogSize;
        *(_DWORD *)(v11 + 36) = v10 + 1;
        v25 = v13;
        v12 = *(_QWORD *)(v11 + 40) + 48LL * v13;
        *(_WORD *)(v12 + 4) = CurrentProcessorNumber;
        *(_DWORD *)v12 = 3;
        *(_WORD *)(v12 + 10) = a3;
        *(_WORD *)(v12 + 12) = v5;
        *(_QWORD *)(v12 + 40) = retaddr;
        *(_WORD *)(v12 + 6) = CurrentProcessId;
        *(_WORD *)(v12 + 8) = CurrentThreadId;
        v14 = KeQueryInterruptTimePrecise(QpcTimeStamp);
        *(_QWORD *)(v12 + 24) = v14;
        *(_QWORD *)(v12 + 32) = v14;
        *(_DWORD *)(v12 + 20) = 1;
      }
      *(_DWORD *)v12 &= ~4u;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v11 + 8));
      KeLowerIrql(v32);
      v9 = v25;
      v6 = a3;
    }
  }
  v15 = 4096;
  if ( (*(_DWORD *)(a1 + 1688) & 0x10000) == 0 )
  {
    v15 = 256;
  }
  if ( v6 + (unsigned int)v5 > v15 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_DDDDDD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
        *(_DWORD *)(a1 + 36) & 0x1F,
        7u,
        0xCu,
        (LPGUID)&WPP_cd5fa9d375eb33698645c11310c46e53_Traceguids,
        *(_DWORD *)(a1 + 32),
        *(_DWORD *)(a1 + 36) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
        v6,
        v5,
        v15);
    }
    return (__int64)memset(a2, 255, v5);
  }
  else
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, unsigned int, _DWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 32LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 32),
               *(unsigned int *)(a1 + 36),
               a2,
               v6,
               v5);
    v33 = result;
    if ( v9 != -1 )
    {
      if ( a2 && (_DWORD)v5 )
      {
        v17 = 4LL;
        if ( (unsigned int)v5 < 4 )
        {
          v17 = (unsigned int)v5;
        }
        v18 = 0;
        do
        {
          v19 = *a2++;
          v20 = v19 << v18;
          v18 += 8;
          v4 |= v20;
          --v17;
        }
        while ( v17 );
      }
      v21 = *(_QWORD *)(a1 + 80);
      v22 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v21 + 8));
      if ( *(_DWORD *)(v21 + 36) - v10 <= PciCfgAccessLogSize )
      {
        v23 = (_DWORD *)(*(_QWORD *)(v21 + 40) + 48LL * v9);
        *v23 |= 4u;
        v23[4] = v4;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v21 + 8));
      KeLowerIrql(v22);
      result = v33;
      v6 = a3;
    }
    if ( (_DWORD)result != (_DWORD)v5 )
    {
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), v6, 1uLL);
    }
  }
  return result;
}
