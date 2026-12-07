/*
 * XREFs of ?_SetKeyFocusVisual@AccountsSettingsController@@AEAAXXZ
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z
 *     ?OnListenedInput@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z
 * Callees:
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ
 */

void __fastcall AccountsSettingsController::_SetKeyFocusVisual(AccountsSettingsController *this)
{
  *(_BYTE *)(*((_QWORD *)this + 14) + 240LL) = 1;
  SettingsUI::RefreshShowKeyFocusState(*((SettingsUI **)this + 14));
}
