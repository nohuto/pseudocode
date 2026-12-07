/*
 * XREFs of RtlpHeapHandleError
 * Callers:
 *     RtlDestroyHeap
 *     RtlpCreateHeap
 *     RtlpCreateUCREntry
 *     RtlpDeCommitFreeBlock
 *     RtlpFindAndCommitPages
 *     RtlpFindUCREntry
 *     RtlpHpHeapHandleError
 *     RtlpInsertFreeBlock
 *     RtlpPopulateListIndex
 * Callees:
 *     KeBugCheckEx
 */

void __noreturn RtlpHeapHandleError()
{
  if ( dword_140E0C678 == 22 )
  {
    KeBugCheckEx(0xC2u, 0x46uLL, BugCheckParameter2, 0LL, 0LL);
  }
  KeBugCheckEx(0x13Au, dword_140E0C678, BugCheckParameter2, qword_140E0C688, 0LL);
}
