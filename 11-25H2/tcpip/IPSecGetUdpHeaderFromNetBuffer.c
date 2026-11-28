/*
 * XREFs of IPSecGetUdpHeaderFromNetBuffer @ 0x14027E338
 * Callers:
 *     IPSecGetHeaderFromNetBuffer @ 0x1401133BC (IPSecGetHeaderFromNetBuffer.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetUdpHeaderFromNetBuffer(struct _NET_BUFFER *a1, void *a2)
{
  return NdisGetDataBuffer(a1, 8u, a2, 2u, 0);
}
