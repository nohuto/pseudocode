/*
 * XREFs of IPSecGetTransportFilterIdFromOutboundContext @ 0x14011107C
 * Callers:
 *     IpSecGetSessionInformation @ 0x1402731F0 (IpSecGetSessionInformation.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1402734E8 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecProcessAsyncPendComplete @ 0x14027E980 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IPSecIsOutboundContextTransport @ 0x14027E3B4 (IPSecIsOutboundContextTransport.c)
 */

__int64 IPSecGetTransportFilterIdFromOutboundContext()
{
  _QWORD *v0; // rdx
  __int64 v1; // rcx

  if ( !(unsigned int)IPSecIsOutboundContextTransport() )
    return 0LL;
  *v0 = *(_QWORD *)(v1 + 72);
  return 1LL;
}
