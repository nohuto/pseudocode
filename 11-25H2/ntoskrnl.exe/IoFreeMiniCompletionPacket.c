/*
 * XREFs of IoFreeMiniCompletionPacket
 * Callers:
 *     AlpcpDeferredFreeCompletionPacketLookaside
 *     AlpcpLookasidePacketCallbackRoutine
 *     ExpDeleteWorkerFactory
 *     ExpWorkerFactoryCompletionPacketRoutine
 *     PspJobDelete
 * Callees:
 *     IopFreeMiniCompletionPacket
 */

void IoFreeMiniCompletionPacket(PIO_MINI_COMPLETION_PACKET_USER MiniPacket)
{
  MiniPacket->MiniPacketCallback = 0LL;
  IopFreeMiniCompletionPacket((ULONG_PTR)MiniPacket);
}
