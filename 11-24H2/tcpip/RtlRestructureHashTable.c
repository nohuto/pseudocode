/*
 * XREFs of RtlRestructureHashTable @ 0x140041E90
 * Callers:
 *     IppFindNextHopInForwardPathSet @ 0x140018598 (IppFindNextHopInForwardPathSet.c)
 *     LruCleanupDpcRoutine @ 0x1400418A0 (LruCleanupDpcRoutine.c)
 *     IppDeleteNeighbor @ 0x1400420F8 (IppDeleteNeighbor.c)
 *     IppInsertNeighbor @ 0x1400423CC (IppInsertNeighbor.c)
 *     IppGarbageCollectPaths @ 0x14009BD1C (IppGarbageCollectPaths.c)
 *     IppAllocatePathUnderLock @ 0x1400F1D78 (IppAllocatePathUnderLock.c)
 *     IppInsertReassembly @ 0x1400F6D1C (IppInsertReassembly.c)
 *     IppCreateForwardPath @ 0x140135788 (IppCreateForwardPath.c)
 *     IppPrunePathSetUnderLock @ 0x14013DE5C (IppPrunePathSetUnderLock.c)
 *     IppFlushPaths @ 0x140179994 (IppFlushPaths.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall RtlRestructureHashTable(PRTL_DYNAMIC_HASH_TABLE HashTable, int a2, int a3, __int64 a4, ULONG a5)
{
  ULONG TableSize; // r9d
  ULONG NumEntries; // ebx
  int v10; // r14d
  BOOLEAN result; // al
  ULONG v12; // ecx
  ULONG v13; // ecx

  TableSize = HashTable->TableSize;
  NumEntries = HashTable->NumEntries;
  v10 = -1;
  if ( NumEntries > a2 * TableSize / 0x64 )
  {
    do
    {
      result = RtlExpandHashTable(HashTable);
      if ( !result )
        break;
      v13 = HashTable->TableSize * a2;
      --v10;
      result = 31 * v13;
      if ( NumEntries <= v13 / 0x64 )
        break;
    }
    while ( v10 );
  }
  else
  {
    result = 31 * a3 * TableSize;
    if ( NumEntries < a3 * TableSize / 0x64 && TableSize > a5 )
    {
      do
      {
        result = RtlContractHashTable(HashTable);
        if ( !result )
          break;
        --v10;
        v12 = a3 * HashTable->TableSize;
        result = 31 * v12;
        if ( NumEntries >= v12 / 0x64 )
          break;
      }
      while ( v10 && HashTable->TableSize > a5 );
    }
  }
  return result;
}
