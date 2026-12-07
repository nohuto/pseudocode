/*
 * XREFs of PsReferencePartitionSafe
 * Callers:
 *     CcGetPartitionWithCreate
 *     MiCheckTrimUnusedPageFileRegions
 *     MiCheckZeroFreeRebalance
 *     MiCommitExistingVad
 *     MiContractWsSwapPageFile
 *     MiCreateSlabEntry
 *     MiFindSpecialPurposeMemoryTypeByPartition
 *     MiLaunchZeroParent
 *     MiLaunchZeroWorkers
 *     MiObtainFreePages
 *     MiPartitionObjectToPartition
 *     MiQueryAddressState
 *     MiReferencePagePartition
 *     MiResolvePageFileFault
 *     MiScanPagefiles
 *     MiWakeLargePageRebuild
 *     MmQueryMemoryListInformation
 *     MmQueryVirtualMemory
 *     PfLogForegroundProcess
 *     PfpLogApplicationEvent
 *     PsGetNextPartition
 *     PspAllocateProcess
 *     PsReferencePartitionByHandle
 * Callees:
 *     <none>
 */

char __fastcall PsReferencePartitionSafe(__int64 a1)
{
  signed __int64 v1; // rax
  signed __int64 v2; // rtt

  _m_prefetchw((const void *)(a1 + 40));
  v1 = *(_QWORD *)(a1 + 40);
  while ( (unsigned __int64)(v1 + 1) > 1 )
  {
    v2 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 40), v1 + 1, v1);
    if ( v2 == v1 )
    {
      return 1;
    }
  }
  if ( v1 )
  {
    __fastfail(0xEu);
  }
  return 0;
}
