/*
 * XREFs of ?NavigateToIDList@CAppInstanceView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180291C60
 * Callers:
 *     <none>
 * Callees:
 *     ?EqualsViewIDList@CAppInstanceView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18028C650 (-EqualsViewIDList@CAppInstanceView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CAppInstanceView::NavigateToIDList(CAppInstanceView *this, const ITEMIDLIST *a2)
{
  return (unsigned int)CAppInstanceView::EqualsViewIDList(this, a2) == 0 ? 0x80004005 : 0;
}
