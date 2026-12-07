/*
 * XREFs of PciBus_PowerReference
 * Callers:
 *     BusPowerRegisterPep
 *     ExpressLinkDisableL0sL1State
 *     ExpressLinkEnableL0sL1State
 *     ExpressLinkEnableL0sL1StateNew
 *     ExpressLinkEnableL0sState
 *     ExpressLinkEnableL0sStateNew
 *     ExpressLinkPowerSchemeCallback
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource
 *     PciBus_CompleteWWPassive
 *     PciBus_QueryDeviceRelations
 *     PciBus_RegisterRetireChildPowerIrps
 *     PciBus_Remove
 *     PciBus_SignalWorkerRetireD0Irps
 *     PciBus_WaitWakeCompletion
 *     PciBus_WakeStateM
 *     PciBusAttemptPowerResetChildDevice
 *     PciD3ColdSupportInterface_SetD3ColdSupport
 *     PciDevice_DeviceEnumerated
 *     PciDevice_SetPower
 *     PciDevice_WakeTriggered
 *     PciDeviceStartWorker
 *     PciDeviceWaitWakeCancel
 *     PciDispatchPnpPower
 *     PciProcessNewDevice
 *     PciPtmControlInterface_Disable
 *     PciPtmControlInterface_Enable
 *     PciRootPmeEventDispatcherRegisterEvent
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dd
 */

char __fastcall PciBus_PowerReference(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v4; // rdi
  signed __int32 v5; // ecx
  char v6; // si
  KIRQL CurrentIrql; // al
  char v9[4]; // [rsp+30h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 144);
  v4 = a2;
  if ( !v2 || *(_BYTE *)(v2 + 12) != 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !PciSkipWppTracing
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      *(_DWORD *)v9 = KeGetCurrentIrql();
      WPP_RECORDER_SF_dd(
        *(PVOID *)(a1 + 888),
        5u,
        5u,
        0x12u,
        (LPGUID)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids,
        v4,
        *(_DWORD *)v9);
    }
    v5 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 4 * v4 + 640));
    if ( !*(_QWORD *)(a1 + 864) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 888), 4u, 5u, 0x13u, (LPGUID)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids);
      }
      return 1;
    }
    if ( (_DWORD)v4 )
    {
      PoFxActivateComponent(*(POHANDLE *)(a1 + 864), 0, 2u);
    }
    else if ( v5 == 1 )
    {
      PoFxSetDeviceIdleTimeout(*(POHANDLE *)(a1 + 864), 0xFFFFFFFFFFFFFFFFuLL);
    }
    if ( (*(_DWORD *)(a1 + 736) & 0x100LL) == 0 )
    {
      v6 = 0;
      CurrentIrql = KeGetCurrentIrql();
      if ( (_DWORD)v4 )
      {
        if ( CurrentIrql >= 2u )
        {
          return v6;
        }
        KeWaitForSingleObject((PVOID)(a1 + 600), Executive, 0, 0, 0LL);
      }
      else
      {
        if ( CurrentIrql )
        {
          return v6;
        }
        PoFxActivateComponent(*(POHANDLE *)(a1 + 864), 0, 1u);
        PoFxIdleComponent(*(POHANDLE *)(a1 + 864), 0, 2u);
      }
    }
    return 1;
  }
  return 1;
}
