/*
 * XREFs of ??1?$DynamicConfig@G@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3AA4
 * Callers:
 *     ??1EscalationWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3C7C (--1EscalationWorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DB210 (-UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??_G?$DynamicConfig@G@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180214AA0 (--_G-$DynamicConfig@G@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1AotSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802B35F8 (--1AotSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802BD6E0 (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::UpdateBuildId_::_1_::dtor$2 @ 0x180366FFE (_Microsoft--Diagnostics--AsimovSharedPartAState--UpdateBuildId_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::EscalationWorkItem_::_1_::dtor$2 @ 0x1803722CC (_Microsoft--Diagnostics--EscalationWorkItem--EscalationWorkItem_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::EscalationWorkItem_::_1_::dtor$3 @ 0x1803722E2 (_Microsoft--Diagnostics--EscalationWorkItem--EscalationWorkItem_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$3 @ 0x18037526F (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$3.c)
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800B3B4C (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800B3D8C (--1-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1-.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void **__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned short>::~DynamicConfig<unsigned short>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  void **result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<unsigned short>::`vftable';
  if ( *((_BYTE *)a1 + 160) )
  {
    if ( !_InterlockedCompareExchange64(&qword_180474FE8, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x136,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        a4);
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        a2,
                        a3,
                        a4);
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(SettingsManager, a1);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 128));
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>((char *)a1 + 120);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 80));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 48));
  _Mtx_destroy_in_situ((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 8));
  result = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  return result;
}
