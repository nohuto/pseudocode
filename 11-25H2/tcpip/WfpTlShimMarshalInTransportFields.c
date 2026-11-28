/*
 * XREFs of WfpTlShimMarshalInTransportFields @ 0x140117C38
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyV6 @ 0x140267E60 (IPSecInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecInboundTunnelFilterCalloutClassifyV4 @ 0x140279A30 (IPSecInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x14027AFA0 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x14027B0D0 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 * Callees:
 *     TlShimMarshalInTransportFields @ 0x14005A830 (TlShimMarshalInTransportFields.c)
 */

__int64 __fastcall WfpTlShimMarshalInTransportFields(__int64 a1, __int64 a2)
{
  return TlShimMarshalInTransportFields(
           *(_WORD *)(a1 + 8),
           *(_DWORD *)(a1 + 12),
           *(_WORD *)(a1 + 16),
           *(_WORD *)(a1 + 18),
           *(_QWORD *)(a1 + 24),
           *(_DWORD *)(a1 + 32),
           *(_DWORD *)(a1 + 36),
           *(_QWORD *)(a1 + 40),
           a2);
}
