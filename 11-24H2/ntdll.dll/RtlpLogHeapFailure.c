/*
 * XREFs of RtlpLogHeapFailure
 * Callers:
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlGetUserInfoHeap
 *     RtlpAllocateHeap
 *     RtlpAnalyzeHeapFailure
 *     RtlpCoalesceFreeBlocks
 *     RtlpCoalesceHeap
 *     RtlpCreateSplitBlock
 *     RtlpCreateUCREntry
 *     RtlpDeCommitFreeBlock
 *     RtlpDestroyHeapSegment
 *     RtlpFindAndCommitPages
 *     RtlpFindEntry
 *     RtlpFreeHeap
 *     RtlpFreeNTHeapInternal
 *     RtlpFreeUserBlock
 *     RtlpFreeUserBlockToHeap
 *     RtlpGetHeapProtection
 *     RtlpGrowBlockInPlace
 *     RtlpHeapAddListEntry
 *     RtlpHeapRemoveListEntry
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpFreeHeap
 *     RtlpHpFreeHeapSlow
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpHpHeapValidateProtection
 *     RtlpHpLargeFree
 *     RtlpHpLfhContextFree
 *     RtlpHpLfhOwnerGetSubsegment
 *     RtlpHpLfhReportError
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCreate
 *     RtlpHpLfhSubsegmentDelayFreeProcess
 *     RtlpHpLfhSubsegmentFree
 *     RtlpHpMetadataFree
 *     RtlpHpReallocMove
 *     RtlpHpSegFreeInternal
 *     RtlpHpSegHeapCheckCommitLimit
 *     RtlpHpSegLfhVsFree
 *     RtlpHpSegMgrCommit
 *     RtlpHpTagFreeHeap
 *     RtlpHpVaMgrCtxQuery
 *     RtlpHpVsContextGrowInPlace
 *     RtlpHpVsSlotAllocate
 *     RtlpHpVsSlotCompactChunks
 *     RtlpHpVsSlotFreeInternal
 *     RtlpHpVsSubsegmentCreate
 *     RtlpInitializeHeapSegment
 *     RtlpInsertFreeBlock
 *     RtlpInsertUCRBlock
 *     RtlpLocalInfoAllocFromCache
 *     RtlpLowFragHeapAllocFromContext
 *     RtlpLowFragHeapFlushCaches
 *     RtlpProbeUserBufferSafe
 *     RtlpReAllocateHeap
 *     RtlpReAllocateHeapInternal
 *     RtlpRemoveUCRBlock
 *     RtlpValidateHeapSegment
 *     RtlReAllocateHeap
 *     RtlSetUserFlagsHeap
 *     RtlSetUserValueHeap
 *     RtlSizeHeap
 *     RtlZeroHeap
 * Callees:
 *     RtlpHpHeapHandleError
 */

void __fastcall RtlpLogHeapFailure(int a1, __int64 a2, unsigned __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  if ( qword_1801D20F0 != a2 )
  {
    qword_1801D2108 = a5;
    qword_1801D2110 = a6;
    dword_1801D20E8 = a1;
    qword_1801D20F0 = a2;
    qword_1801D20F8 = a3;
    qword_1801D2100 = a4;
    RtlpHpHeapHandleError(a1, a2, a3);
  }
}
