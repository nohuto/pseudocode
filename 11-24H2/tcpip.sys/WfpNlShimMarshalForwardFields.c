/*
 * XREFs of WfpNlShimMarshalForwardFields
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6
 *     NlShimFwLayerDirectClassify
 *     WfpNlShimLogShimPacketDrop
 * Callees:
 *     NlShimMarshalFwLayerFields
 */

__int64 __fastcall WfpNlShimMarshalForwardFields(_DWORD *a1, __int64 a2)
{
  return NlShimMarshalFwLayerFields(*a1 != 0 ? 23 : 2, (__int64)a1, a2, (__int64)a1);
}
