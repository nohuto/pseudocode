/*
 * XREFs of RtlpLogHeapFailure
 * Callers:
 *     ExAllocateHeapPool
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlpAllocateHeap
 *     RtlpAnalyzeHeapFailure
 *     RtlpCoalesceFreeBlocks
 *     RtlpCreateSplitBlock
 *     RtlpCreateUCREntry
 *     RtlpDeCommitFreeBlock
 *     RtlpDestroyHeapSegment
 *     RtlpFindAndCommitPages
 *     RtlpFreeHeap
 *     RtlpFreeNTHeapInternal
 *     RtlpHeapListCompare
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpFixedVsFree
 *     RtlpHpFreeHeap
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpHpLargeFree
 *     RtlpHpLfhContextFree
 *     RtlpHpLfhReportError
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 *     RtlpHpMetadataFree
 *     RtlpHpSegFreeInternal
 *     RtlpHpSegHeapCheckCommitLimit
 *     RtlpHpSegLfhVsFree
 *     RtlpHpVaMgrCtxQuery
 *     RtlpHpVsContextFree
 *     RtlpHpVsSlotAllocate
 *     RtlpHpVsSlotCompactChunks
 *     RtlpHpVsSlotFreeList
 *     RtlpInitializeHeapSegment
 *     RtlpInsertFreeBlock
 *     RtlpInsertUCRBlock
 *     RtlpProbeUserBufferSafe
 *     RtlpRemoveUCRBlock
 *     RtlpSizeHeapInternal
 *     RtlSizeHeap
 *     RtlZeroHeap
 * Callees:
 *     RtlpHpHeapHandleError
 */

void __fastcall RtlpLogHeapFailure(int a1, __int64 a2, unsigned __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  if ( BugCheckParameter2 != a2 )
  {
    qword_140E0C698 = a5;
    qword_140E0C6A0 = a6;
    dword_140E0C678 = a1;
    BugCheckParameter2 = a2;
    qword_140E0C688 = a3;
    qword_140E0C690 = a4;
    RtlpHpHeapHandleError(a1, a2, a3);
  }
}
