/*
 * XREFs of IPSecRefNsConnEntry @ 0x14027E64C
 * Callers:
 *     IpSecShouldReclassifyPacketOutbound @ 0x140073090 (IpSecShouldReclassifyPacketOutbound.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1400E7430 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1402688B8 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecCreateNsConnEntry @ 0x140268FC0 (IPSecCreateNsConnEntry.c)
 * Callees:
 *     ReferenceAdd @ 0x1401127C0 (ReferenceAdd.c)
 */

void __fastcall IPSecRefNsConnEntry(__int64 a1, __int64 a2)
{
  ReferenceAdd(a1, (volatile signed __int32 *)(a2 + 80));
}
