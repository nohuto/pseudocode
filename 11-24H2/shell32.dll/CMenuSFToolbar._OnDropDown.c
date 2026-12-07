/*
 * XREFs of ?_OnDropDown@CMenuSFToolbar@@MEAA_JPEAUtagNMTOOLBARW@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_MarkItem@CMenuSFToolbar@@IEAAXH@Z
 *     ?_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z
 */

__int64 __fastcall CMenuSFToolbar::_OnDropDown(CMenuSFToolbar *this, struct tagNMTOOLBARW *a2)
{
  if ( GetAsyncKeyState(1) >= 0 || (*((_BYTE *)this + 120) & 0x20) == 0 )
  {
    return CMenuToolbarBase::_OnDropDown(this, a2);
  }
  CMenuSFToolbar::_MarkItem((CMenuSFToolbar *)((char *)this - 376), a2->iItem);
  return 2LL;
}
