/*
 * XREFs of IPSecSetInboundContextSiteToSiteTunnel @ 0x14018C994
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x140271DAC (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027A208 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetInboundContextSiteToSiteTunnel(_DWORD *a1)
{
  *a1 |= 0x4000000u;
}
