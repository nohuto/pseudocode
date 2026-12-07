/*
 * XREFs of FxAllocateFromPagedLookasideList
 * Callers:
 *     ?Allocate@FxPagedLookasideListFromPool@@UEAAJPEAPEAVFxMemoryObject@@@Z
 * Callees:
 *     <none>
 */

PVOID __fastcall FxAllocateFromPagedLookasideList(_PAGED_LOOKASIDE_LIST *Lookaside)
{
  return ExAllocateFromPagedLookasideList(Lookaside);
}
