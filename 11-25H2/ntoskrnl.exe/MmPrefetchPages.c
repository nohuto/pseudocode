/*
 * XREFs of MmPrefetchPages
 * Callers:
 *     <none>
 * Callees:
 *     MmPrefetchPagesEx
 */

NTSTATUS __stdcall MmPrefetchPages(ULONG NumberOfLists, PREAD_LIST *ReadLists)
{
  return MmPrefetchPagesEx(NumberOfLists, (__int64)ReadLists, 0LL);
}
