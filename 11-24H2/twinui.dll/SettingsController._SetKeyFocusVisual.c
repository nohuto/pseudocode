/*
 * XREFs of ?_SetKeyFocusVisual@SettingsController@@AEAAXXZ
 * Callers:
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z
 *     ?OnListenedInput@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z
 * Callees:
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ
 */

void __fastcall SettingsController::_SetKeyFocusVisual(SettingsController *this)
{
  *(_BYTE *)(*((_QWORD *)this + 24) + 240LL) = 1;
  SettingsUI::RefreshShowKeyFocusState(*((SettingsUI **)this + 24));
}
