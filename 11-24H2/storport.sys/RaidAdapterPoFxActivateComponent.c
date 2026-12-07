/*
 * XREFs of RaidAdapterPoFxActivateComponent
 * Callers:
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidAdapterStopDeviceIrp
 *     RaidCreateUnit
 *     RaidPnPPassToMiniPort
 *     RaidUnitSetDevicePowerIrp
 *     RaUnitQueryCapabilitiesIrp
 *     RaUnitScsiMiniportIoctl
 *     RaWmiPassToMiniPort
 *     StorGetNVMePollingInformation
 *     StorPortAdapterPoFxWaitWakeCompletion
 *     StorPortUnitIdleState
 *     StorPortUnitPowerRequiredStep2
 *     StorpTelemetrySendAdapterSurfaceUfsHealthInfo
 *     StorSendMFNDCommand
 *     StorUnitExecuteNvmeSrb
 *     TcglibEalExecuteCommandSync
 * Callees:
 *     <none>
 */

char __fastcall RaidAdapterPoFxActivateComponent(__int64 a1, ULONG a2, ULONG a3)
{
  if ( (*(_BYTE *)(a1 + 108) & 1) != 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 5280));
    if ( (*(_BYTE *)(a1 + 108) & 2) != 0 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 5288));
    }
  }
  if ( *(_DWORD *)(a1 + 92) && (a3 & 1) != 0 )
  {
    a3 |= 4u;
  }
  PoFxActivateComponent(**(POHANDLE **)(a1 + 4960), a2, a3);
  return *(_DWORD *)(*(_QWORD *)(a1 + 4960) + 20LL) & 1;
}
