/*
 * XREFs of ?GetAppIDForPinnedItem@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppIDForPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 */

__int64 __fastcall CPinnedList::GetAppIDForPinnedItem(__int64 a1, const ITEMIDLIST *a2, unsigned __int16 **a3)
{
  return CPinnedList::GetAppIDForPinnedItem((CPinnedList *)(a1 - 8), a2, a3);
}
