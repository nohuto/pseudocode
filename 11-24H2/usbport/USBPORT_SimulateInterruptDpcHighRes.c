/*
 * XREFs of USBPORT_SimulateInterruptDpcHighRes @ 0x18001E010
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_SimulateInterruptDpc @ 0x18001E030 (USBPORT_SimulateInterruptDpc.c)
 */

void __fastcall USBPORT_SimulateInterruptDpcHighRes(__int64 a1, void *a2)
{
  USBPORT_SimulateInterruptDpc(0LL, a2, 0LL, 0LL);
}
