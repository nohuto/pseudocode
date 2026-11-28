/*
 * XREFs of ??0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F0D50
 * Callers:
 *     ??$make_unique@VScenarioObjectCache@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U?$default_delete@VScenarioObjectCache@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801F0D18 (--$make_unique@VScenarioObjectCache@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VScena.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800AC1B0 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_1800AC1B0.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C85F0 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18011FB9C (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::ScenarioObjectCache *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectCache(
        Microsoft::Diagnostics::ScenarioObjectCache *this)
{
  __int64 v2; // rcx
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  char *v14; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v15; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::Diagnostics::ScenarioObjectCache *v16; // [rsp+40h] [rbp-C0h]
  _BYTE v17[224]; // [rsp+50h] [rbp-B0h] BYREF

  v16 = this;
  std::_Mutex_base::_Mutex_base(this, 256);
  *(_QWORD *)(v2 + 80) = 0LL;
  *(_QWORD *)(v2 + 88) = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits>(0x38uLL);
  *v3 = v3;
  v3[1] = v3;
  *((_QWORD *)this + 10) = v3;
  v14 = (char *)this + 96;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits>(0x38uLL);
  *v4 = v4;
  v4[1] = v4;
  *((_QWORD *)this + 13) = v4;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 7LL;
  *((_QWORD *)this + 19) = 8LL;
  *((_DWORD *)this + 24) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
    (unsigned __int64 **)this + 15,
    0x10uLL,
    *((_QWORD *)this + 13));
  *((_BYTE *)this + 160) = 0;
  LODWORD(v14) = 300000;
  *(_QWORD *)&v15 = L"ScenarioObjectCacheUnusedExpirationMillis";
  *((_QWORD *)&v15 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioObjectCacheUnusedExpirationMillis");
  v5 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)v17, (int *)&v14, &v15, 0);
  *((_DWORD *)this + 41) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v5);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v17,
    v6,
    v7,
    v8);
  *(_QWORD *)&v15 = L"ScenarioObjectCacheMinPreferred";
  *((_QWORD *)&v15 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioObjectCacheMinPreferred");
  v9 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
         (__int64)v17,
         &Microsoft::Diagnostics::ScenarioObjectCache::k_defaultMinCacheSize,
         &v15,
         0);
  *((_DWORD *)this + 42) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v9);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v17,
    v10,
    v11,
    v12);
  return this;
}
