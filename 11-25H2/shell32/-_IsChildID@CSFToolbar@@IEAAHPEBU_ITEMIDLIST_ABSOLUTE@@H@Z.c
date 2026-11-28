/*
 * XREFs of ?_IsChildID@CSFToolbar@@IEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1805847CC
 * Callers:
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18057A300 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180584D44 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CSFToolbar::_IsChildID(LPCITEMIDLIST *this, const ITEMIDLIST *a2)
{
  BOOL result; // eax

  result = 0;
  if ( a2 )
    return ILIsParent(this[26], a2, 1);
  return result;
}
