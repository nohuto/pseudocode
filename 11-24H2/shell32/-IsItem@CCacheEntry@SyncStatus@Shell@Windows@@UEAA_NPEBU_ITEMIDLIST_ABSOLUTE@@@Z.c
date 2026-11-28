/*
 * XREFs of ?IsItem@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801803A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Shell::SyncStatus::CCacheEntry::IsItem(LPCITEMIDLIST *this, const ITEMIDLIST *a2)
{
  return ILIsEqual(a2, this[5]);
}
