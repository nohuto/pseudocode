/*
 * XREFs of IPsecRecvPacketQueueWorker @ 0x140188430
 * Callers:
 *     <none>
 * Callees:
 *     IPSecRecvPacketBatched @ 0x1401877F0 (IPSecRecvPacketBatched.c)
 */

void __fastcall IPsecRecvPacketQueueWorker(__int64 a1, void *a2)
{
  IPSecRecvPacketBatched(a2);
}
