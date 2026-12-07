/*
 * XREFs of ?IsPinned@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 */

__int64 __fastcall CPinnedList::IsPinned(__int64 a1, const ITEMIDLIST *a2)
{
  return CPinnedList::IsPinned((CPinnedList *)(a1 - 8), a2);
}
