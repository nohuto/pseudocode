/*
 * XREFs of ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x18030562C
 * Callers:
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180305508 (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Enable@AriaTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1803057F0 (-Enable@AriaTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18003F880 (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180050AC0 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005B6E8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18011B4EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180173810 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetNormalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x1801E24F0 (-GetNormalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetEventBufferMaxBytes@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x1801E2528 (-GetEventBufferMaxBytes@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetCriticalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x1801E2564 (-GetCriticalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@V?$initializer_list@VStorageBufferType@Diagnostics@Microsoft@@@1@AEBV?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@1@@Z @ 0x1801E7F60 (--0-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Diagnostic.c)
 *     ??$?4VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VIEventStore@Diagnostics@Microsoft@@U?$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1801EF9EC (--$-4VSqliteEventStore@Diagnostics@Microsoft@@U-$default_delete@VSqliteEventStore@Diagnostics@Mi.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1803036A8 (-GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ??$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKKKKV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@$$T$0A@@std@@YA?AV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAK$$QEAK33$$QEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEA$$T@Z @ 0x180305428 (--$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basi_ea_180305428.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AriaTenant::BringUpSystems(Microsoft::Diagnostics::AriaTenant *this)
{
  int v2; // eax
  __int64 *v3; // r8
  __int64 *v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rbx
  __int64 v10; // r9
  int v11; // [rsp+20h] [rbp-59h]
  void *v12; // [rsp+40h] [rbp-39h]
  char v13; // [rsp+50h] [rbp-29h] BYREF
  char v14; // [rsp+51h] [rbp-28h] BYREF
  __int128 v15; // [rsp+60h] [rbp-19h] BYREF
  int EventBufferMaxBytes; // [rsp+70h] [rbp-9h] BYREF
  int v17[3]; // [rsp+74h] [rbp-5h] BYREF
  __int128 v18; // [rsp+80h] [rbp+7h] BYREF
  __int64 v19[3]; // [rsp+90h] [rbp+17h] BYREF
  WCHAR v20[16]; // [rsp+A8h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  Microsoft::Diagnostics::Tenant::GetStorageRootPath((__int64)this, (__int64)v20);
  v18 = 0LL;
  v15 = *(_OWORD *)std::wstring::operator std::wstring_view(v20, v19);
  v2 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v15, 0, &v18);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x80,
      (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\ariatenant.cpp",
      (const char *)(unsigned int)v2,
      v11);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v20, 1, 0LL);
  v13 = 3;
  *(_QWORD *)&v15 = &v13;
  *((_QWORD *)&v15 + 1) = &v14;
  v4 = std::vector<Microsoft::Diagnostics::StorageBufferType>::vector<Microsoft::Diagnostics::StorageBufferType>(
         v19,
         (__int64)&v15,
         v3);
  EventBufferMaxBytes = Microsoft::Diagnostics::AsimovEventBuffer::GetEventBufferMaxBytes();
  v17[0] = Microsoft::Diagnostics::AsimovEventBuffer::GetCriticalEventBufferMaxEvents();
  LODWORD(v15) = Microsoft::Diagnostics::AsimovEventBuffer::GetNormalEventBufferMaxEvents();
  v5 = (__int64 *)std::make_unique<Microsoft::Diagnostics::SqliteEventStore,Microsoft::Diagnostics::HeartBeat &,std::wstring &,unsigned long &,unsigned long,unsigned long,unsigned long,std::vector<Microsoft::Diagnostics::StorageBufferType>,std::nullptr_t,0>(
                    (Microsoft::Diagnostics::SqliteEventStore **)&v18,
                    (__int64)this + 128,
                    v20,
                    (int *)this + 24,
                    (int *)&v15,
                    v17,
                    &EventBufferMaxBytes,
                    (__int64)v4,
                    v12);
  std::unique_ptr<Microsoft::Diagnostics::IEventStore>::operator=<Microsoft::Diagnostics::SqliteEventStore,std::default_delete<Microsoft::Diagnostics::SqliteEventStore>,0>(
    (_QWORD *)this + 14,
    v5);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v18);
  std::vector<unsigned char>::_Tidy(v19);
  *((_BYTE *)this + 88) = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AriaTenant *))(*(_QWORD *)this + 40LL))(this);
  v9 = **((_QWORD **)this + 76);
  *(_QWORD *)&v15 = v9;
  while ( !*(_BYTE *)(v9 + 25) )
  {
    Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      v6,
      v7,
      v8);
    v18 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(v9 + 32), v19);
    Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature(v10, &v18, 0);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v15);
    v9 = v15;
  }
  std::wstring::_Tidy_deallocate((__int64)v20);
}
