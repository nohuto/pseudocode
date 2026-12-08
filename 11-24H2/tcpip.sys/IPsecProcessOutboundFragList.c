/*
 * XREFs of IPsecProcessOutboundFragList
 * Callers:
 *     Ipv4pFragmentPacketHelper
 *     Ipv6pFragmentPacketHelper
 * Callees:
 *     IpSecGetSecurityContext
 *     IPSecIsInboundContextTunnel
 *     IpSecOutboundPktTunnelProcessingCommon
 */

__int64 __fastcall IPsecProcessOutboundFragList(int a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  _DWORD *SecurityContext; // rax

  v5 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
  if ( SecurityContext && (unsigned int)IPSecIsInboundContextTunnel(SecurityContext) )
  {
    return (unsigned int)IpSecOutboundPktTunnelProcessingCommon(a1, 0, (NET_BUFFER_LIST *)a3, 0);
  }
  return v5;
}
