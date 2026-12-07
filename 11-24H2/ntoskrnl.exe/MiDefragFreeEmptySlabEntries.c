/*
 * XREFs of MiDefragFreeEmptySlabEntries
 * Callers:
 *     <none>
 * Callees:
 *     MiFreeSlabEntries
 */

_BOOL8 __fastcall MiDefragFreeEmptySlabEntries(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx

  v2 = *(_QWORD *)(a2 + 120);
  MiFreeSlabEntries(a1, a2, 2LL);
  return v2 > *(_QWORD *)(a2 + 120);
}
