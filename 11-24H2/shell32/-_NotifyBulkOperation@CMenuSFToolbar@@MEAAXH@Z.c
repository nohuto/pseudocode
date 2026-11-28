/*
 * XREFs of ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z @ 0x18056C300
 * Callers:
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x18056C7F0 (-_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 * Callees:
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x1805688BC (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18056AD28 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z @ 0x18056BF98 (-_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18056D5D0 (-_RemoveChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18056D6F4 (-_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::_NotifyBulkOperation(CMenuSFToolbar *this, int a2)
{
  int v3; // edx
  int v4; // eax

  if ( a2 )
  {
    if ( (*((_DWORD *)this + 92) & 0x200) != 0 )
    {
      v3 = *((_DWORD *)this + 65);
      if ( v3 != -1 )
      {
        LOBYTE(v4) = CMenuSFToolbar::_IsBelowNSSeparator((HWND *)this, v3);
        if ( v4 )
          --*((_DWORD *)this + 65);
      }
    }
    CMenuSFToolbar::_RemoveNSSeparator(this);
    CMenuSFToolbar::_RemoveChevron(this);
    CMenuSFToolbar::CallCB(this, 0LL, 0x13u, 0LL, 0LL);
  }
  else
  {
    CMenuSFToolbar::CallCB(this, 0LL, 0x14u, 0LL, 0LL);
    CMenuSFToolbar::_AddChevron(this);
    CMenuSFToolbar::_AddNSSeparator((HWND *)this);
  }
}
