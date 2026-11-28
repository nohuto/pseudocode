/*
 * XREFs of IPsecInitializePerProcPacketQueuesList @ 0x1401880FC
 * Callers:
 *     IPSecInitializePacketProcessingModule @ 0x140187510 (IPSecInitializePacketProcessingModule.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 */

__int64 IPsecInitializePerProcPacketQueuesList()
{
  ULONG MaximumProcessorCount; // ebx
  __int64 v1; // r14
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // rbx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = MaximumProcessorCount;
  v2 = 0LL;
  v3 = WfpPoolAllocNonPaged(24LL * MaximumProcessorCount, 0x71625049u, &gPacketBatchingQueuesList);
  if ( v3 )
  {
    if ( gPacketBatchingQueuesList )
    {
      WfpPoolFree((void **)&gPacketBatchingQueuesList);
      gPacketBatchingQueuesList = 0LL;
      gPacketBatchingQueuesListInit = 0;
    }
    WfpReportErrorIPSec(v3, "IPsecInitializePerProcPacketQueuesList", 627LL);
  }
  else
  {
    if ( MaximumProcessorCount )
    {
      do
      {
        v4 = v2 + gPacketBatchingQueuesList;
        KeInitializeSpinLock((PKSPIN_LOCK)(v2 + gPacketBatchingQueuesList));
        v2 += 24LL;
        *(_QWORD *)(v4 + 16) = v4 + 8;
        *(_QWORD *)(v4 + 8) = v4 + 8;
        --v1;
      }
      while ( v1 );
    }
    gPacketBatchingQueuesListInit = 1;
  }
  return v3;
}
