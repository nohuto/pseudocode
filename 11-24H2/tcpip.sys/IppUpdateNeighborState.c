/*
 * XREFs of IppUpdateNeighborState
 * Callers:
 *     IppConfirmNeighborReachability
 *     IppMapNeighbor
 *     IppNeighborTimeout
 *     IppProbeNeighborReachability
 *     IppResolveNeighbor
 *     IppSetAllNeighborParametersHelper
 *     IppSuspectNeighborReachability
 *     IppUpdateNeighbor
 * Callees:
 *     IppTraceNeighborState
 */

void __fastcall IppUpdateNeighborState(__int64 a1, int a2, char a3)
{
  if ( (unk_1402339C8 & 0x10) != 0 )
  {
    IppTraceNeighborState(a1, a2, a3);
  }
  *(_DWORD *)(a1 + 28) = a2;
}
