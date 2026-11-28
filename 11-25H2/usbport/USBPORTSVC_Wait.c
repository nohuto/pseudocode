/*
 * XREFs of USBPORTSVC_Wait @ 0x180029400
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Wait @ 0x180027FF8 (USBPORT_Wait.c)
 */

void __fastcall USBPORTSVC_Wait(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx

  USBPORT_AssertSig(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  USBPORT_Wait(v3, a2);
}
