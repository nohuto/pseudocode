/*
 * XREFs of KeQueryPriorityThread
 * Callers:
 *     ?PspQueryWobTicketPriority@@YAJPEAXDKPEAK@Z
 *     ?SmIoCtxQueueWork@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@@Z
 *     ?SmStUpdateMemoryCondition@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@W4_SMP_MEMORY_CONDITION@@@Z
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStWorkItemQueue@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM_HDR@@K@Z
 *     EtwpTraceThreadRundownWithStack
 *     FsRtlpWaitForIoAtEof
 *     LZNT1DecompressChunkNewThread
 *     MiInSwapStore
 *     MiLaunchZeroWorkers
 *     MiModifiedPageWriter
 *     MiProcessWsInSwapSupportParallel
 *     MiReplenishSlabAllocator
 *     MiSetIdealProcessorThread
 *     PfSnPrefetchScenario
 *     PfSnPrefetchSections
 *     PfSnPrefetchSectionsCleanup
 *     PoNotifyMediaBuffering
 *     ViPendingQueuePassiveLevelCompletion
 * Callees:
 *     KiUpdateVpBackingThreadPriorityOnPriorityQuery
 */

KPRIORITY __stdcall KeQueryPriorityThread(PKTHREAD Thread)
{
  if ( Thread->Process == (_KPROCESS *)&KiInitialProcess )
  {
    return 1;
  }
  if ( (*((_DWORD *)&Thread->0 + 1) & 0x400000) != 0 )
  {
    KiUpdateVpBackingThreadPriorityOnPriorityQuery((ULONG_PTR)Thread);
  }
  return Thread->Priority;
}
