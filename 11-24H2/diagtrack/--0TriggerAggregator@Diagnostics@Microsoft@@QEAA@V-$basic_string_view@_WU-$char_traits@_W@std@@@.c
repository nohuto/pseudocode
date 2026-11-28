/*
 * XREFs of ??0TriggerAggregator@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802D00B4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1802D4B38 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180084A8C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B3180 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800D3CA0 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x1801234B4 (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18017AD2C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??0TriggerAggregatorStats@Diagnostics@Microsoft@@QEAA@XZ @ 0x180185738 (--0TriggerAggregatorStats@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??0?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@std@@QEAA@XZ @ 0x180212970 (--0-$set@_KU-$less@_K@std@@V-$allocator@_K@2@@std@@QEAA@XZ.c)
 *     ?CreateRegistryOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x180215158 (-CreateRegistryOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802DD8F8 (--0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator(__int64 a1, __int128 *a2)
{
  size_t size_of; // rax
  _QWORD *v5; // rax
  size_t v6; // rax
  _QWORD *v7; // rax
  size_t v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rax
  _DWORD *v11; // rax
  __int128 v13; // [rsp+40h] [rbp-39h] BYREF
  __int128 v14; // [rsp+50h] [rbp-29h] BYREF
  __int128 v15; // [rsp+60h] [rbp-19h] BYREF
  __int64 v16; // [rsp+70h] [rbp-9h]
  __int128 v17[2]; // [rsp+80h] [rbp+7h] BYREF

  v16 = a1;
  *(_BYTE *)a1 = 0;
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)(a1 + 8), 256);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  size_of = std::_Get_size_of_n<48>(1uLL);
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v5 = v5;
  v5[1] = v5;
  *(_QWORD *)(a1 + 40) = v5;
  *(_QWORD *)&v14 = a1 + 56;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  v6 = std::_Get_size_of_n<48>(1uLL);
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(v6);
  *v7 = v7;
  v7[1] = v7;
  *(_QWORD *)(a1 + 64) = v7;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 7LL;
  *(_QWORD *)(a1 + 112) = 8LL;
  *(_DWORD *)(a1 + 56) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
    (char **)(a1 + 80),
    0x10uLL,
    *(_QWORD *)(a1 + 64));
  *(_QWORD *)&v14 = a1 + 120;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  v8 = std::_Get_size_of_n<72>(1uLL);
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(v8);
  *v9 = v9;
  v9[1] = v9;
  v9[2] = v9;
  *((_WORD *)v9 + 12) = 257;
  *(_QWORD *)(a1 + 120) = v9;
  *(_QWORD *)&v13 = L"Agg_BasePeriod";
  *((_QWORD *)&v13 + 1) = 14LL;
  LODWORD(v14) = 60;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(a1 + 136, (int *)&v14);
  v10 = std::wstring::wstring((__int64)v17, &Microsoft::Diagnostics::TriggerAggregator::k_timerNamePrefix);
  v13 = *a2;
  Microsoft::Diagnostics::operator+((_QWORD *)(a1 + 312), v10, &v13);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
  v13 = *(_OWORD *)&off_18039F040;
  v14 = *(_OWORD *)&off_18039F040;
  v15 = *(_OWORD *)&off_18039F050;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    a1 + 344,
    (int *)L"2",
    &v15,
    &v14,
    &v13,
    1,
    1);
  std::set<unsigned __int64>::set<unsigned __int64>((_QWORD *)(a1 + 520));
  std::set<unsigned __int64>::set<unsigned __int64>((_QWORD *)(a1 + 536));
  Microsoft::Diagnostics::TriggerAggregatorStats::TriggerAggregatorStats((Microsoft::Diagnostics::TriggerAggregatorStats *)(a1 + 552));
  *(_QWORD *)(a1 + 704) = 0LL;
  *(_QWORD *)(a1 + 712) = 0LL;
  Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager((Microsoft::Diagnostics::DifferentialPrivacyManager *)(a1 + 720));
  LODWORD(v14) = 10485760;
  v15 = *(_OWORD *)&off_18039F020;
  v13 = *(_OWORD *)&off_18039F020;
  v17[0] = *(_OWORD *)&off_18039F050;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    a1 + 1424,
    (int *)&v14,
    v17,
    &v13,
    &v15,
    1,
    1);
  LODWORD(v14) = 100;
  v17[0] = *(_OWORD *)&off_18039F030;
  v15 = *(_OWORD *)&off_18039F030;
  v13 = *(_OWORD *)&off_18039F050;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    a1 + 1600,
    (int *)&v14,
    &v13,
    &v15,
    v17,
    1,
    1);
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)(a1 + 1776), 256);
  *(_QWORD *)&v14 = a1 + 1808;
  v11 = operator new(0x28uLL);
  *(_OWORD *)v11 = 0LL;
  v11[2] = 1;
  v11[3] = 1;
  *(_QWORD *)v11 = &std::_Ref_count_obj2<std::vector<std::shared_ptr<Microsoft::Diagnostics::MetricApiStorageEntry>>>::`vftable';
  *((_QWORD *)v11 + 2) = 0LL;
  *((_QWORD *)v11 + 3) = 0LL;
  *((_QWORD *)v11 + 4) = 0LL;
  *(_QWORD *)(a1 + 1808) = v11 + 4;
  *(_QWORD *)(a1 + 1816) = v11;
  return a1;
}
