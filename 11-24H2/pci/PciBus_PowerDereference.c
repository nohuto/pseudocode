/*
 * XREFs of PciBus_PowerDereference @ 0x140006890
 * Callers:
 *     PciBus_PowerCompletion @ 0x140002EA0 (PciBus_PowerCompletion.c)
 *     PciBus_SendWWPassive @ 0x140003AD0 (PciBus_SendWWPassive.c)
 *     PciBus_CompleteWWPassive @ 0x140004510 (PciBus_CompleteWWPassive.c)
 *     PciBus_CancelWWPassive @ 0x140004CA0 (PciBus_CancelWWPassive.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x140005818 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     PciDeviceWaitWakeCancel @ 0x140005CC0 (PciDeviceWaitWakeCancel.c)
 *     PciBus_RetireChildPowerIrps @ 0x140006700 (PciBus_RetireChildPowerIrps.c)
 *     PciPowerUpDeviceTimerCallback @ 0x14000D080 (PciPowerUpDeviceTimerCallback.c)
 *     ExpressLinkDisableL0sL1State @ 0x140016C14 (ExpressLinkDisableL0sL1State.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x140018580 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     ExpressLinkEnableL0sL1State @ 0x14001E440 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x14001E718 (ExpressLinkEnableL0sState.c)
 *     PciDevice_Remove @ 0x14001F0E0 (PciDevice_Remove.c)
 *     PciDevice_SetPower @ 0x14001F600 (PciDevice_SetPower.c)
 *     ExpressLinkEnableL0sL1StateNew @ 0x1400229BC (ExpressLinkEnableL0sL1StateNew.c)
 *     ExpressLinkEnableL0sStateNew @ 0x140022DBC (ExpressLinkEnableL0sStateNew.c)
 *     PciBus_ConventionalWakeTriggered @ 0x140024EC0 (PciBus_ConventionalWakeTriggered.c)
 *     PciDevice_SurpriseRemoval @ 0x1400267B0 (PciDevice_SurpriseRemoval.c)
 *     PciRootPmeEventDispatcherHandleEvent @ 0x140031044 (PciRootPmeEventDispatcherHandleEvent.c)
 *     PciBusAttemptPowerResetChildDevice @ 0x140053D7C (PciBusAttemptPowerResetChildDevice.c)
 *     PciDeviceStartWorker @ 0x140056570 (PciDeviceStartWorker.c)
 *     PciDevice_DeviceEnumerated @ 0x140056D20 (PciDevice_DeviceEnumerated.c)
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 *     PciPtmControlInterface_Disable @ 0x140063C40 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x140063E00 (PciPtmControlInterface_Enable.c)
 *     PciBus_QueryDeviceRelations @ 0x14006C540 (PciBus_QueryDeviceRelations.c)
 *     ExpressLinkPowerSchemeCallback @ 0x14007DE10 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140003C34 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1400145DC (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall PciBus_PowerDereference(volatile signed __int32 *a1, int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  signed __int32 v5; // ecx
  signed __int32 v6; // ecx

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_d(*((_QWORD *)a1 + 111), 5, 5, 20, (__int64)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids, a2);
  }
  result = *((_QWORD *)a1 + 18);
  if ( !result || *(_BYTE *)(result + 12) != 2 )
  {
    v5 = _InterlockedExchangeAdd(&a1[v2 + 160], 0xFFFFFFFF);
    result = *((_QWORD *)a1 + 108);
    v6 = v5 - 1;
    if ( result )
    {
      if ( (_DWORD)v2 )
      {
        return PoFxIdleComponent(*((_QWORD *)a1 + 108), 0LL, 2LL);
      }
      else if ( !v6 )
      {
        return PoFxSetDeviceIdleTimeout(*((_QWORD *)a1 + 108), PciBusIdleTimeout);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      result = (unsigned __int8)PciSkipWppTracing;
      if ( !PciSkipWppTracing )
      {
        LOBYTE(a2) = 4;
        return WPP_RECORDER_SF_(
                 *((_QWORD *)a1 + 111),
                 a2,
                 5,
                 21,
                 (__int64)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids);
      }
    }
  }
  return result;
}
