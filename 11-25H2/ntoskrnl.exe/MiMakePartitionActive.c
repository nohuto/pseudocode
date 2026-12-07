/*
 * XREFs of MiMakePartitionActive
 * Callers:
 *     MiCreateNewSection
 *     MiInsertPageFileInList
 *     MmCreateProcessAddressSpace
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiChargeCommit
 *     MiReleaseSpinLockExclusive
 *     MiReturnCommit
 *     MiSetSlabAllocatorPolicy
 *     SmCreatePartition
 */

__int64 __fastcall MiMakePartitionActive(__int64 a1)
{
  unsigned int v2; // edi
  KIRQL v4; // si

  v2 = 0;
  if ( (int)SmCreatePartition(*(_QWORD *)(a1 + 184)) < 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x10) == 0 )
  {
    return 1LL;
  }
  v4 = ExAcquireSpinLockExclusive(&dword_140E301C0);
  if ( (*(_DWORD *)(a1 + 4) & 0x10) != 0 )
  {
    if ( (unsigned int)MiChargeCommit(a1, 0xA0uLL, 0) )
    {
      *(_QWORD *)(a1 + 16896) = 160LL;
      if ( (ULONG *)a1 != &MiSystemPartition )
      {
        MiSetSlabAllocatorPolicy(a1);
      }
      _InterlockedAnd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFEF);
      MiReleaseSpinLockExclusive(&dword_140E301C0, v4);
      MiReturnCommit(a1, 0xA0uLL, 0);
      return 1LL;
    }
  }
  else
  {
    v2 = 1;
  }
  MiReleaseSpinLockExclusive(&dword_140E301C0, v4);
  return v2;
}
