/*
 * XREFs of IPsecGetNattWireRemotePortOutbound @ 0x1400E616C
 * Callers:
 *     IpSecShouldReclassifyPacketOutbound @ 0x1400730D0 (IpSecShouldReclassifyPacketOutbound.c)
 *     ProcessIPsecNattTransportLayerReclassifyOutbound @ 0x1400731DC (ProcessIPsecNattTransportLayerReclassifyOutbound.c)
 * Callees:
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1400E70E0 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IPSecGetRemoteWirePortFromNsConnEntry @ 0x140264964 (IPSecGetRemoteWirePortFromNsConnEntry.c)
 *     IPSecDerefNsConnEntry @ 0x14027E2CC (IPSecDerefNsConnEntry.c)
 */

__int64 __fastcall IPsecGetNattWireRemotePortOutbound(__int64 a1)
{
  unsigned __int16 RemoteWirePortFromNsConnEntry; // bx
  __int64 v2; // rcx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a1, &v4);
  RemoteWirePortFromNsConnEntry = IPSecGetRemoteWirePortFromNsConnEntry(v4);
  IPSecDerefNsConnEntry(v2, &v4);
  return RemoteWirePortFromNsConnEntry;
}
