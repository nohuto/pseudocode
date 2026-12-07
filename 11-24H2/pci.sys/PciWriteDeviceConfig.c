/*
 * XREFs of PciWriteDeviceConfig
 * Callers:
 *     ExpressApplyHPXSettings
 *     ExpressBridgeEnableCommonClockConfiguration
 *     ExpressCompatibilityRestorePortRegisters
 *     ExpressDisablePri
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain
 *     ExpressEnablePri
 *     ExpressLinkDisableL0sL1State
 *     ExpressLinkEnableL0sL1State
 *     ExpressLinkEnableL0sL1StateNew
 *     ExpressLinkEnableL0sState
 *     ExpressLinkEnableL0sStateNew
 *     ExpressPcClearInterruptStatus
 *     ExpressPcClearTriggerStatus
 *     ExpressPortObffDisable
 *     ExpressPortObffEnable
 *     ExpressProcessAerCapability
 *     ExpressProcessSriovCapability
 *     ExpressRestorePortRegisters
 *     ExpressRestoreTphRequesterCapability
 *     ExpressSetAtsControl
 *     ExpressSetPasidControl
 *     ExpressSetPriControl
 *     PciAccessRom
 *     PciAdjustPmeEnable
 *     PciApplyDeviceSpecificHacks
 *     PciBridgeInterface_AriForwardingEnable
 *     PciBridgeInterface_ControlErrorReporting
 *     PciBridgeInterface_ObffControl
 *     PciBridgeInterface_SetLtrEnable
 *     PciBridgeRestoreAriForwarding
 *     PciClearAerStatus
 *     PciConfigureBusNumbers
 *     PciConfigureIdeController
 *     PciConnectDevice
 *     PciDebugDevicePowerCallback
 *     PciDeviceDisableAtomics
 *     PciDeviceEnableAtomics
 *     PciDisableSriovDecodes
 *     PciEarlyRestoreBus
 *     PciEarlyRestoreDevice
 *     PciEarlyRestoreExecuteRestore
 *     PciEnablePme
 *     PciEnableSriovDecodes
 *     PciExtendBusNumberRange
 *     PciFpbPdopUpdateHardware
 *     PciFpbPdopWriteDescriptor
 *     PciFpbPdoWriteCapabilityByOffset
 *     PciFpgaControlInterface_ControlErrorReporting
 *     PciFunctionLevelDeviceReset
 *     PciMaskMsiXInterrupt
 *     PciNativeIdeInterface_InterruptControl
 *     PciNpemControlReadModifyWriteSync
 *     PciPmeInterface_UpdateEnable
 *     PciPowerDownDevice
 *     PciPowerDownDeviceByPolicy
 *     PciProbeDeviceConfig
 *     PciProcessInitialConfig
 *     PciProcessNewDevice
 *     PciProcessPowerCapability
 *     PciProgramHtMsiMapCapability
 *     PciProgramInterruptResource
 *     PciProgramMsiInterrupt
 *     PciProgramMsiXInterrupt
 *     PciPtmControlInterface_Disable
 *     PciPtmControlInterface_Enable
 *     PciReconnectDevice
 *     PciResetBridge
 *     PciResizableBarSetSize
 *     PciRestoreDeviceRegisters
 *     PciRoutingInterface_UpdateInterruptLine
 *     PciScanBusCompletion
 *     PciSetDeviceAcsScenarios
 *     PciSetHardwarePowerStateDispatch
 *     PciSetHardwarePowerStatePassive
 *     PciType0_SetResources
 *     PciType1_GetRequirements
 *     PciType1_SetResources
 *     PciType2_SetResources
 *     PciUnconfigureTraditionalBusNumber
 *     PciUnconfigureTraditionalMemoryWindows
 *     PciVirtualization_EnableVirtualization
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_DDDDDD
 */

int __fastcall PciWriteDeviceConfig(__int64 a1, unsigned __int8 *a2, unsigned int a3, unsigned int a4)
{
  ULONG_PTR v5; // r14
  unsigned __int8 *v6; // r15
  __int64 v8; // rsi
  KIRQL v9; // r13
  unsigned int v10; // r9d
  __int64 v11; // rbx
  void *v12; // r8
  unsigned int v13; // edx
  ULONG64 InterruptTimePrecise; // rax
  unsigned int v15; // r8d
  _UNKNOWN **v16; // rax
  unsigned int v17; // eax
  int v18; // r9d
  int v19; // ecx
  __int64 v20; // r8
  int v21; // eax
  int v22; // eax
  unsigned __int16 CurrentThreadId; // [rsp+60h] [rbp-58h]
  unsigned __int64 QpcTimeStamp[2]; // [rsp+68h] [rbp-50h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]
  unsigned __int16 CurrentProcessId; // [rsp+C8h] [rbp+10h]
  __int16 CurrentProcessorNumber; // [rsp+D0h] [rbp+18h]
  int v29; // [rsp+D8h] [rbp+20h]

  v5 = a3;
  v6 = a2;
  if ( a2 && a4 )
  {
    v17 = 4;
    if ( a4 < 4 )
    {
      v17 = a4;
    }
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
    v29 = v18;
  }
  else
  {
    v29 = 0;
  }
  v8 = *(_QWORD *)(a1 + 80);
  QpcTimeStamp[0] = 0LL;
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
        InterruptTimePrecise = KeQueryInterruptTimePrecise(QpcTimeStamp);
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
    InterruptTimePrecise = KeQueryInterruptTimePrecise(QpcTimeStamp);
    *(_QWORD *)(v11 + 24) = InterruptTimePrecise;
    *(_DWORD *)(v11 + 20) = 1;
LABEL_9:
    *(_QWORD *)(v11 + 32) = InterruptTimePrecise;
    *(_DWORD *)v11 |= 4u;
    *(_DWORD *)(v11 + 16) = v29;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v8 + 8));
    KeLowerIrql(v9);
  }
  v15 = 4096;
  if ( (*(_DWORD *)(a1 + 1688) & 0x10000) == 0 )
  {
    v15 = 256;
  }
  if ( (unsigned int)v5 + a4 > v15 )
  {
    v16 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v16) = (unsigned __int8)PciSkipWppTracing;
      if ( !PciSkipWppTracing )
      {
        LODWORD(v16) = WPP_RECORDER_SF_DDDDDD(
                         *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
                         *(_DWORD *)(a1 + 36) & 0x1F,
                         7u,
                         0x10u,
                         (LPGUID)&WPP_cd5fa9d375eb33698645c11310c46e53_Traceguids,
                         *(_DWORD *)(a1 + 32),
                         *(_DWORD *)(a1 + 36) & 0x1F,
                         (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
                         v5,
                         a4,
                         v15);
      }
    }
  }
  else
  {
    LODWORD(v16) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 40LL))(
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
                     *(unsigned int *)(a1 + 32),
                     *(unsigned int *)(a1 + 36),
                     v6,
                     v5,
                     a4);
    if ( (_DWORD)v16 != a4 )
    {
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), v5, 0LL);
    }
  }
  return (int)v16;
}
