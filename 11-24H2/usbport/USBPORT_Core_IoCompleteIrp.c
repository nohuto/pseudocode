/*
 * XREFs of USBPORT_Core_IoCompleteIrp @ 0x18001E1C8
 * Callers:
 *     USBPORT_Dispatch @ 0x1800181E0 (USBPORT_Dispatch.c)
 *     USBPORT_PdoDeviceControlIrp @ 0x18001C4F8 (USBPORT_PdoDeviceControlIrp.c)
 *     USBPORT_FdoInternalDeviceControlIrp @ 0x18001C548 (USBPORT_FdoInternalDeviceControlIrp.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x18001DE7C (USBPORT_FdoDeviceControlIrp.c)
 *     USBPORT_PdoPnP @ 0x18001E404 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x18001EB78 (USBPORT_FdoPnP.c)
 *     USBPORT_DispatchSystemControl @ 0x18002E248 (USBPORT_DispatchSystemControl.c)
 *     USBPORT_IoctlGetHubName @ 0x1800309AC (USBPORT_IoctlGetHubName.c)
 *     USBPORT_CancelPendingWakeIrp @ 0x180035270 (USBPORT_CancelPendingWakeIrp.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x180035500 (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_PdoDevicePowerIrp @ 0x180036678 (USBPORT_PdoDevicePowerIrp.c)
 *     USBPORT_PdoPowerIrp @ 0x180036878 (USBPORT_PdoPowerIrp.c)
 *     USBPORT_PdoSystemPowerIrp @ 0x180036A70 (USBPORT_PdoSystemPowerIrp.c)
 * Callees:
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18001E20C (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 */

void __fastcall USBPORT_Core_IoCompleteIrp(__int64 a1, _IRP *a2, void *a3, int a4, unsigned __int64 a5)
{
  a2->IoStatus.Information = a5;
  a2->IoStatus.Status = a4;
  if ( a3 )
    USBPORT_Core_UnlinkAndFreeIoRequest(a3);
  IofCompleteRequest(a2, 0);
}
