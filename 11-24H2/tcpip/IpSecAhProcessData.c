/*
 * XREFs of IpSecAhProcessData @ 0x14026A088
 * Callers:
 *     IppAhProcessPacket @ 0x14012B464 (IppAhProcessPacket.c)
 *     Ipv4pDeferredAuthenticateIpv4Header @ 0x140194860 (Ipv4pDeferredAuthenticateIpv4Header.c)
 *     Ipv6pDeferredAuthenticateIpv6Header @ 0x140199430 (Ipv6pDeferredAuthenticateIpv6Header.c)
 *     Ipv6pDeferredAuthenticateOptions @ 0x1401994C0 (Ipv6pDeferredAuthenticateOptions.c)
 *     Ipv6pDeferredAuthenticateRoutingHeader @ 0x140199630 (Ipv6pDeferredAuthenticateRoutingHeader.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1401112A0 (WfpErrorToNtStatus.c)
 *     IPSecAhProcessDataInbound @ 0x1402697B0 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x140269874 (IPSecAhProcessDataOutbound.c)
 */

__int64 __fastcall IpSecAhProcessData(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax

  if ( (*(_DWORD *)IpSecGetSecurityContext(a1) & 1) != 0 )
    result = IPSecAhProcessDataInbound(a1, a2, a3);
  else
    result = IPSecAhProcessDataOutbound(a1, a2, a3);
  if ( result )
    return WfpErrorToNtStatus(result);
  return result;
}
