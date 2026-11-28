/*
 * XREFs of PciReadDeviceConfig @ 0x14000B1F0
 * Callers:
 *     PciDevice_WaitWake @ 0x140003D30 (PciDevice_WaitWake.c)
 *     PciAdjustPmeEnable @ 0x14000412C (PciAdjustPmeEnable.c)
 *     PciDevice_WakeTriggered @ 0x1400081C0 (PciDevice_WakeTriggered.c)
 *     PciEnablePme @ 0x140008448 (PciEnablePme.c)
 *     PciProgramMsiInterrupt @ 0x1400089F0 (PciProgramMsiInterrupt.c)
 *     PciProgramMsiXInterrupt @ 0x140008C30 (PciProgramMsiXInterrupt.c)
 *     ExpressRestorePortRegisters @ 0x140008FD0 (ExpressRestorePortRegisters.c)
 *     PciConnectDevice @ 0x140009728 (PciConnectDevice.c)
 *     PciPmeInterface_GetInformation @ 0x140009900 (PciPmeInterface_GetInformation.c)
 *     PciProgramInterruptResource @ 0x1400099D4 (PciProgramInterruptResource.c)
 *     ExpressCheckForPendingTransactions @ 0x140009B80 (ExpressCheckForPendingTransactions.c)
 *     PciPmeInterface_UpdateEnable @ 0x140009FA0 (PciPmeInterface_UpdateEnable.c)
 *     PciMaskMsiXInterrupt @ 0x14000A0FC (PciMaskMsiXInterrupt.c)
 *     PciRestoreDeviceRegisters @ 0x14000A2A8 (PciRestoreDeviceRegisters.c)
 *     PciPowerDownDeviceByPolicy @ 0x14000A690 (PciPowerDownDeviceByPolicy.c)
 *     PciDisableInterrupts @ 0x14000A910 (PciDisableInterrupts.c)
 *     PciSetHardwarePowerStatePreamble @ 0x14000ABA0 (PciSetHardwarePowerStatePreamble.c)
 *     PciStallForPowerChange @ 0x14000AF50 (PciStallForPowerChange.c)
 *     PciMaskMsiInterrupt @ 0x14000B5E4 (PciMaskMsiInterrupt.c)
 *     PciDisconnectDevice @ 0x14000B900 (PciDisconnectDevice.c)
 *     ExpressSavePortRegisters @ 0x14000C300 (ExpressSavePortRegisters.c)
 *     PciGetSaveRestoreData @ 0x14000CF6C (PciGetSaveRestoreData.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x14000EA0C (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSaveTphRequesterCapability @ 0x14000ED58 (ExpressSaveTphRequesterCapability.c)
 *     ExpressSaveTphStEntries @ 0x14000EF58 (ExpressSaveTphStEntries.c)
 *     PciResizableBarSetSize @ 0x14000FB40 (PciResizableBarSetSize.c)
 *     PciFpbPdopUpdateHardware @ 0x140010C80 (PciFpbPdopUpdateHardware.c)
 *     PciFpbPdopWriteDescriptor @ 0x140010DC0 (PciFpbPdopWriteDescriptor.c)
 *     PciType1_GetResources @ 0x140012AC0 (PciType1_GetResources.c)
 *     PciType0_GetResources @ 0x140012E30 (PciType0_GetResources.c)
 *     PciGetResourcesForVfs @ 0x140013190 (PciGetResourcesForVfs.c)
 *     ExpressSaveLtrCapability @ 0x140014470 (ExpressSaveLtrCapability.c)
 *     PciFpbPdoReadCapabilityByOffset @ 0x1400148A0 (PciFpbPdoReadCapabilityByOffset.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x140014B84 (ExpressCompatibilityRestorePortRegisters.c)
 *     PciType1_GetRequirements @ 0x1400172E0 (PciType1_GetRequirements.c)
 *     PciProbeDeviceConfig @ 0x1400178B4 (PciProbeDeviceConfig.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1400194CC (PciEarlyRestoreSkipAllowed.c)
 *     PciGetHardwarePowerState @ 0x14001A8B4 (PciGetHardwarePowerState.c)
 *     PciDeviceEnableAtomics @ 0x14001AC78 (PciDeviceEnableAtomics.c)
 *     PciProgramHtMsiMapCapability @ 0x14001BF14 (PciProgramHtMsiMapCapability.c)
 *     PciCollectAerErrorInfo @ 0x140020818 (PciCollectAerErrorInfo.c)
 *     PciCheckDevicePathBusMasterEnabled @ 0x140021284 (PciCheckDevicePathBusMasterEnabled.c)
 *     PciBridgeOnVGAPath @ 0x140021310 (PciBridgeOnVGAPath.c)
 *     PciDeviceDisableAtomics @ 0x140023198 (PciDeviceDisableAtomics.c)
 *     PciDebugDevicePowerCallback @ 0x1400236F0 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x14002382C (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x140023A20 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x140023BF8 (PciEarlyRestoreExecuteRestore.c)
 *     PciBus_ConventionalWakeTriggered @ 0x140024EC0 (PciBus_ConventionalWakeTriggered.c)
 *     PciResetBridge @ 0x1400265F8 (PciResetBridge.c)
 *     ExpressApplyHPXSettings @ 0x14002A04C (ExpressApplyHPXSettings.c)
 *     PciConfigureIdeController @ 0x14002BDD4 (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x14002BF10 (PciNativeIdeInterface_InterruptControl.c)
 *     ExpressDisableSvm @ 0x14002C850 (ExpressDisableSvm.c)
 *     ExpressEnablePri @ 0x14002C918 (ExpressEnablePri.c)
 *     ExpressEnableSvm @ 0x14002CA34 (ExpressEnableSvm.c)
 *     ExpressQueryAts @ 0x14002CB50 (ExpressQueryAts.c)
 *     ExpressQueryPasid @ 0x14002CBE0 (ExpressQueryPasid.c)
 *     ExpressQueryPri @ 0x14002CC70 (ExpressQueryPri.c)
 *     ExpressReadEnabledSvmCapabilities @ 0x14002CD3C (ExpressReadEnabledSvmCapabilities.c)
 *     ExpressSetPasidControl @ 0x14002CED0 (ExpressSetPasidControl.c)
 *     ExpressSetPriControl @ 0x14002CF80 (ExpressSetPriControl.c)
 *     ExpressBridgeClearDpcStaleTriggerStatus @ 0x14002D1AC (ExpressBridgeClearDpcStaleTriggerStatus.c)
 *     ExpressBridgeFindPcTriggeredDevice @ 0x14002D2E0 (ExpressBridgeFindPcTriggeredDevice.c)
 *     ExpressPcProcessWorkQueueItem @ 0x14002D6C0 (ExpressPcProcessWorkQueueItem.c)
 *     PciNpemControlInterface_QueryNpemControl @ 0x14002F780 (PciNpemControlInterface_QueryNpemControl.c)
 *     PciNpemControlReadModifyWriteSync @ 0x14002F960 (PciNpemControlReadModifyWriteSync.c)
 *     PciAccessRom @ 0x140030D10 (PciAccessRom.c)
 *     PciType2_GetResources @ 0x1400322E0 (PciType2_GetResources.c)
 *     PciDisableSriovDecodes @ 0x140032788 (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x14003280C (PciEnableSriovDecodes.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x140033064 (PciVerifierEnsureTreeConsistancy.c)
 *     PciInitWheaErrorPacket @ 0x1400332A8 (PciInitWheaErrorPacket.c)
 *     ExpressProcessSerialNumberCapability @ 0x14004F830 (ExpressProcessSerialNumberCapability.c)
 *     PciApplyDeviceSpecificHacks @ 0x14004FBBC (PciApplyDeviceSpecificHacks.c)
 *     ExpressProcessExtendedPortCapabilities @ 0x1400506D0 (ExpressProcessExtendedPortCapabilities.c)
 *     PciBridgeInterface_Constructor @ 0x140052560 (PciBridgeInterface_Constructor.c)
 *     PciCfgCaptureHtCapabilitySize @ 0x140055940 (PciCfgCaptureHtCapabilitySize.c)
 *     PciCfgCaptureTphCapabilitySize @ 0x1400559B0 (PciCfgCaptureTphCapabilitySize.c)
 *     PciCfgCaptureVcCapabilitySize @ 0x140055A40 (PciCfgCaptureVcCapabilitySize.c)
 *     PciAgpTargetInterface_Constructor @ 0x140055CA0 (PciAgpTargetInterface_Constructor.c)
 *     PciGetVcResourceControlRegisters @ 0x140056310 (PciGetVcResourceControlRegisters.c)
 *     PciDevice_Stop @ 0x140057670 (PciDevice_Stop.c)
 *     PciFunctionLevelDeviceReset @ 0x140059AC8 (PciFunctionLevelDeviceReset.c)
 *     PciIsSecondaryBusResetSupported @ 0x140059C74 (PciIsSecondaryBusResetSupported.c)
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 *     PciProcessPowerCapability @ 0x14005AD84 (PciProcessPowerCapability.c)
 *     ExpressCheckDeviceOnRootPort @ 0x14005BEE4 (ExpressCheckDeviceOnRootPort.c)
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x14005BFC8 (ExpressCompatibilitySaveExtendedCapabilities.c)
 *     ExpressProcessAerCapability @ 0x14005C548 (ExpressProcessAerCapability.c)
 *     ExpressProcessAriCapability @ 0x14005C6FC (ExpressProcessAriCapability.c)
 *     ExpressProcessDvsecCapability @ 0x14005C780 (ExpressProcessDvsecCapability.c)
 *     PciFpgaControlInterface_ControlErrorReporting @ 0x14005F320 (PciFpgaControlInterface_ControlErrorReporting.c)
 *     PciAtsInterface_Constructor @ 0x140060040 (PciAtsInterface_Constructor.c)
 *     PciAtsInterface_SetAts @ 0x140060120 (PciAtsInterface_SetAts.c)
 *     ExpressPcWaitForRootPort @ 0x140061E00 (ExpressPcWaitForRootPort.c)
 *     PciAssignSlotResources @ 0x140062840 (PciAssignSlotResources.c)
 *     PciNpemControlInit @ 0x1400631C4 (PciNpemControlInit.c)
 *     PciRcecInterface_Constructor @ 0x140064AA0 (PciRcecInterface_Constructor.c)
 *     PciSetDeviceAcsScenarios @ 0x1400663E8 (PciSetDeviceAcsScenarios.c)
 *     PciVirtualization_EnableVirtualization @ 0x140066940 (PciVirtualization_EnableVirtualization.c)
 *     PciScanBusCompletion @ 0x14006D9A4 (PciScanBusCompletion.c)
 *     PciProcessInitialConfig @ 0x14007226C (PciProcessInitialConfig.c)
 *     PciIsFunctionLevelResetSupported @ 0x140074ED0 (PciIsFunctionLevelResetSupported.c)
 *     PciProcessInterruptDescriptor @ 0x1400761D8 (PciProcessInterruptDescriptor.c)
 *     PciSaveCapabilityPointers @ 0x14007944C (PciSaveCapabilityPointers.c)
 *     ExpressProcessNewPort @ 0x14007B4D8 (ExpressProcessNewPort.c)
 *     ExpressProcessPortRegisters @ 0x14007B95C (ExpressProcessPortRegisters.c)
 *     PciGetInterruptRequirement @ 0x14007D718 (PciGetInterruptRequirement.c)
 *     PciBuildCurrentResourceList @ 0x14007D9C4 (PciBuildCurrentResourceList.c)
 *     PciGetDeviceSupportedLinkSubState @ 0x14007E288 (PciGetDeviceSupportedLinkSubState.c)
 *     PciApplyInitialHacks @ 0x14007F244 (PciApplyInitialHacks.c)
 *     PciDeviceHasBootConfiguration @ 0x14007FB84 (PciDeviceHasBootConfiguration.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x140080950 (PciIsNonHotplugBridgeWithNoChildren.c)
 *     PciFpbPdoInitializeNode @ 0x140081B4C (PciFpbPdoInitializeNode.c)
 *     PciValidateMsiXMemorySpaceStructures @ 0x140081DA0 (PciValidateMsiXMemorySpaceStructures.c)
 *     PciCfgCaptureMsiCapabilitySize @ 0x1400830A0 (PciCfgCaptureMsiCapabilitySize.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x140083EF4 (ExpressInitializeNewCompatibilityPort.c)
 *     ExpressProcessSriovCapability @ 0x14008481C (ExpressProcessSriovCapability.c)
 *     PciResizableBarInitialize @ 0x1400850F8 (PciResizableBarInitialize.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1400863BC (ExpressSaveExtendedPortCapabilityPointers.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDDDD @ 0x14001D534 (WPP_RECORDER_SF_DDDDDD_ea_14001D534.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 *     memset @ 0x140034840 (memset.c)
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
  __int64 v14; // rax
  unsigned int v15; // r8d
  __int64 result; // rax
  __int64 v17; // rdx
  int v18; // ecx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rbx
  KIRQL v22; // r14
  _DWORD *v23; // r8
  __int64 InterruptTimePrecise; // rax
  unsigned int v25; // [rsp+60h] [rbp-68h]
  unsigned __int16 CurrentThreadId; // [rsp+70h] [rbp-58h]
  unsigned __int16 CurrentProcessId; // [rsp+78h] [rbp-50h]
  _QWORD v28[9]; // [rsp+80h] [rbp-48h] BYREF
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
    v28[0] = 0LL;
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
        InterruptTimePrecise = KeQueryInterruptTimePrecise(v28);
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
        v14 = KeQueryInterruptTimePrecise(v28);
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
    v15 = 256;
  if ( v6 + (unsigned int)v5 > v15 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_DDDDDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
        *(_DWORD *)(a1 + 36) & 0x1F,
        7,
        12,
        (__int64)&WPP_cd5fa9d375eb33698645c11310c46e53_Traceguids,
        *(_DWORD *)(a1 + 32),
        *(_DWORD *)(a1 + 36) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
        v6,
        v5,
        v15);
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
          v17 = (unsigned int)v5;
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
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), v6, 1uLL);
  }
  return result;
}
