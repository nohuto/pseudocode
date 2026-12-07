/*
 * XREFs of IPSecNsProcessOutboundSecurePacketCommon
 * Callers:
 *     IPSecNsProcessOutboundSecureIcmpPacket
 *     IPSecNsProcessOutboundSecurePacketList
 * Callees:
 *     IPSecNsTranslateTransportHeaderHostToWire
 *     IPSecSetHeaderToNetBuffer
 */

__int64 __fastcall IPSecNsProcessOutboundSecurePacketCommon(int a1, __int64 a2, _WORD *a3, __int64 a4, int a5)
{
  unsigned int v9; // [rsp+30h] [rbp-18h] BYREF
  __int64 v10; // [rsp+38h] [rbp-10h] BYREF

  v10 = 0LL;
  IPSecNsTranslateTransportHeaderHostToWire(a1, a4, a3, 0, a5, &v9);
  return IPSecSetHeaderToNetBuffer(a1, a2, (__int64)a3, (__int64)&v10);
}
