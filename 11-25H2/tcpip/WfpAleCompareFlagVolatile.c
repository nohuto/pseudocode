/*
 * XREFs of WfpAleCompareFlagVolatile @ 0x14013D228
 * Callers:
 *     ProcessALEForTransportPacket @ 0x14005563C (ProcessALEForTransportPacket.c)
 * Callees:
 *     <none>
 */

bool __fastcall WfpAleCompareFlagVolatile(_DWORD *a1, int a2)
{
  return (a2 & *a1) == a2;
}
