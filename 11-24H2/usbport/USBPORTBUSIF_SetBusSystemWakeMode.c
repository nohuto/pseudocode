/*
 * XREFs of USBPORTBUSIF_SetBusSystemWakeMode @ 0x18002FAC0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x180021598 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x18002183C (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_CheckAndArmHcForWake @ 0x180035414 (USBPORT_CheckAndArmHcForWake.c)
 */

__int64 __fastcall USBPORTBUSIF_SetBusSystemWakeMode(__int64 a1, int a2)
{
  ULONG_PTR v4; // rsi

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F445052u);
  *(_DWORD *)(a1 + 28) = a2 != 0;
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v4 + 16));
  USBPORT_CheckAndArmHcForWake(*(_QWORD *)(v4 + 16));
  return USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v4 + 16));
}
