/*
 * XREFs of FlpFreeNetBufferListForWakeIndication
 * Callers:
 *     FlpPostProcessWakePacketIndication
 * Callees:
 *     NetioRestoreNetBuffer
 */

__int64 __fastcall FlpFreeNetBufferListForWakeIndication(__int64 a1)
{
  _NET_BUFFER *v1; // rbx

  v1 = *(_NET_BUFFER **)(a1 + 8);
  NetioRestoreNetBuffer(v1);
  IoFreeMdl(v1->MdlChain);
  *(_QWORD *)(a1 + 64) = 0LL;
  return NetioFreeNetBufferAndNetBufferList(a1, 0LL);
}
