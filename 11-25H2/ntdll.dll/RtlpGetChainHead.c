/*
 * XREFs of RtlpGetChainHead
 * Callers:
 *     RtlContractHashTable
 *     RtlExpandHashTable
 *     RtlStronglyEnumerateEntryHashTable
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpGetChainHead(PRTL_DYNAMIC_HASH_TABLE a1, unsigned int a2)
{
  _QWORD *Directory; // r8
  unsigned int v4; // ecx

  Directory = a1->Directory;
  if ( a1->TableSize > 0x80 )
  {
    _BitScanReverse(&v4, a2 + 128);
    a2 = (a2 + 128) ^ (1 << v4);
    Directory = (_QWORD *)Directory[v4 - 7];
  }
  return (__int64)&Directory[2 * a2];
}
