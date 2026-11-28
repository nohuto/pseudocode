/*
 * XREFs of LwUninitializeQueueIfSafe @ 0x14015DA84
 * Callers:
 *     LwDequeueAll @ 0x14015D6D4 (LwDequeueAll.c)
 *     LwUninitializeQueue @ 0x14015D9F4 (LwUninitializeQueue.c)
 *     LwWorker @ 0x14015DB18 (LwWorker.c)
 * Callees:
 *     <none>
 */

void __fastcall LwUninitializeQueueIfSafe(__int64 a1, _BYTE *a2)
{
  bool v2; // zf
  char v4; // al
  struct _IO_WORKITEM *v5; // rcx

  v2 = *(_BYTE *)(a1 + 33) == 0;
  *a2 = 0;
  if ( v2 && !*(_BYTE *)(a1 + 32) )
  {
    v4 = *(_BYTE *)(a1 + 128);
    v2 = *(_DWORD *)(a1 + 56) == 2;
    v5 = *(struct _IO_WORKITEM **)(a1 + 64);
    *a2 = v4;
    if ( !v2 )
    {
      IoUninitializeWorkItem(v5);
      v5 = *(struct _IO_WORKITEM **)(a1 + 64);
    }
    ExFreePoolWithTag(v5, 0x6957714Cu);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
}
