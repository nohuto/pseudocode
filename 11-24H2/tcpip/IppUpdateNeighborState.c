/*
 * XREFs of IppUpdateNeighborState @ 0x140099E48
 * Callers:
 *     IppResolveNeighbor @ 0x14006C2E8 (IppResolveNeighbor.c)
 *     IppMapNeighbor @ 0x140099A84 (IppMapNeighbor.c)
 *     IppProbeNeighborReachability @ 0x140099CCC (IppProbeNeighborReachability.c)
 *     IppConfirmNeighborReachability @ 0x1400AB2F0 (IppConfirmNeighborReachability.c)
 *     IppSuspectNeighborReachability @ 0x1400ABFE0 (IppSuspectNeighborReachability.c)
 *     IppUpdateNeighbor @ 0x1400D69D8 (IppUpdateNeighbor.c)
 *     IppSetAllNeighborParametersHelper @ 0x140120628 (IppSetAllNeighborParametersHelper.c)
 *     IppNeighborTimeout @ 0x1401371C4 (IppNeighborTimeout.c)
 * Callees:
 *     IppTraceNeighborState @ 0x14011CCC0 (IppTraceNeighborState.c)
 */

__int64 __fastcall IppUpdateNeighborState(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( (byte_1402339C8 & 0x10) != 0 )
    result = IppTraceNeighborState();
  *(_DWORD *)(a1 + 28) = a2;
  return result;
}
