/*
 * XREFs of ??1?$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ @ 0x180213D74
 * Callers:
 *     ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D3E4C (--0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E697C (--1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180211E64 (--0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_E?$DynamicConfig@_K@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180213F90 (--_E-$DynamicConfig@_K@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802CEE30 (--1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802D51A4 (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::AsimovEventSerializer_::_1_::dtor$3 @ 0x180364EA2 (_Microsoft--Diagnostics--AsimovEventSerializer--AsimovEventSerializer_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventBlockCache::EventBlockCache_::_1_::dtor$14 @ 0x18036A07E (_Microsoft--Diagnostics--EventBlockCache--EventBlockCache_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::LoadSettingsFromHost_::_1_::dtor$5 @ 0x18037552B (_Microsoft--Diagnostics--AgentETWConsumer--LoadSettingsFromHost_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager_::_1_::dtor$1 @ 0x180375D50 (_Microsoft--Diagnostics--DifferentialPrivacyManager--DifferentialPrivacyManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager_::_1_::dtor$2 @ 0x180375D66 (_Microsoft--Diagnostics--DifferentialPrivacyManager--DifferentialPrivacyManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager_::_1_::dtor$3 @ 0x180375D7F (_Microsoft--Diagnostics--DifferentialPrivacyManager--DifferentialPrivacyManager_--_1_--dtor$3.c)
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800B3B8C (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800B3DCC (--1-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1-.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void **__fastcall Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  void **result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::`vftable';
  if ( *((_BYTE *)a1 + 176) )
  {
    if ( !_InterlockedCompareExchange64(&qword_180472F88, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x136,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        a4);
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        a2,
                        a3,
                        a4);
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(SettingsManager, a1);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 144));
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>((__int64 *)a1 + 17);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 88));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 56));
  _Mtx_destroy_in_situ((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 8));
  result = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  return result;
}
