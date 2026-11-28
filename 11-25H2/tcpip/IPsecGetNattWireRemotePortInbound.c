/*
 * XREFs of IPsecGetNattWireRemotePortInbound @ 0x140141E24
 * Callers:
 *     IpSecShouldReclassifyPacketInbound @ 0x1400E4D10 (IpSecShouldReclassifyPacketInbound.c)
 *     ProcessInboundTransportLayerClassify @ 0x14012E298 (ProcessInboundTransportLayerClassify.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x14012EE18 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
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
