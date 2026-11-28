/*
 * XREFs of ?v_Show@CMenuSFToolbar@@UEAAXHH@Z @ 0x18056EF90
 * Callers:
 *     <none>
 * Callees:
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x180068B70 (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?v_Show@CMenuToolbarBase@@UEAAXHH@Z @ 0x1801710E0 (-v_Show@CMenuToolbarBase@@UEAAXHH@Z.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x18056B480 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x1805756EC (-_RegisterToolbar@CSFToolbar@@IEAAXXZ.c)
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
      CMenuToolbarBase::EmptyToolbar((CMenuToolbarBase *)this);
    *((_DWORD *)this + 50) = a3;
    CMenuSFToolbar::_FillToolbar((CMenuSFToolbar *)(this - 47));
  }
  else
  {
    KillTimer(this[2], 0x8008uLL);
  }
}
