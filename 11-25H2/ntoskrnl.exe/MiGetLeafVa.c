/*
 * XREFs of MiGetLeafVa
 * Callers:
 *     MiClearNonPagedPtes
 *     MiCrashdumpRemovePte
 *     MiDbgCopyMemoryTarget
 *     MiDecommitFreePage
 *     MiDecommitLockNewPageTable
 *     MiDecommitPrivatePageTail
 *     MiDecommitSharedPageTail
 *     MiDeleteEmptyPageTableCommit
 *     MiDeleteNonPagedPoolPte
 *     MiDeleteVaDirect
 *     MiFilterCrashDumpPte
 *     MiFinishPteChangesInPageTable
 *     MiFlushDirtyBitsToPfn
 *     MiFlushValidPteFromTb
 *     MiFreeEmptyBootPageTable
 *     MiGetNextNonGapPfnPage
 *     MiGetNextPageTable
 *     MiIdentifyPfn
 *     MiInitializeSystemPageTable
 *     MiInPagePageTable
 *     MiInsertLargeUserMapping
 *     MiMakeLargePageTable
 *     MiMakeVaRangeNoAccess
 *     MiMapBackgroundPagesToZero
 *     MiMapMdlWithLargePages
 *     MiMirrorRemoveInactivePages
 *     MiMoveDirtyBitsToPfns
 *     MiPfnRangeIsZero
 *     MiPrefetchVirtualMemory
 *     MiProtectAweRegion
 *     MiQueryAddressState
 *     MiRealVaToFlushType
 *     MiRevertValidPte
 *     MiScrubLargePageRegions
 *     MiStealPage
 *     MiSystemFault
 *     MiUnlockCodePage
 *     MiUnlockPhysicalPageByVa
 *     MiVaToFlushVm
 *     MiWalkPageTablesRecursively
 *     MiWalkVaRange
 *     MiWriteAwePtes
 *     MxCreatePfnsForPtes
 *     MxMapVa
 *     NtGetWriteWatch
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiGetLeafVa(unsigned __int64 a1)
{
  for ( ; a1 >= 0xFFFFF68000000000uLL; a1 = (__int64)(a1 << 25) >> 16 )
  {
    if ( a1 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      break;
    }
  }
  return a1;
}
