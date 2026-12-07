/*
 * XREFs of IPSecSetInboundContextSiteToSiteTunnel
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetInboundContextSiteToSiteTunnel(_DWORD *a1)
{
  *a1 |= 0x4000000u;
}
