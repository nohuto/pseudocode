/*
 * XREFs of IPsecGetNattWireRemotePortInbound @ 0x140141C94
 * Callers:
 *     IpSecShouldReclassifyPacketInbound @ 0x1400E5420 (IpSecShouldReclassifyPacketInbound.c)
 *     ProcessInboundTransportLayerClassify @ 0x14012DFF8 (ProcessInboundTransportLayerClassify.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x14012EB78 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     IPSecGetRemoteWirePortFromNsConnEntry @ 0x140264964 (IPSecGetRemoteWirePortFromNsConnEntry.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x14027E6C8 (IPSecGetNsConnEntryFromInboundContext.c)
 */

__int64 __fastcall IPsecGetNattWireRemotePortInbound(__int64 a1)
{
  __int64 SecurityContext; // rax
  __int64 NsConnEntryFromInboundContext; // rax

  SecurityContext = IpSecGetSecurityContext(a1);
  NsConnEntryFromInboundContext = IPSecGetNsConnEntryFromInboundContext(SecurityContext);
  return IPSecGetRemoteWirePortFromNsConnEntry(NsConnEntryFromInboundContext);
}
