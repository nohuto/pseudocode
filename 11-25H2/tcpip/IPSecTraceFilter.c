/*
 * XREFs of IPSecTraceFilter @ 0x140277D84
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E6DE0 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecTransformClearTextPacket @ 0x140189040 (IPsecTransformClearTextPacket.c)
 *     IPSecTraceIPSecSa @ 0x14026FAFC (IPSecTraceIPSecSa.c)
 *     IPSecTraceRequestSpi @ 0x14026FB68 (IPSecTraceRequestSpi.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1402734E8 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 * Callees:
 *     IPSecTraceFilterV4 @ 0x140277A1C (IPSecTraceFilterV4.c)
 *     IPSecTraceFilterV6 @ 0x140277DB0 (IPSecTraceFilterV6.c)
 */

__int64 __fastcall IPSecTraceFilter(_DWORD *a1, unsigned int a2)
{
  if ( *a1 == 4 )
    return IPSecTraceFilterV4((__int64)(a1 + 1), a2);
  else
    return IPSecTraceFilterV6(a1 + 1);
}
