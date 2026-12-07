/*
 * XREFs of MiUnlinkPageChainHead
 * Callers:
 *     MiAllocateEnclavePages
 *     MiAllocateEnclavePagesForMdl
 *     MiCreateHardwareEnclave
 *     MiDemoteValidLargePageOneLevel
 *     MiFlushFileOnlyDeleteChain
 *     MiFreeLargePageChain
 *     MiFreeReadListPages
 *     MiFreeUnmappedPageTables
 *     MiGetClusterPage
 *     MiGetDanglingExtent
 *     MiGetPageForEnclave
 *     MiLinkPoolCommitChain
 *     MiMakeVaRangePhysicallyContiguous
 *     MiPfPutPagesInTransition
 *     MiPrepareEnclaveMetadataPage
 *     MiReleasePrefetchGapPages
 *     MiReturnPfnList
 *     MiReturnPhysicalPoolPages
 *     MiReturnReservedEnclavePages
 *     MiUnmapMdlCommon
 *     MmCreateShadowMapping
 * Callees:
 *     <none>
 */

__int64 *__fastcall MiUnlinkPageChainHead(__int64 a1)
{
  __int64 *result; // rax
  __int64 v2; // rdx
  bool v3; // zf

  result = *(__int64 **)a1;
  if ( *(_QWORD *)a1 )
  {
    v2 = *result;
    v3 = (*(_QWORD *)(a1 + 16))-- == 1LL;
    *(_QWORD *)a1 = v2;
    if ( v3 )
    {
      *(_QWORD *)(a1 + 8) = 0LL;
    }
  }
  return result;
}
