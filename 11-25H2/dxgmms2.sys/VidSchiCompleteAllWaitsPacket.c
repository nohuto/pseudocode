/*
 * XREFs of ?VidSchiCompleteAllWaitsPacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 * Callers:
 *     VidSchiSignalRegisteredSyncObjects
 * Callees:
 *     VidSchiUnblockUnorderedWaitQueuePacket
 *     VidSchiUnwaitWaitQueuePacket
 */

void __fastcall VidSchiCompleteAllWaitsPacket(struct HwQueueStagingList *this, struct _VIDSCH_QUEUE_PACKET *a2)
{
  int v3; // eax

  if ( *((_DWORD *)a2 + 12) == 4 )
  {
    v3 = *((_DWORD *)a2 + 188);
    if ( (v3 & 1) == 0 )
    {
      if ( (v3 & 4) != 0 )
      {
        VidSchiUnblockUnorderedWaitQueuePacket(this);
      }
      VidSchiUnwaitWaitQueuePacket(this);
    }
  }
}
