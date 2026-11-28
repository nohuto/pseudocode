/*
 * XREFs of USBPORT_HubSelectiveSuspendInterfaceDereference @ 0x180030970
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x180020B68 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORT_HubSelectiveSuspendInterfaceDereference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 10);
}
