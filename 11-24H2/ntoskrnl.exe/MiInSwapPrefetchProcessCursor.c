/*
 * XREFs of MiInSwapPrefetchProcessCursor
 * Callers:
 *     MiInSwapPrefetchWorker
 * Callees:
 *     MiInSwapPrefetchGetNextChunk
 *     MiProcessWsInSwapRanges
 */

__int64 __fastcall MiInSwapPrefetchProcessCursor(unsigned __int64 *BugCheckParameter2, ULONG_PTR *a2)
{
  ULONG_PTR *v2; // rbx
  unsigned __int64 *i; // rdi
  __int64 result; // rax

  v2 = a2;
  for ( i = BugCheckParameter2; ; BugCheckParameter2 = i )
  {
    result = MiInSwapPrefetchGetNextChunk(BugCheckParameter2, a2);
    if ( !result )
    {
      break;
    }
    MiProcessWsInSwapRanges(v2, (unsigned __int64)&v2[2 * result - 2], *((_DWORD *)i + 8));
    a2 = v2;
  }
  return result;
}
