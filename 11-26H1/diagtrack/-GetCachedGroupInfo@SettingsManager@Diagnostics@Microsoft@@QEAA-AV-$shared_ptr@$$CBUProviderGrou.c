/*
 * XREFs of ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1801302EC
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800226D8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180055F38 (-UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX.c)
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x18007DD30 (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 *     ?DeserializeProviderGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009ADAC (-DeserializeProviderGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonCon.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1800B32A8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x1800B8040 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x18016C55C (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x1801ADE40 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z @ 0x18028FA64 (-IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z @ 0x180291B70 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802CBE80 (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802F5750 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180025788 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Construct_in_place@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YAXAEAUProviderGroupInfo@Diagnostics@Microsoft@@$$QEAU123@@Z @ 0x180083464 (--$_Construct_in_place@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YAXAEAUProviderGroup.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180167954 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@V-$shared_ptr@$$CBUProviderG.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1801E3844 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@1@V-$tuple@$$V@1@@-$_Tree__ea_1801E3844.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(__int64 a1, _QWORD *a2, __int128 *a3)
{
  __int64 v3; // r13
  _QWORD *v4; // r15
  __int64 v8; // r14
  int v9; // r9d
  int v10; // eax
  __int64 v11; // rbx
  __int64 inserted; // rdi
  __int64 v13; // rax
  __int64 *v15; // rbx
  __int64 *v16; // rdx
  _OWORD *v17; // rdx
  _DWORD *v18; // rax
  __int64 v19; // r10
  std::_Ref_count_base *v20; // rcx
  __int64 v21; // r11
  __int64 v22; // rax
  __int64 v23; // rbx
  __int128 v24; // [rsp+30h] [rbp-A9h]
  __int128 v25; // [rsp+50h] [rbp-89h] BYREF
  __int64 v26; // [rsp+60h] [rbp-79h]
  _BYTE v27[24]; // [rsp+68h] [rbp-71h] BYREF
  __int128 v28; // [rsp+80h] [rbp-59h] BYREF
  __int128 v29; // [rsp+90h] [rbp-49h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-39h]
  __int64 v31; // [rsp+A8h] [rbp-31h]
  __int128 v32; // [rsp+B0h] [rbp-29h] BYREF
  __int64 v33; // [rsp+C0h] [rbp-19h]
  __int64 v34; // [rsp+C8h] [rbp-11h]
  __int128 v35; // [rsp+D0h] [rbp-9h] BYREF
  __int64 v36; // [rsp+E0h] [rbp+7h]
  __int64 v37; // [rsp+E8h] [rbp+Fh]

  v26 = a1;
  v8 = a1 + 152;
  if ( _Mtx_lock((_Mtx_t)(a1 + 152)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
  }
  else
  {
    v10 = *(_DWORD *)(v8 + 76);
    if ( v10 != 0x7FFFFFFF )
    {
      v4 = (_QWORD *)(a1 + 40);
      v3 = *(_QWORD *)(a1 + 40);
      v11 = *(_QWORD *)(v3 + 8);
      v24 = (unsigned __int64)v11;
      inserted = v3;
      while ( !*(_BYTE *)(v11 + 25) )
      {
        *(_QWORD *)&v24 = v11;
        if ( memcmp_0((const void *)(v11 + 32), a3, 0x10uLL) < 0 )
        {
          DWORD2(v24) = 0;
          v11 = *(_QWORD *)(v11 + 16);
        }
        else
        {
          DWORD2(v24) = 1;
          inserted = v11;
          v11 = *(_QWORD *)v11;
        }
      }
      if ( !*(_BYTE *)(inserted + 25) && memcmp_0(a3, (const void *)(inserted + 32), 0x10uLL) >= 0 )
        goto LABEL_10;
      goto LABEL_26;
    }
  }
  *(_DWORD *)(v8 + 76) = v10 - 1;
  std::_Throw_Cpp_error(6);
  __debugbreak();
LABEL_26:
  if ( v4[1] == 0x3FFFFFFFFFFFFFFLL )
    std::_Throw_tree_length_error();
  *(_QWORD *)&v25 = a3;
  v22 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>,void *>>>(
          (unsigned int)v27,
          (_DWORD)v4,
          v3,
          v9,
          (__int64)&v25);
  v23 = *(_QWORD *)(v22 + 8);
  *(_QWORD *)(v22 + 8) = 0LL;
  std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>,void *>>>(v27);
  v25 = v24;
  inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
               v4,
               (__int64)&v25,
               v23);
LABEL_10:
  if ( !*(_QWORD *)(inserted + 48) )
  {
    v28 = *a3;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v15 = &qword_1804878A8;
    v16 = &qword_1804878A8;
    if ( (unsigned __int64)qword_1804878C0 > 7 )
      v16 = (__int64 *)qword_1804878A8;
    std::wstring::_Construct<2,wchar_t const *>(&v29, v16, qword_1804878B8);
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    if ( (unsigned __int64)qword_1804878C0 > 7 )
      v15 = (__int64 *)qword_1804878A8;
    std::wstring::_Construct<2,wchar_t const *>(&v32, v15, qword_1804878B8);
    v17 = (_OWORD *)(v26 + 1120);
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    if ( *(_QWORD *)(v26 + 1144) > 7uLL )
      v17 = *(_OWORD **)v17;
    std::wstring::_Construct<2,wchar_t const *>(&v35, v17, *(_QWORD *)(v26 + 1136));
    v18 = operator new(0x80uLL);
    v18[2] = 1;
    v18[3] = 1;
    *(_QWORD *)v18 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ProviderGroupInfo>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::ProviderGroupInfo,Microsoft::Diagnostics::ProviderGroupInfo>(
      (_OWORD *)v18 + 1,
      &v28);
    *(_QWORD *)(inserted + 48) = v19;
    v20 = *(std::_Ref_count_base **)(inserted + 56);
    *(_QWORD *)(inserted + 56) = v21;
    if ( v20 )
      std::_Ref_count_base::_Decref(v20);
    std::wstring::_Tidy_deallocate((__int64)&v35);
    std::wstring::_Tidy_deallocate((__int64)&v32);
    std::wstring::_Tidy_deallocate((__int64)&v29);
  }
  if ( !*(_QWORD *)(*(_QWORD *)(inserted + 48) + 96LL) )
  {
    _o_terminate(0LL);
    __debugbreak();
    JUMPOUT(0x1801305F6LL);
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v13 = *(_QWORD *)(inserted + 56);
  if ( v13 )
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
  *a2 = *(_QWORD *)(inserted + 48);
  a2[1] = *(_QWORD *)(inserted + 56);
  _Mtx_unlock((_Mtx_t)v8);
  return a2;
}
