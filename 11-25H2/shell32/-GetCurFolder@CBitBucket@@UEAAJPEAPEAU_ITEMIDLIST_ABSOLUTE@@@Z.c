/*
 * XREFs of ?GetCurFolder@CBitBucket@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180226350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitBucket::GetCurFolder(const ITEMIDLIST **this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return GetCurFolderImpl(this[11], a2);
}
