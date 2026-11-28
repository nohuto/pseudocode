/*
 * XREFs of ?_CleanUp@AccountsSettingsController@@AEAAXXZ @ 0x1802E6970
 * Callers:
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1802E5EB4 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?OnDismissCommand@AccountsSettingsController@@QEAAJPEAUIPopupWindow@@@Z @ 0x1802E63F0 (-OnDismissCommand@AccountsSettingsController@@QEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1800D9BB8 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x1802E7148 (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 */

void __fastcall AccountsSettingsController::_CleanUp(DirectUI::Element **this)
{
  DirectUI::Element *v2; // rcx

  AccountsSettingsController::_StopTimers((AccountsSettingsController *)this);
  v2 = this[14];
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(
      v2,
      (struct DirectUI::IElementListener *)((unsigned __int64)(this + 6) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)(this + 13));
  }
}
