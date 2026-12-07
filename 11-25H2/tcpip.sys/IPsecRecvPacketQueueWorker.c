/*
 * XREFs of IPsecRecvPacketQueueWorker
 * Callers:
 *     <none>
 * Callees:
 *     IPSecRecvPacketBatched
 */

void __fastcall IPsecRecvPacketQueueWorker(__int64 a1, void *a2)
{
  IPSecRecvPacketBatched(a2);
}
