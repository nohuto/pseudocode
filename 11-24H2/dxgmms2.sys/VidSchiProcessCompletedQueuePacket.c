/*
 * XREFs of VidSchiProcessCompletedQueuePacket
 * Callers:
 *     VidSchiDiscardQueuePacket
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiRun_PriorityTable
 *     VidSchiSubmitQueueCommand
 * Callees:
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 */

struct _VIDSCH_QUEUE_PACKET *__fastcall VidSchiProcessCompletedQueuePacket(
        struct _VIDSCH_QUEUE_PACKET *a1,
        __int64 a2,
        __int64 a3)
{
  struct _VIDSCH_QUEUE_PACKET *result; // rax

  result = a1;
  do
  {
    result = VidSchiProcessCompletedQueuePacketInternal(result, a2, a3);
  }
  while ( result );
  return result;
}
