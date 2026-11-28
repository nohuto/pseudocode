/*
 * XREFs of IPSecIsOutboundContextPointToSiteTunnel @ 0x14026B5AC
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1401875C8 (IPSecInitiateTunnelKeying.c)
 *     IPSecIsOutboundContextNonRasTunnel @ 0x14026B5EC (IPSecIsOutboundContextNonRasTunnel.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x140279B0C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextPointToSiteTunnel(_DWORD *a1)
{
  return *a1 & 0x40000000;
}
