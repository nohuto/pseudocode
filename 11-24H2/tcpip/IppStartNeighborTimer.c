/*
 * XREFs of IppStartNeighborTimer @ 0x140047ABC
 * Callers:
 *     IppNeighborSetTimeout @ 0x140046970 (IppNeighborSetTimeout.c)
 *     IppResolveNeighbor @ 0x14006C2E8 (IppResolveNeighbor.c)
 *     IppProbeNeighborReachability @ 0x140099CCC (IppProbeNeighborReachability.c)
 *     IppUpdateNeighbor @ 0x1400D69D8 (IppUpdateNeighbor.c)
 *     IppNeighborTimeout @ 0x1401371C4 (IppNeighborTimeout.c)
 * Callees:
 *     TtStartTimerEx @ 0x140047C40 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x140047D24 (IppTimerUpdateNextExpirationTick.c)
 */

__int64 __fastcall IppStartNeighborTimer(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax

  result = TtStartTimerEx(*(_QWORD *)(a1 + 24), a2 + 112);
  if ( (_DWORD)result )
    return IppTimerUpdateNextExpirationTick(a3, (unsigned int)result);
  return result;
}
