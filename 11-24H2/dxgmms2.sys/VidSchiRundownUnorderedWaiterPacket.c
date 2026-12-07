/*
 * XREFs of ?VidSchiRundownUnorderedWaiterPacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 * Callers:
 *     ?VidSchiRundownUnorderedWaiterHwQueue@@YAXPEAVHwQueueStagingList@@PEAUVIDSCH_HW_QUEUE@@@Z
 *     VidSchiRundownUnorderedWaiterContext
 *     VidSchiRundownUnorderedWaiterDevice
 * Callees:
 *     VidSchiUnblockUnorderedWaitQueuePacket
 *     VidSchiUnwaitWaitQueuePacket
 */

void __fastcall VidSchiRundownUnorderedWaiterPacket(struct HwQueueStagingList *this, struct _VIDSCH_QUEUE_PACKET *a2)
{
  int v2; // eax
  __int64 v3; // rax
  __int64 v4; // rax

  if ( *((_DWORD *)a2 + 12) == 4 )
  {
    v2 = *((_DWORD *)a2 + 188);
    if ( (v2 & 1) == 0 )
    {
      if ( (v2 & 4) != 0 )
      {
        VidSchiUnblockUnorderedWaitQueuePacket(this);
      }
      else if ( (v2 & 8) != 0 )
      {
        v3 = *((_QWORD *)a2 + 11);
        if ( v3 )
        {
          v4 = *(_QWORD *)(v3 + 104);
        }
        else
        {
          v4 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 12) + 40LL) + 8LL);
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v4 + 32) + 3268LL) & 1) != 0 )
        {
          VidSchiUnwaitWaitQueuePacket(this);
        }
      }
    }
  }
}
