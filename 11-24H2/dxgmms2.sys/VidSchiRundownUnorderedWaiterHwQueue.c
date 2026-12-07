/*
 * XREFs of ?VidSchiRundownUnorderedWaiterHwQueue@@YAXPEAVHwQueueStagingList@@PEAUVIDSCH_HW_QUEUE@@@Z
 * Callers:
 *     ??$VidSchRundownUnorderedWaiter@UVIDSCH_HW_QUEUE@@@@YAJPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 * Callees:
 *     ?VidSchiRundownUnorderedWaiterPacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 */

void __fastcall VidSchiRundownUnorderedWaiterHwQueue(struct HwQueueStagingList *this, struct VIDSCH_HW_QUEUE *a2)
{
  char *v2; // rdi
  char *v4; // rbx
  struct _VIDSCH_QUEUE_PACKET *v5; // rdx

  v2 = (char *)a2 + 160;
  v4 = (char *)*((_QWORD *)a2 + 20);
  while ( v4 != v2 )
  {
    v5 = (struct _VIDSCH_QUEUE_PACKET *)(v4 - 32);
    v4 = *(char **)v4;
    VidSchiRundownUnorderedWaiterPacket(this, v5);
  }
}
