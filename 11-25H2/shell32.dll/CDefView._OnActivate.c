/*
 * XREFs of ?_OnActivate@CDefView@@AEAAHI@Z
 * Callers:
 *     ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ
 *     ?UIActivate@CDefView@@UEAAJI@Z
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z
 */

__int64 __fastcall CDefView::_OnActivate(CDefView *this, int a2)
{
  if ( *((_DWORD *)this + 186) != a2 )
  {
    CDefView::_SetUpMenus(this, a2);
    *((_DWORD *)this + 186) = a2;
  }
  return 1LL;
}
