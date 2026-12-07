/*
 * XREFs of ?GetPinnedItemForAppID@CPinnedList@@W7EAAJPEBGPEAPEFAU_ITEMIDLIST@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEFAU_ITEMIDLIST@@@Z
 */

__int64 __fastcall CPinnedList::GetPinnedItemForAppID(__int64 a1, const unsigned __int16 *a2, struct _ITEMIDLIST **a3)
{
  return CPinnedList::GetPinnedItemForAppID((CPinnedList *)(a1 - 8), a2, a3);
}
