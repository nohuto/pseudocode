/*
 * XREFs of IPSecGetICMPErrorFromNetBuffer
 * Callers:
 *     IPSecNsProcessInboundSecurePacketIcmpError
 *     IPSecNsProcessOutboundSecurePacketIcmpError
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetICMPErrorFromNetBuffer(_NET_BUFFER *a1, void *a2)
{
  return NdisGetDataBuffer(a1, 0x24u, a2, 4u, 0);
}
