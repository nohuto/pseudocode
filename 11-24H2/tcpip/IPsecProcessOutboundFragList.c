/*
 * XREFs of IPsecProcessOutboundFragList @ 0x14005BFD4
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x140007050 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x14013BC20 (Ipv6pFragmentPacketHelper.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     IPSecIsInboundContextTunnel @ 0x14027D620 (IPSecIsInboundContextTunnel.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x14027F334 (IpSecOutboundPktTunnelProcessingCommon.c)
 */

__int64 __fastcall IPsecProcessOutboundFragList(unsigned int a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 SecurityContext; // rax

  v5 = 0;
  SecurityContext = IpSecGetSecurityContext(a2);
  if ( SecurityContext && (unsigned int)IPSecIsInboundContextTunnel(SecurityContext) )
    return (unsigned int)IpSecOutboundPktTunnelProcessingCommon(a1, 0LL, a3, 0LL);
  return v5;
}
