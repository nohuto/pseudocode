/*
 * XREFs of USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18001E20C
 * Callers:
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1800138A8 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x18001C840 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_PassIrp @ 0x18001D8AC (USBPORT_PassIrp.c)
 *     USBPORT_SimulateInterruptDpc @ 0x18001E030 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x18001E1C8 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_PdoPnP @ 0x18001E404 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x18001EB78 (USBPORT_FdoPnP.c)
 *     USBPORT_InvalidateController @ 0x18001FAF0 (USBPORT_InvalidateController.c)
 *     USBPORT_SimulateInterrupt @ 0x18001FC58 (USBPORT_SimulateInterrupt.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x18002C710 (USBPORT_SurpriseRemoveDpc.c)
 *     USBPORT_DispatchSystemControl @ 0x18002E248 (USBPORT_DispatchSystemControl.c)
 * Callees:
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1800187C0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018868 (USBPORT_Core_FreeIoRequest.c)
 */

void __fastcall USBPORT_Core_UnlinkAndFreeIoRequest(_QWORD *P, __int64 a2)
{
  USBPORT_Core_GetIoRequestFromObject(P[2], a2);
  USBPORT_Core_FreeIoRequest(P);
}
