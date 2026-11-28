/*
 * XREFs of ??0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z @ 0x180205040
 * Callers:
 *     ??$make_unique@VSettingsManager@Diagnostics@Microsoft@@AEAUSettingsManagerConfig@23@$0A@@std@@YA?AV?$unique_ptr@VSettingsManager@Diagnostics@Microsoft@@U?$default_delete@VSettingsManager@Diagnostics@Microsoft@@@std@@@0@AEAUSettingsManagerConfig@Diagnostics@Microsoft@@@Z @ 0x1801E9A34 (--$make_unique@VSettingsManager@Diagnostics@Microsoft@@AEAUSettingsManagerConfig@23@$0A@@std@@YA.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180021390 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002BA5C (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002BA98 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@AEBUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@@Z @ 0x180083F5C (--0-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCas.c)
 *     ??0?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@678@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAA@XZ @ 0x1800854B8 (--0-$unordered_map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$unique_pt.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800B90D8 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800B90D8.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1800EC64C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18010E900 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@UCaseInsensitiveLe.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration@@@details@wil@@QEAA_NXZ @ 0x1801CE63C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration@@@d.c)
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@@1@@Z @ 0x180201C80 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tr_ea_180201C80.c)
 *     ?CheckAndRegisterOobeCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180207880 (-CheckAndRegisterOobeCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CopyDefinedInboxSettingsToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180207A38 (-CopyDefinedInboxSettingsToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180208B90 (-LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x180208F18 (-LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@VLoadSettings@23@@Z @ 0x18020C608 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 *     ?RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18020C8FC (-RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0DeviceTicket@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@@Z @ 0x1802284DC (--0DeviceTicket@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@.c)
 */

// Hidden C++ exception states: #wind=26
Microsoft::Diagnostics::SettingsManager *__fastcall Microsoft::Diagnostics::SettingsManager::SettingsManager(
        Microsoft::Diagnostics::SettingsManager *this,
        struct Microsoft::Diagnostics::SettingsManagerConfig *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  __int64 v6; // r8
  int PreviouslyRegisteredSettingsEndpoints; // eax
  Microsoft::Diagnostics::SettingsManager *v8; // rcx
  __int64 v10; // [rsp+50h] [rbp-69h]
  __int64 v11; // [rsp+50h] [rbp-69h]
  __int64 v12; // [rsp+50h] [rbp-69h]
  __int64 v13; // [rsp+50h] [rbp-69h]
  __int64 v14; // [rsp+50h] [rbp-69h]
  __int64 v15; // [rsp+50h] [rbp-69h]
  __int64 v16; // [rsp+50h] [rbp-69h]
  __int128 v17; // [rsp+70h] [rbp-49h] BYREF
  __int128 v18; // [rsp+80h] [rbp-39h] BYREF
  __int128 v19; // [rsp+90h] [rbp-29h] BYREF
  int v20; // [rsp+A0h] [rbp-19h] BYREF
  int v21; // [rsp+A4h] [rbp-15h] BYREF
  Microsoft::Diagnostics::SettingsManager *v22; // [rsp+A8h] [rbp-11h]
  _OWORD v23[2]; // [rsp+B0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v22 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::SettingsManager::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  *v4 = v4;
  v4[1] = v4;
  *((_QWORD *)this + 1) = v4;
  std::map<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>>::map<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>>((_QWORD *)this + 3);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *((_QWORD *)this + 5) = v5;
  *(_QWORD *)&v19 = (char *)this + 56;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 7) = std::_Tree_node<std::pair<std::wstring const,unsigned __int64>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned __int64>,void *>>>();
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::SettingsManager *)((char *)this + 72), 256);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::SettingsManager *)((char *)this + 104), 256);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::SettingsManager *)((char *)this + 136), 256);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::SettingsManager *)((char *)this + 168), 256);
  *(_OWORD *)((char *)this + 200) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 7LL;
  *((_WORD *)this + 100) = 0;
  *(_OWORD *)((char *)this + 232) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 7LL;
  *((_WORD *)this + 116) = 0;
  *((_DWORD *)this + 66) = 3;
  *((_OWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 7LL;
  *((_WORD *)this + 136) = 0;
  *((_OWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 7LL;
  *((_WORD *)this + 152) = 0;
  *((_FILETIME *)this + 42) = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  *((_FILETIME *)this + 43) = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  *((_DWORD *)this + 88) = 10080;
  *((_DWORD *)this + 89) = 5760;
  v17 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_msaTicketPolicy;
  v18 = *(_OWORD *)&Microsoft::Diagnostics::SettingsDownloader::k_settingsV3UrlPrefix;
  Microsoft::Diagnostics::DeviceTicket::DeviceTicket(
    (char *)this + 360,
    &v18,
    &v17,
    &Microsoft::Diagnostics::SettingsManager::k_utcApplicationGuid);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::SettingsManager *)((char *)this + 440), 256);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::SettingsManager *)((char *)this + 472), 256);
  std::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>((__int64)this + 504);
  std::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>((__int64)this + 568);
  *((_QWORD *)this + 79) = 0LL;
  *((_QWORD *)this + 80) = 0LL;
  *((_QWORD *)this + 81) = 0LL;
  *((_QWORD *)this + 82) = 0LL;
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 84) = 0LL;
  *((_QWORD *)this + 85) = 0LL;
  *((_BYTE *)this + 688) = *((_BYTE *)a2 + 4) == 0;
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::SettingsManager *)((char *)this + 696));
  *((_QWORD *)this + 96) = 0LL;
  *((_DWORD *)this + 194) = 900000;
  *((_DWORD *)this + 195) = 15;
  std::wstring::wstring((__int64)this + 784, &off_180399F60);
  std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>((__int64 *)this + 102);
  std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>((__int64 *)this + 104);
  std::wstring::wstring((__int64)this + 848, (__int64)&LocaleName);
  *((_BYTE *)this + 880) = *((_BYTE *)a2 + 1);
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)this + 768);
  if ( !*((_BYTE *)a2 + 2) )
  {
    v23[0] = 0LL;
    v23[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v23[0]) = 0;
    v17 = *(_OWORD *)&off_180399F50;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v17, (__int64)v23) )
    {
      v17 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v23);
      std::wstring::assign<std::wstring_view,0>((_QWORD *)this + 45, &v17, v6);
    }
    *(_QWORD *)&v19 = L"app";
    *((_QWORD *)&v19 + 1) = 3LL;
    *(_QWORD *)&v18 = L"utc";
    *((_QWORD *)&v18 + 1) = 3LL;
    v17 = 0LL;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      (__int64)this,
      &v18,
      (Microsoft::Diagnostics::SettingsEndpoint **)&v19,
      1u,
      1,
      0,
      0,
      0,
      0,
      &v17,
      v10,
      1,
      0);
    *(_QWORD *)&v18 = L"ASM-WindowsDefault";
    *((_QWORD *)&v18 + 1) = 18LL;
    *(_QWORD *)&v19 = L"telemetry";
    *((_QWORD *)&v19 + 1) = 9LL;
    v17 = 0LL;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      (__int64)this,
      &v19,
      (Microsoft::Diagnostics::SettingsEndpoint **)&v18,
      1u,
      1,
      0,
      0,
      0,
      0,
      &v17,
      v11,
      1,
      0);
    *(_QWORD *)&v18 = L"cert";
    *((_QWORD *)&v18 + 1) = 4LL;
    *(_QWORD *)&v19 = L"utc";
    *((_QWORD *)&v19 + 1) = 3LL;
    v17 = 0LL;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      (__int64)this,
      &v19,
      (Microsoft::Diagnostics::SettingsEndpoint **)&v18,
      1u,
      2,
      0,
      0,
      0,
      0,
      &v17,
      v12,
      1,
      0);
    *(_QWORD *)&v18 = &LocaleName;
    *((_QWORD *)&v18 + 1) = 0LL;
    *(_QWORD *)&v19 = L"privacy";
    *((_QWORD *)&v19 + 1) = 7LL;
    *(_QWORD *)&v17 = L"utc";
    *((_QWORD *)&v17 + 1) = 3LL;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      (__int64)this,
      &v17,
      (Microsoft::Diagnostics::SettingsEndpoint **)&v19,
      1u,
      2,
      0,
      1,
      1,
      0,
      &v18,
      v13,
      0,
      0);
    *(_QWORD *)&v17 = &LocaleName;
    *((_QWORD *)&v17 + 1) = 0LL;
    *(_QWORD *)&v18 = L"allow";
    *((_QWORD *)&v18 + 1) = 5LL;
    *(_QWORD *)&v19 = L"utc";
    *((_QWORD *)&v19 + 1) = 3LL;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      (__int64)this,
      &v19,
      (Microsoft::Diagnostics::SettingsEndpoint **)&v18,
      1u,
      2,
      0,
      1,
      0,
      0,
      &v17,
      v14,
      0,
      0);
    *(_QWORD *)&v17 = &LocaleName;
    *((_QWORD *)&v17 + 1) = 0LL;
    *(_QWORD *)&v18 = L"aggregators";
    *((_QWORD *)&v18 + 1) = 11LL;
    *(_QWORD *)&v19 = L"utc";
    *((_QWORD *)&v19 + 1) = 3LL;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      (__int64)this,
      &v19,
      (Microsoft::Diagnostics::SettingsEndpoint **)&v18,
      1u,
      2,
      0,
      2,
      0,
      0,
      &v17,
      v15,
      0,
      0);
    *(_QWORD *)&v17 = L"P-Eco3PTelDefault";
    *((_QWORD *)&v17 + 1) = 17LL;
    *(_QWORD *)&v18 = L"telemetry";
    *((_QWORD *)&v18 + 1) = 9LL;
    v19 = 0LL;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      (__int64)this,
      &v18,
      (Microsoft::Diagnostics::SettingsEndpoint **)&v17,
      1u,
      2,
      0,
      0,
      0,
      0,
      &v19,
      v16,
      1,
      0);
    PreviouslyRegisteredSettingsEndpoints = Microsoft::Diagnostics::SettingsManager::LoadPreviouslyRegisteredSettingsEndpoints(
                                              this,
                                              *((_BYTE *)a2 + 3));
    if ( PreviouslyRegisteredSettingsEndpoints < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x97,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)PreviouslyRegisteredSettingsEndpoints);
    Microsoft::Diagnostics::SettingsManager::LoadPersistedTelemetryFeatures(this);
    Microsoft::Diagnostics::SettingsManager::RegisterConditionalEndpoints(this);
    Microsoft::Diagnostics::SettingsManager::CopyDefinedInboxSettingsToMutableDirectory(v8);
    if ( *(_BYTE *)a2 )
      Microsoft::Diagnostics::SettingsManager::RefreshFromDisk(this);
    *(_QWORD *)&v17 = L"SettingsExpirationMinutes";
    *((_QWORD *)&v17 + 1) = 25LL;
    Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)this, &v17, (__int64)this + 352);
    *(_QWORD *)&v17 = L"SettingsPendingExpirationMinutes";
    *((_QWORD *)&v17 + 1) = 32LL;
    Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)this, &v17, (__int64)this + 356);
    v20 = 0;
    v17 = *(_OWORD *)&off_180399F30;
    v18 = *(_OWORD *)&off_180384BA8;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v18, &v17, &v20) >= 0 )
      *((_DWORD *)this + 88) = v20;
    v21 = 0;
    v17 = *(_OWORD *)&off_180399F40;
    v18 = *(_OWORD *)&off_180384BA8;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v18, &v17, &v21) >= 0 )
      *((_DWORD *)this + 89) = v21;
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration>::GetImpl'::`2'::impl)
      || !byte_18047311A )
    {
      Microsoft::Diagnostics::SettingsManager::CheckAndRegisterOobeCallback(this);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
  }
  return this;
}
