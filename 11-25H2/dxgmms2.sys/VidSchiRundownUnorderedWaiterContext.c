/*
 * XREFs of VidSchiRundownUnorderedWaiterContext
 * Callers:
 *     ??$VidSchRundownUnorderedWaiter@U_VIDSCH_CONTEXT@@@@YAJPEAU_VIDSCH_CONTEXT@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 * Callees:
 *     ?VidSchiRundownUnorderedWaiterPacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 */

void __fastcall VidSchiRundownUnorderedWaiterContext(struct HwQueueStagingList *this, __int64 a2)
{
  _QWORD *v2; // rdi
  _QWORD *v4; // rbx
  struct _VIDSCH_QUEUE_PACKET *v5; // rdx

  v2 = (_QWORD *)(a2 + 672);
  v4 = *(_QWORD **)(a2 + 672);
  while ( v4 != v2 )
  {
    v5 = (struct _VIDSCH_QUEUE_PACKET *)(v4 - 4);
    v4 = (_QWORD *)*v4;
    VidSchiRundownUnorderedWaiterPacket(this, v5);
  }
}
