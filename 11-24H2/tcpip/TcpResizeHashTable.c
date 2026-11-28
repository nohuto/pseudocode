/*
 * XREFs of TcpResizeHashTable @ 0x1400B6440
 * Callers:
 *     TcpResizeHashTablesForProcessor @ 0x1400B62E0 (TcpResizeHashTablesForProcessor.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpResizeHashTable(PRTL_DYNAMIC_HASH_TABLE HashTable)
{
  ULONG NonEmptyBuckets; // r8d
  ULONG TableSize; // ecx
  unsigned int v4; // ecx
  ULONG v5; // eax

  NonEmptyBuckets = HashTable->NonEmptyBuckets;
  TableSize = HashTable->TableSize;
  if ( HashTable->NumEntries > 8 * NonEmptyBuckets )
  {
    do
    {
      LOBYTE(v5) = RtlExpandHashTable(HashTable);
      if ( !(_BYTE)v5 )
        break;
      v5 = 8 * HashTable->NonEmptyBuckets;
    }
    while ( HashTable->NumEntries > v5 );
  }
  else
  {
    v4 = 25 * TableSize;
    LOBYTE(v5) = 31 * v4;
    if ( NonEmptyBuckets < v4 / 0x64 )
    {
      do
      {
        LOBYTE(v5) = RtlContractHashTable(HashTable);
        if ( !(_BYTE)v5 )
          break;
        v5 = 7 * HashTable->TableSize;
      }
      while ( HashTable->NonEmptyBuckets < 25 * HashTable->TableSize / 0x64 );
    }
  }
  return v5;
}
