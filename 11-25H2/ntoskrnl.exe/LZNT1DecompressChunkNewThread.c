/*
 * XREFs of LZNT1DecompressChunkNewThread
 * Callers:
 *     RtlDecompressBufferLZNT1
 *     RtlDecompressFragmentLZNT1
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     ExQueueWorkItem
 *     KeQueryPriorityThread
 *     LZNT1DecompressChunk
 */

__int64 __fastcall LZNT1DecompressChunkNewThread(
        __int64 a1,
        struct _LIST_ENTRY *a2,
        struct _LIST_ENTRY *a3,
        void (__fastcall *a4)(void *),
        __int64 a5,
        int a6)
{
  _WORK_QUEUE_ITEM *v10; // rax
  _WORK_QUEUE_ITEM *v11; // rbx
  __int64 v12; // rcx
  KPRIORITY PriorityThread; // eax
  int v15; // [rsp+58h] [rbp+10h] BYREF

  v15 = 0;
  if ( (unsigned __int64)a2 <= 0x7FFFFFFF0000LL )
  {
    return LZNT1DecompressChunk(a2, a3, a4, a5, &v15);
  }
  if ( (unsigned __int64)a4 <= 0x7FFFFFFF0000LL )
  {
    return LZNT1DecompressChunk(a2, a3, a4, a5, &v15);
  }
  if ( (char *)a3 - (char *)a2 < a6 )
  {
    return LZNT1DecompressChunk(a2, a3, a4, a5, &v15);
  }
  v10 = (_WORK_QUEUE_ITEM *)ExAllocateFromNPagedLookasideList(&RtlLznt1DecompressChunkLookaside);
  v11 = v10;
  if ( !v10 )
  {
    return LZNT1DecompressChunk(a2, a3, a4, a5, &v15);
  }
  v10->List.Flink = 0LL;
  v12 = a5;
  v10->WorkerRoutine = (void (__fastcall *)(void *))LZNT1DecompressChunkWorkItem;
  v10->Parameter = v10;
  v10[1].Parameter = (void *)v12;
  v10[2].List.Flink = (struct _LIST_ENTRY *)&v10[2].List.Blink;
  v10[1].List.Flink = a2;
  v10[1].List.Blink = a3;
  v10[1].WorkerRoutine = a4;
  v10[2].WorkerRoutine = (void (__fastcall *)(void *))a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
  PriorityThread = KeQueryPriorityThread(KeGetCurrentThread());
  ExQueueWorkItem(v11, (WORK_QUEUE_TYPE)(PriorityThread + 32));
  return 0LL;
}
