/*
 * XREFs of NtfsTxfIdCompareValues @ 0x1400C9970
 * Callers:
 *     FindNextIndexEntry2 @ 0x1401460D0 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x1401468D0 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1401475B0 (ReadIndexBuffer.c)
 *     BinarySearchIndex @ 0x140148240 (BinarySearchIndex.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsTxfIdCompareValues(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v4; // rdx

  v4 = *(_QWORD *)(a4 + 16);
  if ( *a3 >= v4 )
    return *a3 > v4;
  else
    return 0xFFFFFFFFLL;
}
