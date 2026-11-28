/*
 * XREFs of qsort @ 0x1802377F0
 * Callers:
 *     ?_Sort@CStackComposer@@AEAAHXZ @ 0x1805380C8 (-_Sort@CStackComposer@@AEAAHXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl qsort(
        void *Base,
        size_t NumOfElements,
        size_t SizeOfElements,
        _CoreCrtNonSecureSearchSortCompareFunction CompareFunction)
{
  __imp_qsort(Base, NumOfElements, SizeOfElements, CompareFunction);
}
