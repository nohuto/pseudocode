/*
 * XREFs of ?GetIDList@CTryHarderItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 */

__int64 __fastcall CTryHarderItem::GetIDList(const ITEMIDLIST **this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return SHILClone(this[4], a2);
}
