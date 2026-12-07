/*
 * XREFs of ?GetAppIDForPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 * Callers:
 *     ?GetAppIDForPinnedItem@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 * Callees:
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z
 */

__int64 __fastcall CPinnedList::GetAppIDForPinnedItem(CPinnedList *this, const ITEMIDLIST *a2, unsigned __int16 **a3)
{
  return !ILGetHiddenStringAllocW(a2, -1091633123, (void **)a3) ? 0x80004005 : 0;
}
