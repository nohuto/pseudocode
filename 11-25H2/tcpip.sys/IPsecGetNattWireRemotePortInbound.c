/*
 * XREFs of IPsecGetNattWireRemotePortInbound
 * Callers:
 *     IpSecShouldReclassifyPacketInbound
 *     ProcessInboundTransportLayerClassify
 *     ProcessIPsecNattTransportLayerReclassifyInbound
 * Callees:
 *     IPSecGetNsConnEntryFromInboundContext
 *     IPSecGetRemoteWirePortFromNsConnEntry
 *     IpSecGetSecurityContext
 */

__int64 __fastcall IPsecGetNattWireRemotePortInbound(__int64 a1)
{
  __int64 SecurityContext; // rax
  __int64 NsConnEntryFromInboundContext; // rax

  SecurityContext = IpSecGetSecurityContext(a1);
  NsConnEntryFromInboundContext = IPSecGetNsConnEntryFromInboundContext(SecurityContext);
  return IPSecGetRemoteWirePortFromNsConnEntry(NsConnEntryFromInboundContext);
}
