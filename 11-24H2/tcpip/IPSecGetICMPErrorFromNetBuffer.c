/*
 * XREFs of IPSecGetICMPErrorFromNetBuffer @ 0x140268888
 * Callers:
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1402688B8 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x140268AC4 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetICMPErrorFromNetBuffer(struct _NET_BUFFER *a1, void *a2)
{
  return NdisGetDataBuffer(a1, 0x24u, a2, 4u, 0);
}
