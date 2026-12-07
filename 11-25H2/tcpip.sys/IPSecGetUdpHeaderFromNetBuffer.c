/*
 * XREFs of IPSecGetUdpHeaderFromNetBuffer
 * Callers:
 *     IPSecGetHeaderFromNetBuffer
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetUdpHeaderFromNetBuffer(_NET_BUFFER *a1, void *a2)
{
  return NdisGetDataBuffer(a1, 8u, a2, 2u, 0);
}
