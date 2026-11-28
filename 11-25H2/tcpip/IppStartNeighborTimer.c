/*
 * XREFs of IppStartNeighborTimer @ 0x140047B5C
 * Callers:
 *     IppNeighborSetTimeout @ 0x140046A10 (IppNeighborSetTimeout.c)
 *     IppResolveNeighbor @ 0x14006C328 (IppResolveNeighbor.c)
 *     IppProbeNeighborReachability @ 0x14009A08C (IppProbeNeighborReachability.c)
 *     IppUpdateNeighbor @ 0x1400D38F8 (IppUpdateNeighbor.c)
 *     IppNeighborTimeout @ 0x140137354 (IppNeighborTimeout.c)
 * Callees:
 *     TtStartTimerEx @ 0x140047CE0 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x140047DC4 (IppTimerUpdateNextExpirationTick.c)
 */

__int64 __fastcall IppStartNeighborTimer(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax

  result = TtStartTimerEx(*(_QWORD *)(a1 + 24), a2 + 112);
  if ( (_DWORD)result )
    return IppTimerUpdateNextExpirationTick(a3, (unsigned int)result);
  return result;
}
