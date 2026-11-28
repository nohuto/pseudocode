/*
 * XREFs of USBPORT_MiniDumpInterfaceDereference @ 0x180030AB0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x180020B68 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORT_MiniDumpInterfaceDereference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 8);
}
