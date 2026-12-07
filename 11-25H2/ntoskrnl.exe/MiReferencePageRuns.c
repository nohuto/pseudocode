/*
 * XREFs of MiReferencePageRuns
 * Callers:
 *     MiCombineAllPhysicalMemory
 *     MiComputeNodeMemory
 *     MiFindContiguousPagesEx
 *     MiGetListOfPendingBadPages
 *     MiGetPhysicalMemoryRanges
 *     MiProcessLargeCoalesceCandidates
 *     MiRebuildLargePage
 *     MiReferencePageRuns
 *     MiScanPagefileSpace
 *     MmGetNodeChannelRanges
 *     MmIdentifyPhysicalMemory
 *     MmScrubMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     MiReferencePageRuns
 */

__int64 __fastcall MiReferencePageRuns(__int64 a1, unsigned int a2)
{
  LONG *v4; // rcx
  KIRQL v5; // si
  __int64 v6; // rbx

  v4 = (LONG *)(a1 + 200);
  if ( KeGetCurrentIrql() == 2 )
  {
    v5 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v4);
  }
  else
  {
    v5 = ExAcquireSpinLockExclusive(v4);
  }
  if ( (ULONG *)a1 != &MiSystemPartition )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E38F48);
  }
  if ( a2 )
  {
    v6 = *(_QWORD *)(a1 + 32);
  }
  else
  {
    v6 = *(_QWORD *)&KeNumberProcessorsGroup0[1];
    if ( (ULONG *)a1 != &MiSystemPartition )
    {
      v6 = *(_QWORD *)(a1 + 80);
    }
  }
  if ( v6 )
  {
    ++*(_QWORD *)(v6 - 8);
  }
  if ( (ULONG *)a1 != &MiSystemPartition )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E38F48);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 200));
  if ( v5 != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
    }
    __writecr8(v5);
  }
  if ( v6 )
  {
    return v6;
  }
  else
  {
    return MiReferencePageRuns(&MiSystemPartition, a2);
  }
}
