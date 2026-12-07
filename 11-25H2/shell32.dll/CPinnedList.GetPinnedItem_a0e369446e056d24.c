/*
 * XREFs of ?GetPinnedItem@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 */

__int64 __fastcall CPinnedList::GetPinnedItem(__int64 a1, const ITEMIDLIST *a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  return CPinnedList::GetPinnedItem((CPinnedList *)(a1 - 8), a2, a3);
}
