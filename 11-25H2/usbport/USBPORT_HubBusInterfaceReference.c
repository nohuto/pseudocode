/*
 * XREFs of USBPORT_HubBusInterfaceReference @ 0x180030950
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x180020B68 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORT_HubBusInterfaceReference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 4);
}
