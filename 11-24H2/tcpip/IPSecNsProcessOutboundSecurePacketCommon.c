/*
 * XREFs of IPSecNsProcessOutboundSecurePacketCommon @ 0x14027D35C
 * Callers:
 *     IPSecNsProcessOutboundSecurePacketList @ 0x14027D1E0 (IPSecNsProcessOutboundSecurePacketList.c)
 *     IPSecNsProcessOutboundSecureIcmpPacket @ 0x14027D4F0 (IPSecNsProcessOutboundSecureIcmpPacket.c)
 * Callees:
 *     IPSecSetHeaderToNetBuffer @ 0x140114210 (IPSecSetHeaderToNetBuffer.c)
 *     IPSecNsTranslateTransportHeaderHostToWire @ 0x14027D3C0 (IPSecNsTranslateTransportHeaderHostToWire.c)
 */

__int64 __fastcall IPSecNsProcessOutboundSecurePacketCommon(int a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  __int64 v10; // [rsp+38h] [rbp-10h] BYREF

  v10 = 0LL;
  IPSecNsTranslateTransportHeaderHostToWire(a1, a4, a3, 0, a5, (__int64)&v9);
  return IPSecSetHeaderToNetBuffer(a1, a2, a3, (__int64)&v10);
}
