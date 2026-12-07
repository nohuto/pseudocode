/*
 * XREFs of FxFreeToPagedLookasideList
 * Callers:
 *     ?ReclaimPool@FxPagedLookasideListFromPool@@MEAAXPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall FxFreeToPagedLookasideList(_PAGED_LOOKASIDE_LIST *Lookaside, void *Entry)
{
  ExFreeToPagedLookasideList(Lookaside, Entry);
}
