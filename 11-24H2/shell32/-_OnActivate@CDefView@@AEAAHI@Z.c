/*
 * XREFs of ?_OnActivate@CDefView@@AEAAHI@Z @ 0x1800A5548
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x18013ECC0 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ @ 0x18015F840 (-_HandleNM_SETFOCUS@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x1800A5584 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 */

__int64 __fastcall CDefView::_OnActivate(CDefView *this, unsigned int a2)
{
  if ( *((_DWORD *)this + 186) != a2 )
  {
    CDefView::_SetUpMenus(this, a2);
    *((_DWORD *)this + 186) = a2;
  }
  return 1LL;
}
