/*
 * XREFs of USBPORTBUSIF_UsbdBusInterfaceDereference @ 0x18002FF30
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x180020B68 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORTBUSIF_UsbdBusInterfaceDereference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 3);
}
