/*
 * XREFs of RtlpFindEntry
 * Callers:
 *     RtlpAllocateHeap
 *     RtlpCreateSplitBlock
 *     RtlpFreeHeap
 *     RtlpInsertFreeBlock
 *     RtlZeroHeap
 * Callees:
 *     RtlpHeapFindListLookupEntry
 */

__int64 *__fastcall RtlpFindEntry(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rsi
  unsigned __int64 v5; // rdx
  int v6; // r9d
  __int64 *result; // rax

  v2 = *(_QWORD *)(a1 + 312);
  v4 = a1;
  while ( 1 )
  {
    v5 = *(unsigned int *)(v2 + 8);
    if ( a2 < v5 )
    {
      break;
    }
    if ( !*(_QWORD *)v2 )
    {
      v6 = v5 - 1;
      goto LABEL_8;
    }
    v2 = *(_QWORD *)v2;
  }
  v6 = a2;
LABEL_8:
  while ( 1 )
  {
    result = RtlpHeapFindListLookupEntry(a1, v2, 1, v6, a2);
    if ( result )
    {
      break;
    }
    v2 = *(_QWORD *)v2;
    a1 = v4;
    v6 = *(_DWORD *)(v2 + 24);
  }
  return result;
}
