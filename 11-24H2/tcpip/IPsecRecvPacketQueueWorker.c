/*
 * XREFs of IPsecRecvPacketQueueWorker @ 0x140188640
 * Callers:
 *     <none>
 * Callees:
 *     IPSecRecvPacketBatched @ 0x140187A00 (IPSecRecvPacketBatched.c)
 */

void __fastcall IPsecRecvPacketQueueWorker(__int64 a1, void *a2)
{
  IPSecRecvPacketBatched(a2);
}
