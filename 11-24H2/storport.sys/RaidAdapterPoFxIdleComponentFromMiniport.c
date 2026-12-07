/*
 * XREFs of RaidAdapterPoFxIdleComponentFromMiniport
 * Callers:
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidCompleteMiniportRequestCallback
 *     RaidpAdapterDpcRoutine
 *     RaidpAdapterRedirectDpcRoutine
 *     RaidPnPPassToMiniPort
 *     RaidStartIoPacket
 *     RaWmiPassToMiniPort
 *     StorGetNVMeIdentifyInfo
 *     StorGetNVMePollingInformation
 *     StorPortExtendedFunction
 *     StorPortNotification
 *     StorpTelemetrySendAdapterSurfaceUfsHealthInfo
 *     StorSendMFNDCommand
 *     StorUnitExecuteNvmeSrbComplete
 *     TcglibEalExecuteCommandSync
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidAdapterPoFxIdleComponentFromMiniport(__int64 a1, ULONG a2)
{
  int v3; // edx

  PoFxIdleComponent(**(POHANDLE **)(a1 + 4960), a2, 0);
  v3 = *(_DWORD *)(*(_QWORD *)(a1 + 4960) + 20LL) & 1;
  _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 4960) + 80LL));
  _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 4960) + 96LL));
  return (_BYTE)v3 != 0 ? 0xC100000C : 0;
}
