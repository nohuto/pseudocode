/*
 * XREFs of IPSecUninitializePacketBatchQueue @ 0x140189CB4
 * Callers:
 *     IPSecInsertPacketToPacketBatchQueue @ 0x140189B1C (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecDestroySa @ 0x140274624 (IPSecDestroySa.c)
 * Callees:
 *     LwUninitializeQueue @ 0x14015D7D4 (LwUninitializeQueue.c)
 */

void __fastcall IPSecUninitializePacketBatchQueue(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 976);
  LwUninitializeQueue(*(_BYTE **)v1);
  *(_DWORD *)(v1 + 12) = 1;
  *(_QWORD *)(a1 + 976) = 0LL;
}
