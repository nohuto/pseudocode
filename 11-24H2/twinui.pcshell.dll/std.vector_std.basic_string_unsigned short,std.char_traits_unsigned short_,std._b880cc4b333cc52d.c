/*
 * XREFs of ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     _AppUsageTracker::GetActiveApps_::_1_::dtor$4
 *     _AppUsageTracker::GetActiveApps_::_1_::dtor$5
 *     _AppUsageTracker::SetDisplayActive_::_1_::dtor$0
 *     _CopilotHotkeyManager::GetTargetAppExtensionDetails_::_1_::dtor$23
 *     _CopilotHotkeyManager::SchemaNameAreRegisteredProtocol_::_1_::dtor$2
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$54
 *     _RetailDemoExperienceManager::_SplitString_::_1_::dtor$0
 *     _UwpAppStateManager::GetActiveApps_::_1_::dtor$0
 *     _VirtualPinnedAppsHandler::LoadPinnedAppsFromRegistry_::_1_::dtor$0
 *     _Win32AppStateManager::GetActiveApps_::_1_::dtor$0
 *     _Windows::Internal::FamilySafety::AppLimits::FamilyAppUsageManager::GetActiveApps_::_1_::dtor$2
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<std::wstring>::~vector<std::wstring>(__int64 a1)
{
  std::vector<std::wstring>::_Tidy(a1);
}
