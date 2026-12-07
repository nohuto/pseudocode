/*
 * XREFs of ??1TargetAppExtensionDetails@@QEAA@XZ
 * Callers:
 *     ??1CopilotHotkeyManager@@UEAA@XZ
 *     ?GetTargetAppExtensionDetails@CopilotHotkeyManager@@AEAA?AUTargetAppExtensionDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?OnPenButtonCopilotAction@CopilotHotkeyManager@@QEAAXAEBUPenButtonActionData@@@Z
 *     ?UpdateTargetAppDetailsCacheIfNecessary@CopilotHotkeyManager@@AEAAXXZ
 *     _CopilotHotkeyManager::CopilotHotkeyManager_::_1_::dtor$5
 *     _CopilotHotkeyManager::GetTargetAppExtensionDetails_::_1_::dtor$17
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall TargetAppExtensionDetails::~TargetAppExtensionDetails(void **this)
{
  std::wstring::_Tidy_deallocate(this + 33);
  std::wstring::_Tidy_deallocate(this + 28);
  std::wstring::_Tidy_deallocate(this + 23);
  std::wstring::_Tidy_deallocate(this + 18);
  std::wstring::_Tidy_deallocate(this + 13);
  std::wstring::_Tidy_deallocate(this + 8);
  std::wstring::_Tidy_deallocate(this + 4);
  std::wstring::_Tidy_deallocate(this);
}
