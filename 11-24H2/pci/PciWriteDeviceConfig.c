/*
 * XREFs of PciWriteDeviceConfig @ 0x140009BC0
 * Callers:
 *     PciAdjustPmeEnable @ 0x14000412C (PciAdjustPmeEnable.c)
 *     PciEnablePme @ 0x140008448 (PciEnablePme.c)
 *     PciBridgeInterface_ObffControl @ 0x140008570 (PciBridgeInterface_ObffControl.c)
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x1400086D4 (ExpressEnableDisableDownstreamLinkStatesForRetrain.c)
 *     ExpressPortObffEnable @ 0x1400087C8 (ExpressPortObffEnable.c)
 *     PciProgramMsiInterrupt @ 0x1400089F0 (PciProgramMsiInterrupt.c)
 *     PciProgramMsiXInterrupt @ 0x140008C30 (PciProgramMsiXInterrupt.c)
 *     ExpressRestorePortRegisters @ 0x140008FD0 (ExpressRestorePortRegisters.c)
 *     PciPowerDownDevice @ 0x14000948C (PciPowerDownDevice.c)
 *     PciConnectDevice @ 0x140009728 (PciConnectDevice.c)
 *     PciProgramInterruptResource @ 0x1400099D4 (PciProgramInterruptResource.c)
 *     PciPmeInterface_UpdateEnable @ 0x140009FA0 (PciPmeInterface_UpdateEnable.c)
 *     PciMaskMsiXInterrupt @ 0x14000A0FC (PciMaskMsiXInterrupt.c)
 *     PciRestoreDeviceRegisters @ 0x14000A2A8 (PciRestoreDeviceRegisters.c)
 *     PciPowerDownDeviceByPolicy @ 0x14000A690 (PciPowerDownDeviceByPolicy.c)
 *     PciSetHardwarePowerStateDispatch @ 0x14000BFCC (PciSetHardwarePowerStateDispatch.c)
 *     PciType0_SetResources @ 0x14000F3F0 (PciType0_SetResources.c)
 *     PciResizableBarSetSize @ 0x14000FB40 (PciResizableBarSetSize.c)
 *     PciFpbPdopUpdateHardware @ 0x140010C80 (PciFpbPdopUpdateHardware.c)
 *     PciFpbPdopWriteDescriptor @ 0x140010DC0 (PciFpbPdopWriteDescriptor.c)
 *     PciFpbPdoWriteCapabilityByOffset @ 0x140011170 (PciFpbPdoWriteCapabilityByOffset.c)
 *     PciType1_SetResources @ 0x140013BD0 (PciType1_SetResources.c)
 *     ExpressPortObffDisable @ 0x140013F64 (ExpressPortObffDisable.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x140014B84 (ExpressCompatibilityRestorePortRegisters.c)
 *     ExpressLinkDisableL0sL1State @ 0x140016C14 (ExpressLinkDisableL0sL1State.c)
 *     PciType1_GetRequirements @ 0x1400172E0 (PciType1_GetRequirements.c)
 *     PciProbeDeviceConfig @ 0x1400178B4 (PciProbeDeviceConfig.c)
 *     PciClearAerStatus @ 0x140017FAC (PciClearAerStatus.c)
 *     PciReconnectDevice @ 0x140018C8C (PciReconnectDevice.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x140018DDC (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciDeviceEnableAtomics @ 0x14001AC78 (PciDeviceEnableAtomics.c)
 *     PciUnconfigureTraditionalBusNumber @ 0x14001BB80 (PciUnconfigureTraditionalBusNumber.c)
 *     PciProgramHtMsiMapCapability @ 0x14001BF14 (PciProgramHtMsiMapCapability.c)
 *     PciBridgeRestoreAriForwarding @ 0x14001CC30 (PciBridgeRestoreAriForwarding.c)
 *     ExpressRestoreTphRequesterCapability @ 0x14001D6E0 (ExpressRestoreTphRequesterCapability.c)
 *     ExpressLinkEnableL0sL1State @ 0x14001E440 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x14001E718 (ExpressLinkEnableL0sState.c)
 *     PciUnconfigureTraditionalMemoryWindows @ 0x140021230 (PciUnconfigureTraditionalMemoryWindows.c)
 *     ExpressLinkEnableL0sL1StateNew @ 0x1400229BC (ExpressLinkEnableL0sL1StateNew.c)
 *     ExpressLinkEnableL0sStateNew @ 0x140022DBC (ExpressLinkEnableL0sStateNew.c)
 *     PciDeviceDisableAtomics @ 0x140023198 (PciDeviceDisableAtomics.c)
 *     PciBridgeInterface_AriForwardingEnable @ 0x1400232D0 (PciBridgeInterface_AriForwardingEnable.c)
 *     PciBridgeInterface_ControlErrorReporting @ 0x1400234D0 (PciBridgeInterface_ControlErrorReporting.c)
 *     PciBridgeInterface_SetLtrEnable @ 0x140023610 (PciBridgeInterface_SetLtrEnable.c)
 *     PciDebugDevicePowerCallback @ 0x1400236F0 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x14002382C (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x140023A20 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x140023BF8 (PciEarlyRestoreExecuteRestore.c)
 *     PciResetBridge @ 0x1400265F8 (PciResetBridge.c)
 *     ExpressApplyHPXSettings @ 0x14002A04C (ExpressApplyHPXSettings.c)
 *     PciConfigureIdeController @ 0x14002BDD4 (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x14002BF10 (PciNativeIdeInterface_InterruptControl.c)
 *     ExpressDisablePri @ 0x14002C754 (ExpressDisablePri.c)
 *     ExpressEnablePri @ 0x14002C918 (ExpressEnablePri.c)
 *     ExpressSetAtsControl @ 0x14002CE7C (ExpressSetAtsControl.c)
 *     ExpressSetPasidControl @ 0x14002CED0 (ExpressSetPasidControl.c)
 *     ExpressSetPriControl @ 0x14002CF80 (ExpressSetPriControl.c)
 *     ExpressPcClearInterruptStatus @ 0x14002D5E4 (ExpressPcClearInterruptStatus.c)
 *     ExpressPcClearTriggerStatus @ 0x14002D624 (ExpressPcClearTriggerStatus.c)
 *     PciNpemControlReadModifyWriteSync @ 0x14002F960 (PciNpemControlReadModifyWriteSync.c)
 *     PciAccessRom @ 0x140030D10 (PciAccessRom.c)
 *     PciType2_SetResources @ 0x1400325B0 (PciType2_SetResources.c)
 *     PciDisableSriovDecodes @ 0x140032788 (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x14003280C (PciEnableSriovDecodes.c)
 *     PciApplyDeviceSpecificHacks @ 0x14004FBBC (PciApplyDeviceSpecificHacks.c)
 *     PciExtendBusNumberRange @ 0x1400543C4 (PciExtendBusNumberRange.c)
 *     PciFunctionLevelDeviceReset @ 0x140059AC8 (PciFunctionLevelDeviceReset.c)
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 *     PciProcessPowerCapability @ 0x14005AD84 (PciProcessPowerCapability.c)
 *     ExpressProcessAerCapability @ 0x14005C548 (ExpressProcessAerCapability.c)
 *     PciFpgaControlInterface_ControlErrorReporting @ 0x14005F320 (PciFpgaControlInterface_ControlErrorReporting.c)
 *     PciPtmControlInterface_Disable @ 0x140063C40 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x140063E00 (PciPtmControlInterface_Enable.c)
 *     PciSetDeviceAcsScenarios @ 0x1400663E8 (PciSetDeviceAcsScenarios.c)
 *     PciVirtualization_EnableVirtualization @ 0x140066940 (PciVirtualization_EnableVirtualization.c)
 *     PciScanBusCompletion @ 0x14006D9A4 (PciScanBusCompletion.c)
 *     PciProcessInitialConfig @ 0x14007226C (PciProcessInitialConfig.c)
 *     PciRoutingInterface_UpdateInterruptLine @ 0x140077880 (PciRoutingInterface_UpdateInterruptLine.c)
 *     PciSetHardwarePowerStatePassive @ 0x14007796C (PciSetHardwarePowerStatePassive.c)
 *     PciConfigureBusNumbers @ 0x1400788BC (PciConfigureBusNumbers.c)
 *     ExpressProcessSriovCapability @ 0x14008481C (ExpressProcessSriovCapability.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDDDD @ 0x14001D534 (WPP_RECORDER_SF_DDDDDD_ea_14001D534.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciWriteDeviceConfig(__int64 a1, unsigned __int8 *a2, unsigned int a3, unsigned int a4)
{
  ULONG_PTR v5; // r14
  unsigned __int8 *v6; // r15
  __int64 v8; // rsi
  KIRQL v9; // r13
  unsigned int v10; // r9d
  __int64 v11; // rbx
  void *v12; // r8
  unsigned int v13; // edx
  __int64 InterruptTimePrecise; // rax
  unsigned int v15; // r8d
  __int64 result; // rax
  unsigned int v17; // eax
  int v18; // r9d
  int v19; // ecx
  __int64 v20; // r8
  int v21; // eax
  int v22; // eax
  unsigned __int16 CurrentThreadId; // [rsp+60h] [rbp-58h]
  _QWORD v24[2]; // [rsp+68h] [rbp-50h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]
  unsigned __int16 CurrentProcessId; // [rsp+C8h] [rbp+10h]
  __int16 CurrentProcessorNumber; // [rsp+D0h] [rbp+18h]
  int v28; // [rsp+D8h] [rbp+20h]

  v5 = a3;
  v6 = a2;
  if ( a2 && a4 )
  {
    v17 = 4;
    if ( a4 < 4 )
      v17 = a4;
    v18 = 0;
    v19 = 0;
    v20 = v17;
    do
    {
      v21 = *a2++;
      v22 = v21 << v19;
      v19 += 8;
      v18 |= v22;
      --v20;
    }
    while ( v20 );
    v28 = v18;
  }
  else
  {
    v28 = 0;
  }
  v8 = *(_QWORD *)(a1 + 80);
  v24[0] = 0LL;
  if ( v8 )
  {
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
    CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
    v9 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 8));
    v10 = *(_DWORD *)(v8 + 36);
    if ( v10
      && (v11 = *(_QWORD *)(v8 + 40) + 48LL * ((v10 - 1) % PciCfgAccessLogSize), (*(_DWORD *)v11 & 2) != 0)
      && (*(_DWORD *)v11 & 1) == 0
      && *(_WORD *)(v11 + 4) == CurrentProcessorNumber )
    {
      v12 = retaddr;
      if ( *(_WORD *)(v11 + 6) == CurrentProcessId
        && *(_WORD *)(v11 + 8) == CurrentThreadId
        && *(void **)(v11 + 40) == retaddr )
      {
        InterruptTimePrecise = KeQueryInterruptTimePrecise(v24);
        ++*(_DWORD *)(v11 + 20);
        *(_WORD *)(v11 + 10) = v5;
        *(_WORD *)(v11 + 12) = a4;
        goto LABEL_9;
      }
    }
    else
    {
      v12 = retaddr;
    }
    v13 = v10 % PciCfgAccessLogSize;
    *(_DWORD *)(v8 + 36) = v10 + 1;
    v11 = *(_QWORD *)(v8 + 40) + 48LL * v13;
    *(_DWORD *)v11 = 2;
    *(_WORD *)(v11 + 10) = v5;
    *(_WORD *)(v11 + 12) = a4;
    *(_QWORD *)(v11 + 40) = v12;
    *(_WORD *)(v11 + 4) = CurrentProcessorNumber;
    *(_WORD *)(v11 + 6) = CurrentProcessId;
    *(_WORD *)(v11 + 8) = CurrentThreadId;
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v24);
    *(_QWORD *)(v11 + 24) = InterruptTimePrecise;
    *(_DWORD *)(v11 + 20) = 1;
LABEL_9:
    *(_QWORD *)(v11 + 32) = InterruptTimePrecise;
    *(_DWORD *)v11 |= 4u;
    *(_DWORD *)(v11 + 16) = v28;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v8 + 8));
    KeLowerIrql(v9);
  }
  v15 = 4096;
  if ( (*(_DWORD *)(a1 + 1688) & 0x10000) == 0 )
    v15 = 256;
  if ( (unsigned int)v5 + a4 > v15 )
  {
    result = (__int64)&WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      result = (unsigned __int8)PciSkipWppTracing;
      if ( !PciSkipWppTracing )
        return WPP_RECORDER_SF_DDDDDD(
                 *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
                 *(_DWORD *)(a1 + 36) & 0x1F,
                 7,
                 16,
                 (__int64)&WPP_cd5fa9d375eb33698645c11310c46e53_Traceguids,
                 *(_DWORD *)(a1 + 32),
                 *(_DWORD *)(a1 + 36) & 0x1F,
                 (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
                 v5,
                 a4,
                 v15);
    }
  }
  else
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 32),
               *(unsigned int *)(a1 + 36),
               v6,
               v5,
               a4);
    if ( (_DWORD)result != a4 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), v5, 0LL);
  }
  return result;
}
