/*
 * XREFs of ?v_Show@CMenuSFToolbar@@UEAAXHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ
 *     ?v_Show@CMenuToolbarBase@@UEAAXHH@Z
 */

void __fastcall CMenuSFToolbar::v_Show(HWND *this, int a2, int a3)
{
  CMenuToolbarBase::v_Show((CMenuToolbarBase *)this, a2);
  *((_DWORD *)this - 2) ^= (*((_DWORD *)this - 2) ^ (2 * a2)) & 2;
  if ( a2 )
  {
    *((_DWORD *)this + 30) &= ~0x40u;
    CSFToolbar::_RegisterToolbar((CSFToolbar *)(this - 47));
    if ( (*(_BYTE *)(this - 1) & 4) != 0 )
    {
      CMenuToolbarBase::EmptyToolbar((CMenuToolbarBase *)this);
    }
    *((_DWORD *)this + 50) = a3;
    CMenuSFToolbar::_FillToolbar((CMenuSFToolbar *)(this - 47));
  }
  else
  {
    KillTimer(this[2], 0x8008uLL);
  }
}
