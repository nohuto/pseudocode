/*
 * XREFs of ??1?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CopilotHotkeyManager::LaunchStorePromptWithUri_::_1_::dtor$1
 *     _GamingOverlayExperienceManager::GetNonServiceProcessListAndIds_::_1_::dtor$2
 *     _ToastSettingsHelper::IsStackedPriorityToastsDisabledViaRegistryOverride_::_1_::dtor$2
 *     _winrt::Windows::System::DispatcherQueueHandler::DispatcherQueueHandler__lambda_a092c82a3d1833cb67e7b87184111625____::_1_::dtor$0
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall std::pair<unsigned long,std::wstring>::~pair<unsigned long,std::wstring>(__int64 a1)
{
  std::wstring::_Tidy_deallocate((void **)(a1 + 8));
}
