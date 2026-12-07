/*
 * XREFs of ?_ClearSelectionIfChangePending@CDefView@@AEAAXXZ
 * Callers:
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ
 * Callees:
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ
 */

void __fastcall CDefView::_ClearSelectionIfChangePending(CDefView *this)
{
  if ( (*((_DWORD *)this + 222) & 0x2000) != 0 )
  {
    CDefView::_ClearCachedSelection(this);
  }
}
