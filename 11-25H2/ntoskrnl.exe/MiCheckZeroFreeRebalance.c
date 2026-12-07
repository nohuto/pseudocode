/*
 * XREFs of MiCheckZeroFreeRebalance
 * Callers:
 *     MiGetPage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExQueueWorkItemToPartition
 *     MiGetNodeStandbyPageCount
 *     MiNodeFreeZeroPages
 *     MiReleaseSpinLockExclusive
 *     PsReferencePartitionSafe
 */

unsigned __int64 __fastcall MiCheckZeroFreeRebalance(__int64 a1, unsigned int a2, char a3)
{
  unsigned __int8 v4; // si
  unsigned int v5; // ebx
  __int64 v7; // rcx
  unsigned __int64 result; // rax
  int v9; // esi
  KIRQL v10; // di

  v4 = 0;
  v5 = (a2 >> 9) & 0x3F;
  v7 = *(_QWORD *)(a1 + 16) + 57216LL * v5;
  if ( (unsigned __int8)MmNumberOfChannels > 1u )
  {
    v4 = BYTE1(a2) & 1;
  }
  result = MiNodeFreeZeroPages(v7, v4, 0x80000);
  if ( result < 0x200 )
  {
    result = MiGetNodeStandbyPageCount(a1, v5, v4);
    if ( result >= 0x1000 && !*(_QWORD *)(a1 + 16928) )
    {
      result = *(unsigned int *)(a1 + 4);
      if ( (result & 1) == 0 )
      {
        v9 = 0;
        if ( a3 & 1 | ((a3 & 2) != 0) )
        {
          v10 = 17;
          ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E301C0);
        }
        else
        {
          v10 = ExAcquireSpinLockExclusive(&dword_140E301C0);
        }
        if ( !*(_QWORD *)(a1 + 16928)
          && (*(_DWORD *)(a1 + 4) & 1) == 0
          && PsReferencePartitionSafe(*(_QWORD *)(a1 + 184)) )
        {
          *(_QWORD *)(a1 + 16912) = 0LL;
          *(_QWORD *)(a1 + 16928) = MiRebalanceZeroFreeLists;
          v9 = 1;
          *(_QWORD *)(a1 + 16936) = a1;
        }
        result = MiReleaseSpinLockExclusive(&dword_140E301C0, v10);
        if ( v9 )
        {
          return ExQueueWorkItemToPartition((_QWORD *)(a1 + 16912), 1, 0xFFFFFFFF, *(_QWORD *)(a1 + 184));
        }
      }
    }
  }
  return result;
}
