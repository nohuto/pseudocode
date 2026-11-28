/*
 * XREFs of ?_CleanUp@SettingsController@@AEAAXXZ @ 0x1802E2A90
 * Callers:
 *     ??1SettingsController@@MEAA@XZ @ 0x1802E1C28 (--1SettingsController@@MEAA@XZ.c)
 *     ?_Close@SettingsController@@AEAAXXZ @ 0x1802E2AE0 (-_Close@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1800D9BB8 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x1802E359C (-_StopTimers@SettingsController@@AEAAXXZ.c)
 */

void __fastcall SettingsController::_CleanUp(DirectUI::Element **this)
{
  DirectUI::Element *v2; // rcx

  SettingsController::_StopTimers((SettingsController *)this);
  v2 = this[24];
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(
      v2,
      (struct DirectUI::IElementListener *)((unsigned __int64)(this + 6) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)(this + 23));
  }
}
