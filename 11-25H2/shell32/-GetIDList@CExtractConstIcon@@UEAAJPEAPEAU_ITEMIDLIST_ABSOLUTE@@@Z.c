/*
 * XREFs of ?GetIDList@CExtractConstIcon@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805472A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtractConstIcon::GetIDList(const ITEMIDLIST **this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return SHILClone(this[135], a2);
}
