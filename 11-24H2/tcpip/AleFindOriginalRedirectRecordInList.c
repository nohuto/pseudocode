/*
 * XREFs of AleFindOriginalRedirectRecordInList @ 0x140120E80
 * Callers:
 *     WfpAleAuthorizeConnectComplete @ 0x14006374C (WfpAleAuthorizeConnectComplete.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1400736B0 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleAuthorizeConnect @ 0x1400A7244 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1400F9DBC (WfpAlepAuthorizeConnect.c)
 *     AleProxiedEndpointGetQueryEndpointByType @ 0x140120DAC (AleProxiedEndpointGetQueryEndpointByType.c)
 *     AleGetOriginalAleFlow @ 0x14015FF70 (AleGetOriginalAleFlow.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleFindOriginalRedirectRecordInList(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 48) )
    a1 = *(_QWORD *)(a1 + 48);
  return a1;
}
