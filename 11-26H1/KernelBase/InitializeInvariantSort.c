/*
 * XREFs of InitializeInvariantSort @ 0x18008FE70
 * Callers:
 *     <none>
 * Callees:
 *     DefaultSortVersion @ 0x180011A20 (DefaultSortVersion.c)
 *     MakeSortHashNode @ 0x18008FEC0 (MakeSortHashNode.c)
 */

_BOOL8 __fastcall InitializeInvariantSort(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  void *v4; // rax
  void *SortHashNode; // rax

  v4 = DefaultSortVersion();
  SortHashNode = (void *)MakeSortHashNode(&word_1802A5FA4, v4, 0LL);
  *a3 = SortHashNode;
  g_pInvariantSort = (__int64)SortHashNode;
  return SortHashNode != 0LL;
}
