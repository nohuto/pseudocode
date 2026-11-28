/*
 * XREFs of ?GetIDList@CListViewHost@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804685D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::GetIDList(const ITEMIDLIST **this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return SHILClone(this[97], a2);
}
