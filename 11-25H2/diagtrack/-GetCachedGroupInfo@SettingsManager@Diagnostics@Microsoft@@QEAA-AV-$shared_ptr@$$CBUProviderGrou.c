/*
 * XREFs of ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18004391C
 * Callers:
 *     ?UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800437CC (-UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX.c)
 *     ?DeserializeProviderGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005EDD4 (-DeserializeProviderGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonCon.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180075F3C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AFE04 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801154A8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x18015F6DC (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x18016FD90 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x1802337D0 (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 *     ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z @ 0x18024AA60 (-IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z @ 0x18024CB70 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18029202C (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802D3F40 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??$_Find_lower_bound@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@PEAX@std@@@1@AEBU_GUID@@@Z @ 0x180034F3C (--$_Find_lower_bound@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@$$CBV-$basic_string@_WU-$c.c)
 *     ??$_Lower_bound_duplicate@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@1@AEBU_GUID@@@Z @ 0x180034FC4 (--$_Lower_bound_duplicate@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostic.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800811B4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800D5500 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_1800D5500.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18012CD4C (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBUScenarioDbLookupPair@Diagnostics@Mi.c)
 *     ??$_Set_ptr_rep_and_enable_shared@UCacheTraceInfo@Diagnostics@Microsoft@@@?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAAXQEAUCacheTraceInfo@Diagnostics@Microsoft@@QEAV_Ref_count_base@1@@Z @ 0x18017DD68 (--$_Set_ptr_rep_and_enable_shared@UCacheTraceInfo@Diagnostics@Microsoft@@@-$shared_ptr@$$CBUCach.c)
 *     ??$_Construct_in_place@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YAXAEAUProviderGroupInfo@Diagnostics@Microsoft@@$$QEAU123@@Z @ 0x18017DDE0 (--$_Construct_in_place@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YAXAEAUProviderGroup.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180201598 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@1@V-$tuple@$$V@1@@-$_Tree__ea_180201598.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(_QWORD *a1, _QWORD *a2, __int128 *a3)
{
  __int64 inserted; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // r9d
  __int64 v10; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // r8
  _DWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r9
  std::_Ref_count_base *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rbx
  __int128 *v22; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v23; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v24[24]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v25; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v26; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h]
  __int128 v28; // [rsp+90h] [rbp-70h] BYREF
  __int128 v29; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  __int128 v32; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  __int128 v35; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]

  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 13));
  std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring const,std::wstring const>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring const,std::wstring const>>>,0>>::_Find_lower_bound<_GUID>(
    (__int64)(a1 + 5),
    (__int64 **)&v26,
    a3);
  inserted = v27;
  if ( !std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Lower_bound_duplicate<_GUID>(
          v7,
          v27,
          a3) )
  {
    if ( a1[6] == 0x3FFFFFFFFFFFFFFLL )
      std::_Throw_tree_length_error();
    v22 = a3;
    v20 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>,void *>>>(
            (unsigned int)v24,
            (int)a1 + 40,
            a1[5],
            v9,
            (__int64)&v22);
    v21 = *(_QWORD *)(v20 + 8);
    *(_QWORD *)(v20 + 8) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>,void *>>>(v24);
    v25 = v26;
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
                 a1 + 5,
                 &v25,
                 v21);
  }
  if ( !*(_QWORD *)(inserted + 48) )
  {
    v28 = *a3;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&qword_180470838);
    std::wstring::_Construct<2,wchar_t const *>(&v29, v12, xmmword_180470848);
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&qword_180470838);
    std::wstring::_Construct<2,wchar_t const *>(&v32, v13, xmmword_180470848);
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 98);
    std::wstring::_Construct<2,wchar_t const *>(&v35, v14, *(_QWORD *)(v15 + 16));
    v16 = operator new(0x80uLL);
    v16[2] = 1;
    v16[3] = 1;
    *(_QWORD *)v16 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ProviderGroupInfo>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::ProviderGroupInfo,Microsoft::Diagnostics::ProviderGroupInfo>(
      v16 + 4,
      &v28);
    v23 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>::_Set_ptr_rep_and_enable_shared<Microsoft::Diagnostics::CacheTraceInfo>(
      &v23,
      v17,
      v18);
    *(_QWORD *)(inserted + 48) = v23;
    v19 = *(std::_Ref_count_base **)(inserted + 56);
    *(_QWORD *)(inserted + 56) = *((_QWORD *)&v23 + 1);
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v35);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v32);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v29);
  }
  if ( !*(_QWORD *)(*(_QWORD *)(inserted + 48) + 96LL) )
  {
    _o_terminate(v8);
    __debugbreak();
    JUMPOUT(0x180043B84LL);
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v10 = *(_QWORD *)(inserted + 56);
  if ( v10 )
    _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
  *a2 = *(_QWORD *)(inserted + 48);
  a2[1] = *(_QWORD *)(inserted + 56);
  _Mtx_unlock((_Mtx_t)(a1 + 13));
  return a2;
}
