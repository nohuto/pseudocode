/*
 * XREFs of IPSecUninitializePacketQueue @ 0x140189F04
 * Callers:
 *     IPSecDestroySa @ 0x140274624 (IPSecDestroySa.c)
 * Callees:
 *     LwUninitializeQueue @ 0x14015D9F4 (LwUninitializeQueue.c)
 */

void __fastcall IPSecUninitializePacketQueue(__int64 a1)
{
  LwUninitializeQueue(*(_BYTE **)(a1 + 8));
  LwUninitializeQueue(*(_BYTE **)(a1 + 16));
}
