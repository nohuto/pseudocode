/*
 * XREFs of PciBus_PowerDereference
 * Callers:
 *     ExpressLinkDisableL0sL1State
 *     ExpressLinkEnableL0sL1State
 *     ExpressLinkEnableL0sL1StateNew
 *     ExpressLinkEnableL0sState
 *     ExpressLinkEnableL0sStateNew
 *     ExpressLinkPowerSchemeCallback
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource
 *     PciBus_CancelWWPassive
 *     PciBus_CompleteWWPassive
 *     PciBus_ConventionalWakeTriggered
 *     PciBus_PowerCompletion
 *     PciBus_QueryDeviceRelations
 *     PciBus_RetireChildPowerIrps
 *     PciBus_SendWWPassive
 *     PciBusAttemptPowerResetChildDevice
 *     PciD3ColdSupportInterface_SetD3ColdSupport
 *     PciDevice_DeviceEnumerated
 *     PciDevice_Remove
 *     PciDevice_SetPower
 *     PciDevice_SurpriseRemoval
 *     PciDeviceStartWorker
 *     PciDeviceWaitWakeCancel
 *     PciPowerUpDeviceTimerCallback
 *     PciProcessNewDevice
 *     PciPtmControlInterface_Disable
 *     PciPtmControlInterface_Enable
 *     PciRootPmeEventDispatcherHandleEvent
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

void __fastcall PciBus_PowerDereference(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rax
  signed __int32 v5; // ecx

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_d(*(PVOID *)(a1 + 888), 5u, 5u, 0x14u, (LPGUID)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids, a2);
  }
  v4 = *(_QWORD *)(a1 + 144);
  if ( !v4 || *(_BYTE *)(v4 + 12) != 2 )
  {
    v5 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 4 * v2 + 640));
    if ( *(_QWORD *)(a1 + 864) )
    {
      if ( (_DWORD)v2 )
      {
        PoFxIdleComponent(*(POHANDLE *)(a1 + 864), 0, 2u);
      }
      else if ( !v5 )
      {
        PoFxSetDeviceIdleTimeout(*(POHANDLE *)(a1 + 864), PciBusIdleTimeout);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 888), 4u, 5u, 0x15u, (LPGUID)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids);
    }
  }
}
