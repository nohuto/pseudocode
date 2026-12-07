/*
 * XREFs of PsDereferencePartition
 * Callers:
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 *     CcGetPartitionWithCreate
 *     EtwpClearPartitionContext
 *     EtwpSetPartitionContext
 *     IopSetFileMemoryPartitionInformation
 *     MiAllocateVirtualMemoryCommon
 *     MiCommitExistingVad
 *     MiContractWsSwapPageFileWorker
 *     MiCreateSection
 *     MiCreateSlabEntry
 *     MiEmptyAccessLogs
 *     MiFindSpecialPurposeMemoryTypeByPartition
 *     MiFinishHardFault
 *     MiInitializeCreateSectionPacket
 *     MiInitializePartitionSpecialPurposeMemory
 *     MiObtainFreePages
 *     MiQueryAddressState
 *     MiRebalanceZeroFreeLists
 *     MiRebuildLargePages
 *     MiResolvePageFileFault
 *     MiRevertProcessorMove
 *     MiScanPagefileSpace
 *     MiSpecialPurposeMemoryRemoved
 *     MiSpecialPurposeMemoryTypeDereference
 *     MiTrimUnusedPageFileRegionsWorker
 *     MiUpdateSpecialPurposeMemoryCacheEligibility
 *     MmAllocateContiguousMemoryEx
 *     MmAllocateMemoryRanges
 *     MmAllocateNonChargedSecurePages
 *     MmAllocatePartitionNodePagesForMdlEx
 *     MmAllocateSecureKernelPages
 *     MmAllocateUserStack
 *     MmBuildLargePages
 *     MmCreateCacheManagerSection
 *     MmCreateSectionEx
 *     MmFreeNonChargedSecurePages
 *     MmGetNodeFastLargePageCounts
 *     MmGetPageFileInformation
 *     MmGetPhysicalMemoryRangesEx2
 *     MmIdentifyPhysicalMemory
 *     MmManagePartitionMoveMemory
 *     MmMarkPhysicalMemoryAsBad
 *     MmPerformMemoryListCommand
 *     MmQueryMemoryListInformation
 *     MmQueryMemoryRanges
 *     MmQueryVirtualMemory
 *     MmRemovePhysicalMemory
 *     NtAllocateVirtualMemory
 *     NtManagePartition
 *     PfFileInfoNotify
 *     PfHardFaultLog
 *     PfLogFileDataAccess
 *     PfLogForegroundProcess
 *     PfpLogApplicationEvent
 *     PfpPartitionDereferenceParent
 *     PfpPartitionIterate
 *     PsCreatePartition
 *     PsGetNextPartition
 *     PspAllocatePartition
 *     PspClosePartitionHandle
 *     PspProcessDelete
 *     PspSetJobMemoryPartition
 *     PspTeardownPartition
 *     PsQuitNextPartition
 *     SmProcessCompressionAcceleratorRequest
 *     SmProcessCompressionInfoRequest
 *     SmProcessCompressionReadStatsRequest
 *     SmProcessConfigRequest
 *     SmProcessListRequest
 *     SmProcessStatsRequest
 *     SmProcessSystemStoreTrimRequest
 * Callees:
 *     ExQueueWorkItem
 */

void __fastcall PsDereferencePartition(__int64 a1)
{
  signed __int64 v2; // rax
  bool v3; // cc
  signed __int64 v4; // rax
  _WORK_QUEUE_ITEM *v5; // rcx

  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 40), 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 )
    {
      __fastfail(0xEu);
    }
    v5 = (_WORK_QUEUE_ITEM *)(a1 + 80);
    v5->Parameter = (void *)a1;
    v5->WorkerRoutine = (void (__fastcall *)(void *))PspTeardownPartition;
    v5->List.Flink = 0LL;
    ExQueueWorkItem(v5, DelayedWorkQueue);
  }
}
