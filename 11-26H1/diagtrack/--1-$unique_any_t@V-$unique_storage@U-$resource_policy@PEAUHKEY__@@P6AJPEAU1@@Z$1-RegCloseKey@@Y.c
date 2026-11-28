/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18013F944
 * Callers:
 *     _Microsoft::Diagnostics::EventMonitor::SaveValue_::_1_::dtor$1 @ 0x180364D96 (_Microsoft--Diagnostics--EventMonitor--SaveValue_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallRegistryFunction_::_1_::dtor$4 @ 0x180365954 (_Microsoft--Diagnostics--FilterFunction--CallRegistryFunction_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::Utils::Registry::SetValueRaw_::_1_::dtor$0 @ 0x180365F8F (_Microsoft--Diagnostics--Utils--Registry--SetValueRaw_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::PublishProviderControls_::_1_::dtor$0 @ 0x18036D037 (_Microsoft--Diagnostics--SettingsManager--PublishProviderControls_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValue_::_1_::dtor$3 @ 0x18036D06D (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateSingleValue_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetUserIds_::_1_::dtor$1 @ 0x180371C84 (_Microsoft--Diagnostics--ScenarioManager--GetUserIds_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetDeviceSampleNumber_::_1_::dtor$0 @ 0x180371C96 (_Microsoft--Diagnostics--GetDeviceSampleNumber_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceSlot::PerformStateValidation_::_1_::dtor$4 @ 0x180371CE7 (_Microsoft--Diagnostics--TraceSlot--PerformStateValidation_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKeyImpl_::_1_::dtor$3 @ 0x180371E81 (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateKeyImpl_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::EnableGroup_::_1_::dtor$8 @ 0x180376A9C (_Microsoft--Diagnostics--AggregatedEventManager--EnableGroup_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$35 @ 0x18037A64F (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$35.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$36 @ 0x18037A668 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$36.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$37 @ 0x18037A681 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$37.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::AggregatedEventManager_::_1_::dtor$5 @ 0x18037A761 (_Microsoft--Diagnostics--AggregatedEventManager--AggregatedEventManager_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ScenarioCounterStorage::ScenarioCounterStorage_::_1_::dtor$0 @ 0x18037A797 (_Microsoft--Diagnostics--ScenarioCounterStorage--ScenarioCounterStorage_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$1 @ 0x18037E60E (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$0 @ 0x18037EA51 (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadPersistedTelemetryFeatures_::_1_::dtor$0 @ 0x18037FF39 (_Microsoft--Diagnostics--SettingsManager--LoadPersistedTelemetryFeatures_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadPreviouslyRegisteredSettingsEndpoints_::_1_::dtor$0 @ 0x18037FF8A (_Microsoft--Diagnostics--SettingsManager--LoadPreviouslyRegisteredSettingsEndpoints_--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::GetChildProcessToReadyState_::_1_::dtor$9 @ 0x18038118D (_Microsoft--Diagnostics--RemoteAggregatorManager--GetChildProcessToReadyState_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata_::_1_::dtor$2 @ 0x180383D90 (_Microsoft--Diagnostics--RegistryBasedMetadata--RegistryBasedMetadata_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(
        __int64 a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(a1);
}
