/*
 * XREFs of HalpQueueMapBufferWorker
 * Callers:
 *     HalAllocateAdapterChannelV2
 *     HalBuildScatterGatherListV2
 *     HalpAllocateDmaResourcesInternal
 *     HalpDmaProcessMapRegisterQueueV2
 *     IoFreeAdapterChannelV2
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 */

void __fastcall HalpQueueMapBufferWorker(__int64 a1, int a2)
{
  __int64 v4; // rbx
  _WORK_QUEUE_ITEM *Pool2; // rax

  v4 = *(_BYTE *)(a1 + 442) != 0 ? 4 : 0;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)((char *)&HalpDmaGrowMapBufferWorkerQueued + v4), 1, 0) )
  {
    Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x38uLL, 'DlaH');
    if ( Pool2 )
    {
      Pool2->List.Flink = 0LL;
      Pool2->WorkerRoutine = (void (__fastcall *)(void *))HalpGrowMapBufferWorker;
      Pool2->Parameter = Pool2;
      Pool2[1].List.Flink = *(struct _LIST_ENTRY **)(a1 + 160);
      HIDWORD(Pool2[1].List.Blink) = a2;
      LOBYTE(Pool2[1].List.Blink) = *(_BYTE *)(a1 + 442);
      LODWORD(Pool2[1].WorkerRoutine) = *(_DWORD *)(a1 + 156);
      ExQueueWorkItem(Pool2, DelayedWorkQueue);
    }
    else
    {
      *(_DWORD *)((char *)&HalpDmaGrowMapBufferWorkerQueued + v4) = 0;
    }
  }
}
