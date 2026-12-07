/*
 * XREFs of MiGetPagingFileOffset
 * Callers:
 *     MiArePagefileContentsCorrupted
 *     MiCompletePrivateZeroFault
 *     MiCompleteProtoPteFault
 *     MiComputeFaultCluster
 *     MiDbgMarkPfnModified
 *     MiDecommitFreePage
 *     MiDecrementShareCountEx
 *     MiDemoteCombinedPte
 *     MiExpandSharedZeroCluster
 *     MiFlowThroughInsertNode
 *     MiGetWorkingSetInfoList
 *     MiInsertPageInList
 *     MiIssueHardFault
 *     MiPfnShareCountIsZero
 *     MiPfPutPagesInTransition
 *     MiReadPagefilePage
 *     MiResolvePageFileFault
 *     MiResolveProtoPteFault
 *     MiRestoreTransitionPte
 *     MiScanPagefileSpace
 *     MiStoreUpdatePagefileHash
 *     MiTranslatePageForCopy
 *     MiValidFault
 *     MiWalkEntireImage
 *     MiWorkingSetInfoCheckPageTable
 *     MiWritePageFileHash
 *     MiWsleFree
 *     NtLockVirtualMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetPagingFileOffset(__int64 a1)
{
  if ( (a1 & 4) == 0 )
  {
    return 0LL;
  }
  if ( qword_140E2DE00 )
  {
    if ( (a1 & 0x10) == 0 )
    {
      a1 &= ~qword_140E2DE00;
    }
  }
  return HIDWORD(a1);
}
