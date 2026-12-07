/*
 * XREFs of MiSplitPfnBitMapsForPartitionHierarchy
 * Callers:
 *     MiAcquireAddMemoryResources
 *     MiActOnPartitionNodePages
 * Callees:
 *     MiSplitPfnBitMaps
 */

__int64 __fastcall MiSplitPfnBitMapsForPartitionHierarchy(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  while ( (unsigned int)MiSplitPfnBitMaps(a1, a2, a3) )
  {
    if ( (ULONG *)a1 == &MiSystemPartition )
    {
      return 1LL;
    }
    a1 = **(_QWORD **)(*(_QWORD *)(a1 + 184) + 72LL);
  }
  return 0LL;
}
