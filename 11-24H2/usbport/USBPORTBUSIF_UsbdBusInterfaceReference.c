/*
 * XREFs of USBPORTBUSIF_UsbdBusInterfaceReference @ 0x180021C10
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x180020B68 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORTBUSIF_UsbdBusInterfaceReference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 2);
}
