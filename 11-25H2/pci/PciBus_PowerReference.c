/*
 * XREFs of PciBus_PowerReference @ 0x140006390
 * Callers:
 *     PciBus_CompleteWWPassive @ 0x140004510 (PciBus_CompleteWWPassive.c)
 *     PciBus_WakeStateM @ 0x140004D9C (PciBus_WakeStateM.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x140005818 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     PciDeviceWaitWakeCancel @ 0x140005CC0 (PciDeviceWaitWakeCancel.c)
 *     PciDispatchPnpPower @ 0x140005FB0 (PciDispatchPnpPower.c)
 *     PciDevice_WakeTriggered @ 0x1400081C0 (PciDevice_WakeTriggered.c)
 *     ExpressLinkDisableL0sL1State @ 0x140016C14 (ExpressLinkDisableL0sL1State.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x140018580 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     ExpressLinkEnableL0sL1State @ 0x14001E440 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x14001E718 (ExpressLinkEnableL0sState.c)
 *     PciBus_SignalWorkerRetireD0Irps @ 0x14001EDCC (PciBus_SignalWorkerRetireD0Irps.c)
 *     PciBus_WaitWakeCompletion @ 0x14001EEF0 (PciBus_WaitWakeCompletion.c)
 *     PciDevice_SetPower @ 0x14001F600 (PciDevice_SetPower.c)
 *     ExpressLinkEnableL0sL1StateNew @ 0x1400229BC (ExpressLinkEnableL0sL1StateNew.c)
 *     ExpressLinkEnableL0sStateNew @ 0x140022DBC (ExpressLinkEnableL0sStateNew.c)
 *     PciBus_Remove @ 0x1400242F0 (PciBus_Remove.c)
 *     PciBus_RegisterRetireChildPowerIrps @ 0x1400255B0 (PciBus_RegisterRetireChildPowerIrps.c)
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x140031268 (PciRootPmeEventDispatcherRegisterEvent.c)
 *     PciBusAttemptPowerResetChildDevice @ 0x140053D7C (PciBusAttemptPowerResetChildDevice.c)
 *     BusPowerRegisterPep @ 0x1400556F8 (BusPowerRegisterPep.c)
 *     PciDeviceStartWorker @ 0x140056570 (PciDeviceStartWorker.c)
 *     PciDevice_DeviceEnumerated @ 0x140056D20 (PciDevice_DeviceEnumerated.c)
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 *     PciPtmControlInterface_Disable @ 0x140063C40 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x140063E00 (PciPtmControlInterface_Enable.c)
 *     PciBus_QueryDeviceRelations @ 0x14006C540 (PciBus_QueryDeviceRelations.c)
 *     ExpressLinkPowerSchemeCallback @ 0x14007DDB0 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1400145DC (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1400259A4 (WPP_RECORDER_SF_dd_ea_1400259A4.c)
 */

char __fastcall PciBus_PowerReference(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v4; // rdi
  signed __int32 v5; // ecx
  char v6; // si
  KIRQL v8; // al
  KIRQL CurrentIrql; // al

  v2 = *(_QWORD *)(a1 + 144);
  v4 = a2;
  if ( !v2 || *(_BYTE *)(v2 + 12) != 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !PciSkipWppTracing
      && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      CurrentIrql = KeGetCurrentIrql();
      WPP_RECORDER_SF_dd(
        *(_QWORD *)(a1 + 888),
        5,
        5,
        18,
        (__int64)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids,
        v4,
        CurrentIrql);
    }
    v5 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 4 * v4 + 640));
    if ( !*(_QWORD *)(a1 + 864) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        LOBYTE(a2) = 4;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 888), a2, 5, 19, (__int64)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids);
      }
      return 1;
    }
    if ( (_DWORD)v4 )
    {
      PoFxActivateComponent(*(_QWORD *)(a1 + 864), 0LL, 2LL);
    }
    else if ( v5 == 1 )
    {
      PoFxSetDeviceIdleTimeout(*(_QWORD *)(a1 + 864), -1LL);
    }
    if ( (*(_DWORD *)(a1 + 736) & 0x100LL) == 0 )
    {
      v6 = 0;
      v8 = KeGetCurrentIrql();
      if ( (_DWORD)v4 )
      {
        if ( v8 >= 2u )
          return v6;
        KeWaitForSingleObject((PVOID)(a1 + 600), Executive, 0, 0, 0LL);
      }
      else
      {
        if ( v8 )
          return v6;
        PoFxActivateComponent(*(_QWORD *)(a1 + 864), 0LL, 1LL);
        PoFxIdleComponent(*(_QWORD *)(a1 + 864), 0LL, 2LL);
      }
    }
    return 1;
  }
  return 1;
}
