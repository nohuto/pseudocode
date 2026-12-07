/*
 * XREFs of ?_CleanUp@SettingsController@@AEAAXXZ
 * Callers:
 *     ??1SettingsController@@MEAA@XZ
 *     ?_Close@SettingsController@@AEAAXXZ
 * Callees:
 *     ?_StopTimers@SettingsController@@AEAAXXZ
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ
 */

void __fastcall SettingsController::_CleanUp(SettingsController *this)
{
  __int64 v2; // rcx

  SettingsController::_StopTimers(this);
  v2 = *((_QWORD *)this + 24);
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(
      v2,
      ((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 184);
  }
}
