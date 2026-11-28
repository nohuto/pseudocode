/*
 * XREFs of ??0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x180283F04
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180084A8C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B3180 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3CDC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x180110148 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??0?$unordered_map@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x18018C798 (--0-$unordered_map@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@U-$hash@U_GUID@@@std@@U.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x180214F1C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::ScenarioCacheLRU *__fastcall Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioCacheLRU(
        Microsoft::Diagnostics::ScenarioCacheLRU *this)
{
  size_t size_of; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  __int64 OneSettingsConfig; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  int v14[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v15; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::Diagnostics::ScenarioCacheLRU *v16; // [rsp+50h] [rbp-B0h]
  __int128 v17; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v18[176]; // [rsp+70h] [rbp-90h] BYREF

  v16 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::ScenarioCacheLRU::`vftable';
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 8), 256);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  size_of = std::_Get_size_of_n<40>(1uLL);
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v3 = v3;
  v3[1] = v3;
  *((_QWORD *)this + 5) = v3;
  *(_QWORD *)v14 = (char *)this + 56;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  *v4 = v4;
  v4[1] = v4;
  *((_QWORD *)this + 8) = v4;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 7LL;
  *((_QWORD *)this + 14) = 8LL;
  *((_DWORD *)this + 14) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
    (char **)this + 10,
    0x10uLL,
    *((_QWORD *)this + 8));
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 120), 256);
  std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry>::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry>((__int64)this + 152);
  *(_QWORD *)&v15 = L"ScenarioCacheUnusedExpirationMillis";
  *((_QWORD *)&v15 + 1) = 35LL;
  v14[0] = 300000;
  OneSettingsConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)v18, v14);
  *((_DWORD *)this + 54) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(OneSettingsConfig);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v18,
    v6,
    v7,
    v8);
  *(_QWORD *)&v15 = L"ScenarioCacheMinPreferred";
  *((_QWORD *)&v15 + 1) = 25LL;
  v14[0] = 100;
  v9 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)v18, v14);
  *((_DWORD *)this + 55) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v9);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v18,
    v10,
    v11,
    v12);
  v14[0] = 0;
  v15 = *(_OWORD *)&off_18039D6D0;
  v17 = *(_OWORD *)&off_18039D6E0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)this + 224, v14, &v17, &v15, 1);
  return this;
}
