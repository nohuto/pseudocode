/*
 * XREFs of MiDereferencePageRuns
 * Callers:
 *     MiCombineAllPhysicalMemory
 *     MiComputeNodeMemory
 *     MiFindContiguousPagesEx
 *     MiGetListOfPendingBadPages
 *     MiGetPhysicalMemoryRanges
 *     MiMakePartitionMemoryBlock
 *     MiProcessLargeCoalesceCandidates
 *     MiRebuildLargePage
 *     MiScanPagefileSpace
 *     MiUpdatePartitionMemory
 *     MmGetNodeChannelRanges
 *     MmIdentifyPhysicalMemory
 *     MmScrubMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 */

void __fastcall MiDereferencePageRuns(__int64 a1)
{
  void *v2; // rbx
  LONG *v3; // rdi
  KIRQL v4; // si
  __int64 v6; // rdx

  v2 = (void *)(a1 - 16);
  v3 = (LONG *)(*(_QWORD *)(a1 - 16) + 200LL);
  if ( KeGetCurrentIrql() == 2 )
  {
    v4 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v3);
  }
  else
  {
    v4 = ExAcquireSpinLockExclusive(v3);
  }
  if ( (*(_QWORD *)(a1 - 8))-- != 1LL )
  {
    v2 = 0LL;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(v3);
  if ( v4 != 17 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v6) = v4;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
    }
    __writecr8(v4);
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
}
