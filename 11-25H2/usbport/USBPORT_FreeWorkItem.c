/*
 * XREFs of USBPORT_FreeWorkItem @ 0x1800268C0
 * Callers:
 *     USBPORT_FdoPnP @ 0x18001EB78 (USBPORT_FdoPnP.c)
 *     USBPORT_PnPAddDevice @ 0x180034690 (USBPORT_PnPAddDevice.c)
 *     USBPORT_AllocateIrpWorkItem @ 0x180042258 (USBPORT_AllocateIrpWorkItem.c)
 *     USBPORT_ProcessIrpWorkItem @ 0x1800425D0 (USBPORT_ProcessIrpWorkItem.c)
 *     USBPORT_RuntimePMContextFree @ 0x180042E7C (USBPORT_RuntimePMContextFree.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_FreeWorkItem(struct _IO_WORKITEM *P)
{
  IoUninitializeWorkItem(P);
  ExFreePoolWithTag(P, 0x70627375u);
}
