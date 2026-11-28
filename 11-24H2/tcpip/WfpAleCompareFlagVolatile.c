/*
 * XREFs of WfpAleCompareFlagVolatile @ 0x14013D048
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1400555BC (ProcessALEForTransportPacket.c)
 * Callees:
 *     <none>
 */

bool __fastcall WfpAleCompareFlagVolatile(_DWORD *a1, int a2)
{
  return (a2 & *a1) == a2;
}
