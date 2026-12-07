/*
 * XREFs of ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z
 * Callers:
 *     ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z
 *     ?SetTheme@CMenuBand@@UEAAJPEBG@Z
 * Callees:
 *     ?_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ
 *     ?_RefreshTheme@CMenuToolbarBase@@IEAAXXZ
 *     Str_SetPtrW
 */

__int64 __fastcall CMenuToolbarBase::SetTheme(LPWSTR *this, const unsigned __int16 *a2)
{
  HWND v3; // rcx

  Str_SetPtrW(this + 3, a2);
  v3 = (HWND)this[2];
  if ( v3 )
  {
    SendMessageW(v3, 0x200Bu, 0LL, (LPARAM)this[3]);
    CMenuToolbarBase::_RefreshTheme((CMenuToolbarBase *)this);
    CMenuToolbarBase::_InitParentsTheme((CMenuToolbarBase *)this);
  }
  return 0LL;
}
