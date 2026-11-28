/*
 * XREFs of AleFindOriginalRedirectRecordInList @ 0x140121120
 * Callers:
 *     WfpAleAuthorizeConnectComplete @ 0x1400637CC (WfpAleAuthorizeConnectComplete.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1400736F0 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleAuthorizeConnect @ 0x1400A7604 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1400FA05C (WfpAlepAuthorizeConnect.c)
 *     AleProxiedEndpointGetQueryEndpointByType @ 0x14012104C (AleProxiedEndpointGetQueryEndpointByType.c)
 *     AleGetOriginalAleFlow @ 0x14015FD50 (AleGetOriginalAleFlow.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleFindOriginalRedirectRecordInList(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 48) )
    a1 = *(_QWORD *)(a1 + 48);
  return a1;
}
