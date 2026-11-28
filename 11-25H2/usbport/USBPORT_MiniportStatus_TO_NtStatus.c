/*
 * XREFs of USBPORT_MiniportStatus_TO_NtStatus @ 0x180027C98
 * Callers:
 *     USBPORTBUSIF_ResumeRootHub @ 0x180020F10 (USBPORTBUSIF_ResumeRootHub.c)
 *     MPx_InitializeHsbEndpoint @ 0x18002784C (MPx_InitializeHsbEndpoint.c)
 *     MPf_SetWakeOnConnect @ 0x180028988 (MPf_SetWakeOnConnect.c)
 *     MPx_InitializeHsbController @ 0x180028D1C (MPx_InitializeHsbController.c)
 *     MPx_InitializeHsbTt @ 0x180028E74 (MPx_InitializeHsbTt.c)
 *     USBPORT_StartDevice @ 0x18002B360 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_SetUSBDError @ 0x18000E4A0 (USBPORT_SetUSBDError.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x180010770 (USBPORT_MiniportStatus_TO_USBDStatus.c)
 */

__int64 __fastcall USBPORT_MiniportStatus_TO_NtStatus(int a1)
{
  int v1; // eax

  v1 = USBPORT_MiniportStatus_TO_USBDStatus(a1);
  return USBPORT_SetUSBDError(0LL, v1);
}
