/*
 * XREFs of ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ
 * Callers:
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?v_Show@CMenuSFToolbar@@UEAAXHH@Z
 * Callees:
 *     ?_FillToolbar@CSFToolbar@@MEAAXXZ
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ
 */

void __fastcall CMenuSFToolbar::_FillToolbar(CMenuSFToolbar *this)
{
  if ( (*((_BYTE *)this + 368) & 4) != 0 && (*((_DWORD *)this + 124) & 0x100) == 0 )
  {
    *((_DWORD *)this + 128) |= 1u;
    CMenuSFToolbar::_RemoveNSSeparator((HWND *)this);
    CMenuSFToolbar::_RemoveChevron((HWND *)this);
    if ( !(unsigned int)CMenuSFToolbar::CallCB(this, 0LL, 0x35u, 0LL, 0LL) )
    {
      CMenuToolbarBase::EmptyToolbar((CMenuSFToolbar *)((char *)this + 376));
    }
    CSFToolbar::_FillToolbar(this);
  }
}
