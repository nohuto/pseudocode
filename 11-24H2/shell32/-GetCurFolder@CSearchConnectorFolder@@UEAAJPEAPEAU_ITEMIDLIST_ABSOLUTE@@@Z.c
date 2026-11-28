/*
 * XREFs of ?GetCurFolder@CSearchConnectorFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18051D6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchConnectorFolder::GetCurFolder(const ITEMIDLIST **this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return SHILClone(this[3], a2);
}
