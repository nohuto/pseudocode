/*
 * XREFs of ExQueueWorkItemToPartition
 * Callers:
 *     ?SmFeEvictComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 *     CcAsyncReadWorker
 *     CcIncrementWriteBehindPriority
 *     CcPostPVCMForDeleteToPartition
 *     CcPostWorkQueueAsyncLazywrite
 *     CcPostWorkQueueAsyncRead
 *     CcPostWorkQueueCachemapUninit
 *     CcPostWorkQueueRegular
 *     CcPostWorkQueueSpecial
 *     CcPVCMDelayedDeleteTimerDpc
 *     CcReEngageWorkerThreads
 *     CcWorkerThread
 *     CcWriteBehind
 *     MiAsyncSlabReplenish
 *     MiCheckTrimUnusedPageFileRegions
 *     MiCheckZeroFreeRebalance
 *     MiContractWsSwapPageFile
 *     MiInSwapStore
 *     MiLaunchZeroWorkers
 *     MiProcessWsInSwapSupportParallel
 *     MiScanPagefiles
 *     MiWakeLargePageRebuild
 *     MmInSwapWorkingSet
 *     MmScrubMemory
 *     MmSetAccessLogging
 *     SmKmStoreDeleteWhenEmpty
 *     SmQueueExWorkItem
 *     SmStoreCompressionStop
 * Callees:
 *     ExpQueueWorkItem
 *     ExpTypeToPriority
 *     ExpValidateWorkItem
 *     KeBugCheckEx
 */

__int64 __fastcall ExQueueWorkItemToPartition(_QWORD *BugCheckParameter2, int a2, unsigned int a3, __int64 a4)
{
  ULONG_PTR v4; // rdi
  ULONG_PTR BugCheckParameter4; // rbp
  int v8; // eax
  __int64 result; // rax

  v4 = a2;
  BugCheckParameter4 = a3;
  ExpValidateWorkItem(BugCheckParameter2, a2);
  v8 = ExpTypeToPriority(v4);
  result = ExpQueueWorkItem(*(_QWORD *)(a4 + 16), (__int64)BugCheckParameter2, v8, BugCheckParameter4, 0);
  if ( !(_BYTE)result )
  {
    KeBugCheckEx(0xE4u, 5uLL, (ULONG_PTR)BugCheckParameter2, v4, BugCheckParameter4);
  }
  return result;
}
