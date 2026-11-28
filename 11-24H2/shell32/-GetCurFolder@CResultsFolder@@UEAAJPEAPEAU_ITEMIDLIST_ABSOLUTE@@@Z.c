/*
 * XREFs of ?GetCurFolder@CResultsFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18041FC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsFolder::GetCurFolder(const ITEMIDLIST **this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return GetCurFolderImpl(this[6], a2);
}
