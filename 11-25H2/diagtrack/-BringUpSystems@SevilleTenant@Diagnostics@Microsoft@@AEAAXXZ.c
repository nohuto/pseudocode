/*
 * XREFs of ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802E529C
 * Callers:
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E5008 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1802E5760 (-Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180015AA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x18002F708 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B86CC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800EC350 (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180125FE0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801883F0 (--1-$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U-$default_delete@VRegexRE2P.c)
 *     ??$?4VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VIEventStore@Diagnostics@Microsoft@@U?$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18018E1B0 (--$-4VSqliteEventStore@Diagnostics@Microsoft@@U-$default_delete@VSqliteEventStore@Diagnostics@Mi.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$make_unique@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801E9B68 (--$make_unique@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique.c)
 *     ??$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKKKKAEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@V?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@YA?AV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAK$$QEAK33AEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1801E9C04 (--$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basic_string@_WU-.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801EBF5C (--4-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?GetCriticalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x1801EFEB4 (-GetCriticalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetEventBufferMaxBytes@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x1801F05F4 (-GetEventBufferMaxBytes@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetNormalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x1801F0724 (-GetNormalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802BB540 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ?GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802E3E70 (-GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ??$_Emplace_reallocate@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAVStorageBufferType@Diagnostics@Microsoft@@QEAV234@$$QEAW4_enumerated@234@@Z @ 0x1802E4EEC (--$_Emplace_reallocate@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@-$vector@VStorage.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::SevilleTenant::BringUpSystems(Microsoft::Diagnostics::SevilleTenant *this)
{
  int v2; // eax
  _QWORD *v3; // rbx
  __int64 *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rbx
  _QWORD *v10; // rdi
  __int64 v11; // rax
  void *v12; // rdi
  int v13; // [rsp+28h] [rbp-79h]
  int v14; // [rsp+28h] [rbp-79h]
  char v15[16]; // [rsp+58h] [rbp-49h] BYREF
  __int128 v16; // [rsp+68h] [rbp-39h] BYREF
  int v17[4]; // [rsp+78h] [rbp-29h] BYREF
  int EventBufferMaxBytes; // [rsp+88h] [rbp-19h] BYREF
  _DWORD v19[3]; // [rsp+8Ch] [rbp-15h] BYREF
  __int128 v20; // [rsp+98h] [rbp-9h] BYREF
  void *v21; // [rsp+A8h] [rbp+7h] BYREF
  __int128 v22; // [rsp+B8h] [rbp+17h] BYREF
  __int64 v23; // [rsp+C8h] [rbp+27h]
  _OWORD v24[2]; // [rsp+D0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  Microsoft::Diagnostics::Tenant::GetStorageRootPath((__int64)this, v24);
  v16 = 0uLL;
  v20 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v24);
  v2 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v20, 0, &v16);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      145LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\sevilletenant.cpp",
      (const char *)(unsigned int)v2,
      v13);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v24, 1, 0LL);
  v22 = 0LL;
  v23 = 0LL;
  v15[0] = 2;
  std::vector<Microsoft::Diagnostics::StorageBufferType>::_Emplace_reallocate<enum Microsoft::Diagnostics::StorageBufferType::_enumerated>(
    (__int64)&v22,
    0LL,
    v15);
  v3 = std::make_unique<Microsoft::Diagnostics::SevilleEventStoreUsageCallback,,0>(&v16);
  EventBufferMaxBytes = Microsoft::Diagnostics::AsimovEventBuffer::GetEventBufferMaxBytes();
  v19[0] = Microsoft::Diagnostics::AsimovEventBuffer::GetCriticalEventBufferMaxEvents();
  v17[0] = Microsoft::Diagnostics::AsimovEventBuffer::GetNormalEventBufferMaxEvents();
  v4 = std::make_unique<Microsoft::Diagnostics::SqliteEventStore,Microsoft::Diagnostics::HeartBeat &,std::wstring &,unsigned long &,unsigned long,unsigned long,unsigned long,std::vector<Microsoft::Diagnostics::StorageBufferType> &,std::unique_ptr<Microsoft::Diagnostics::SevilleEventStoreUsageCallback>,0>(
         &v20,
         (__int64)this + 120,
         (__int64)v24,
         (__int64)this + 48,
         (__int64)v17,
         (__int64)v19,
         (__int64)&EventBufferMaxBytes,
         (__int64)&v22,
         v3);
  std::unique_ptr<Microsoft::Diagnostics::IEventStore>::operator=<Microsoft::Diagnostics::SqliteEventStore,std::default_delete<Microsoft::Diagnostics::SqliteEventStore>,0>(
    (_QWORD *)this + 8,
    v4);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v20);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v16);
  *((_BYTE *)this + 40) = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *))(*(_QWORD *)this + 40LL))(this);
  v5 = *(_QWORD *)this;
  *(_QWORD *)&v16 = L"TotalSevilleBandwidthUsageAllowedInBytes";
  *((_QWORD *)&v16 + 1) = 40LL;
  (*(void (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *, __int128 *, _QWORD, __int64))(v5 + 80))(
    this,
    &v16,
    *((unsigned int *)this + 11),
    1LL);
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v6,
                      v7,
                      v8);
  v16 = *(_OWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *, __int128 *))(*(_QWORD *)this
                                                                                                  + 24LL))(
                     this,
                     &v20);
  Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature((__int64)SettingsManager, &v16, 0);
  *(_QWORD *)&v16 = (char *)this + 568;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 568));
  *(_QWORD *)&v20 = operator new(0x878uLL);
  *(_OWORD *)v17 = *(_OWORD *)&Microsoft::Diagnostics::SevilleTenant::k_etwSessionName;
  *(_QWORD *)v17 = Microsoft::Diagnostics::ETWConsumer::ETWConsumer(
                     v20,
                     (__int64)this + 120,
                     v17,
                     &Microsoft::Diagnostics::SevilleTenant::k_etwSessionGuid,
                     0LL);
  v10 = (_QWORD *)((char *)this + 600);
  std::unique_ptr<Microsoft::Diagnostics::IEventStore>::operator=<Microsoft::Diagnostics::SqliteEventStore,std::default_delete<Microsoft::Diagnostics::SqliteEventStore>,0>(
    (_QWORD *)this + 75,
    (__int64 *)v17);
  std::unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>::~unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>((__int64 (__fastcall ****)(_QWORD, __int64))v17);
  v11 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)*v10 + 24LL))(*v10, &v20);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
    (void **)this + 76,
    (void **)(v11 + 16));
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v21);
  v12 = (void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 40LL))(*v10);
  _Mtx_unlock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 568));
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v12, 0x4E20u) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      178LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\sevilletenant.cpp",
      (const char *)0x800705B4LL,
      v14);
  std::vector<unsigned char>::_Tidy((__int64)&v22);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
}
