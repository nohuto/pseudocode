/*
 * XREFs of WfpNlShimMarshalForwardFields @ 0x14015EF0C
 * Callers:
 *     NlShimFwLayerDirectClassify @ 0x14015DDB0 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimLogShimPacketDrop @ 0x14015ED90 (WfpNlShimLogShimPacketDrop.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x140267810 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x140267950 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1402798A0 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x14027E0C0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 * Callees:
 *     NlShimMarshalFwLayerFields @ 0x14005B090 (NlShimMarshalFwLayerFields.c)
 */

__int64 __fastcall WfpNlShimMarshalForwardFields(_DWORD *a1, __int64 a2)
{
  return NlShimMarshalFwLayerFields(*a1 != 0 ? 23 : 2, (__int64)a1, a2);
}
