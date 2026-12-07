/*
 * XREFs of ?VidSchiCompleteHwQueueWaitPacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 * Callers:
 *     ?VidSchiRundownHardwarePacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAUVIDSCH_HW_QUEUE@@@Z
 *     ?VidSchiUnwaitNodeHwQueueProgress@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_NODE@@@Z
 * Callees:
 *     ?VidSchiFreeCompletedHwQueuePacket@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     VidSchiUnblockUnorderedWaitQueuePacket
 *     VidSchiUnwaitWaitQueuePacket
 */

void __fastcall VidSchiCompleteHwQueueWaitPacket(struct HwQueueStagingList *a1, LARGE_INTEGER *a2)
{
  ULONG LowPart; // eax

  LowPart = a2[94].LowPart;
  if ( (LowPart & 1) == 0 )
  {
    if ( (LowPart & 4) != 0 )
    {
      VidSchiUnblockUnorderedWaitQueuePacket(a1);
    }
    else
    {
      VidSchiUnwaitWaitQueuePacket(a1);
    }
  }
  WdLogSingleEntry1(4LL, (__int64)a2);
  WdLogGlobalForLineNumber = 779;
  VidSchiFreeCompletedHwQueuePacket(a2);
}
