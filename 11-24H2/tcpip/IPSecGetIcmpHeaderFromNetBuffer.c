/*
 * XREFs of IPSecGetIcmpHeaderFromNetBuffer @ 0x140264A50
 * Callers:
 *     IPSecGetHeaderFromNetBuffer @ 0x14011311C (IPSecGetHeaderFromNetBuffer.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetIcmpHeaderFromNetBuffer(struct _NET_BUFFER *a1, void *a2)
{
  return NdisGetDataBuffer(a1, 8u, a2, 4u, 0);
}
