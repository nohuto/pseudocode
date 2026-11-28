/*
 * XREFs of USBPORT_FdoInternalDeviceControlIrp @ 0x18001C548
 * Callers:
 *     USBPORT_Dispatch @ 0x1800181E0 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x18001E1C8 (USBPORT_Core_IoCompleteIrp.c)
 */

__int64 __fastcall USBPORT_FdoInternalDeviceControlIrp(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  USBPORT_Core_IoCompleteIrp(v5, a2, a3, 3221225488LL, 0LL);
  return 3221225488LL;
}
