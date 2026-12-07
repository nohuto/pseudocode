/*
 * XREFs of IPSecIsOutboundContextPointToSiteTunnel
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 *     IPSecInitiateTunnelKeying
 *     IPSecIsOutboundContextNonRasTunnel
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextPointToSiteTunnel(_DWORD *a1)
{
  return *a1 & 0x40000000;
}
