/*
 * XREFs of Normalization__PageLookup
 * Callers:
 *     NormBuffer__GetLastChar
 *     NormBuffer__IsBlocked
 *     NormBuffer__SortBeforeSameClass
 * Callees:
 *     <none>
 */

char __fastcall Normalization__PageLookup(__int64 a1, int a2)
{
  return *(_BYTE *)(((__int64)a2 >> 7) + *(_QWORD *)(a1 + 32));
}
