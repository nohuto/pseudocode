/*
 * XREFs of FlpFreeNetBufferListForWakeIndication @ 0x1401225C0
 * Callers:
 *     FlpPostProcessWakePacketIndication @ 0x1401224A0 (FlpPostProcessWakePacketIndication.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x140064BC0 (NetioRestoreNetBuffer.c)
 */

__int64 __fastcall FlpFreeNetBufferListForWakeIndication(__int64 a1)
{
  struct _NET_BUFFER *v1; // rbx

  v1 = *(struct _NET_BUFFER **)(a1 + 8);
  NetioRestoreNetBuffer(v1);
  IoFreeMdl(v1->MdlChain);
  *(_QWORD *)(a1 + 64) = 0LL;
  return NetioFreeNetBufferAndNetBufferList(a1, 0LL);
}
