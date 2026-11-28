/*
 * XREFs of IPSecClearPacketInboundTunnelPass1 @ 0x14026A9F8
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x140188E20 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     IPSecPacketClearContextRcvPass1 @ 0x1401879C4 (IPSecPacketClearContextRcvPass1.c)
 */

_DWORD *__fastcall IPSecClearPacketInboundTunnelPass1(__int64 a1)
{
  return IPSecPacketClearContextRcvPass1(a1);
}
