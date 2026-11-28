/*
 * XREFs of ?_ClearSelectionIfChangePending@CDefView@@AEAAXXZ @ 0x1800F3630
 * Callers:
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x1800F3098 (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x1802262CC (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefView::_ClearSelectionIfChangePending(CDefView *this)
{
  if ( (*((_DWORD *)this + 222) & 0x2000) != 0 )
    CDefView::_ClearCachedSelection(this);
}
