/*
 * XREFs of ?OnDPIChanged@CPropertyControlBase@@UEAAJXZ @ 0x1804BD080
 * Callers:
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x180415760 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 *     ?OnDPIChanged@CPinPropertyControl@@EEAAJXZ @ 0x180463530 (-OnDPIChanged@CPinPropertyControl@@EEAAJXZ.c)
 * Callees:
 *     ?_OnBaseThemeChanged@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z @ 0x1804BDF6C (-_OnBaseThemeChanged@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CPropertyControlBase::OnDPIChanged(HWND *this)
{
  HWND v2; // rcx

  CPropertyControlBase::_OnBaseThemeChanged((CPropertyControlBase *)(this - 9), this[4]);
  v2 = this[18];
  if ( v2 )
  {
    DeleteObject(v2);
    this[18] = 0LL;
  }
  return 0LL;
}
