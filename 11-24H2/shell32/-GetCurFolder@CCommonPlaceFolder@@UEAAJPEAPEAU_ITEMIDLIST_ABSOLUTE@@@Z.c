/*
 * XREFs of ?GetCurFolder@CCommonPlaceFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803FFF40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonPlaceFolder::GetCurFolder(const ITEMIDLIST **this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return GetCurFolderImpl(this[15], a2);
}
