/*
 * XREFs of ?GetAppIDForPinnedItem@CPinnedList@@UEAAJPEFBU_ITEMIDLIST@@PEAPEAG@Z
 * Callers:
 *     ?GetAppIDForPinnedItem@CPinnedList@@W7EAAJPEFBU_ITEMIDLIST@@PEAPEAG@Z
 * Callees:
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST@@W4IDLHID@@PEAPEAG@Z
 */

__int64 __fastcall CPinnedList::GetAppIDForPinnedItem(
        CPinnedList *this,
        const struct _ITEMIDLIST *a2,
        unsigned __int16 **a3)
{
  return !ILGetHiddenStringAllocW(a2, -1091633123, (void **)a3) ? 0x80004005 : 0;
}
