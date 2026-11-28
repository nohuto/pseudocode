/*
 * XREFs of IppUpdateNeighborState @ 0x14009A208
 * Callers:
 *     IppResolveNeighbor @ 0x14006C328 (IppResolveNeighbor.c)
 *     IppMapNeighbor @ 0x140099E44 (IppMapNeighbor.c)
 *     IppProbeNeighborReachability @ 0x14009A08C (IppProbeNeighborReachability.c)
 *     IppConfirmNeighborReachability @ 0x1400AB6B0 (IppConfirmNeighborReachability.c)
 *     IppSuspectNeighborReachability @ 0x1400AC3A0 (IppSuspectNeighborReachability.c)
 *     IppUpdateNeighbor @ 0x1400D38F8 (IppUpdateNeighbor.c)
 *     IppSetAllNeighborParametersHelper @ 0x1401208C8 (IppSetAllNeighborParametersHelper.c)
 *     IppNeighborTimeout @ 0x140137354 (IppNeighborTimeout.c)
 * Callees:
 *     IppTraceNeighborState @ 0x14011CF60 (IppTraceNeighborState.c)
 */

__int64 __fastcall IppUpdateNeighborState(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( (byte_1402338A8 & 0x10) != 0 )
    result = IppTraceNeighborState();
  *(_DWORD *)(a1 + 28) = a2;
  return result;
}
