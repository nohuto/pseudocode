/*
 * XREFs of ?SetIDList@CExtractConstIcon@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805475B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtractConstIcon::SetIDList(struct _ITEMIDLIST_RELATIVE **this, const ITEMIDLIST *a2)
{
  return SHILClone(a2, this + 135);
}
