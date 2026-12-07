/*
 * XREFs of ?GetCurFolder@CLayoutFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurFolderImpl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z
 */

__int64 __fastcall CLayoutFolder::GetCurFolder(const ITEMIDLIST **this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return GetCurFolderImpl(this[9], a2);
}
