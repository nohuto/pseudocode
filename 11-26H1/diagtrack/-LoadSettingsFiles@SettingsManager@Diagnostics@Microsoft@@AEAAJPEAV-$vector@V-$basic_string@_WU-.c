/*
 * XREFs of ?LoadSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@VLoadSettings@23@@Z @ 0x180154F58
 * Callers:
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@VLoadSettings@23@@Z @ 0x18015432C (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 * Callees:
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileBackupOptions@123@@Z @ 0x180017960 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18001B358 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?IsAzureHostMode@LifetimeManager@Diagnostics@Microsoft@@SA_NXZ @ 0x18001F36C (-IsAzureHostMode@LifetimeManager@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x18002AA48 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18002AA48.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18002DBB8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18002DBB8.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18005137C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager@23@XZ @ 0x180056524 (-GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180057BAC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x1800D7CD0 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??1ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E2478 (--1ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E5A14 (--0ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcExtendedMetricsSupport@@@details@wil@@QEAA_NXZ @ 0x18024DABC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcExtendedMetricsSupport@@@detai.c)
 *     ??$?0V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@@Z @ 0x180254C64 (--$-0V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std_ea_180254C64.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@@Z @ 0x180255364 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_180255364.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180256C30 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_180256C30.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=20 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles(__int64 a1, __int64 a2, char a3)
{
  char *v5; // rax
  int SettingsFromFile; // eax
  char *v7; // rax
  int v8; // eax
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  char *v11; // rax
  int v12; // eax
  _QWORD *v13; // rdx
  _QWORD *v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  struct Microsoft::Diagnostics::AggregatedEventManager *AggregatedEventManager; // rax
  __int64 v19; // rbx
  char *v20; // rax
  void *v21; // rax
  __int64 v22; // rax
  int v23; // eax
  bool IsTestHookEnabled; // [rsp+30h] [rbp-288h] BYREF
  __int128 v26; // [rsp+40h] [rbp-278h] BYREF
  _BYTE v27[56]; // [rsp+50h] [rbp-268h] BYREF
  _BYTE v28[64]; // [rsp+88h] [rbp-230h] BYREF
  char v29; // [rsp+C8h] [rbp-1F0h]
  __int128 v30[2]; // [rsp+D0h] [rbp-1E8h] BYREF
  WCHAR Src[16]; // [rsp+F0h] [rbp-1C8h] BYREF
  WCHAR v32[16]; // [rsp+110h] [rbp-1A8h] BYREF
  _QWORD v33[4]; // [rsp+130h] [rbp-188h] BYREF
  _QWORD v34[4]; // [rsp+150h] [rbp-168h] BYREF
  _QWORD v35[7]; // [rsp+170h] [rbp-148h] BYREF
  _QWORD *v36; // [rsp+1A8h] [rbp-110h]
  WCHAR v37[16]; // [rsp+1B0h] [rbp-108h] BYREF
  _QWORD v38[7]; // [rsp+1D0h] [rbp-E8h] BYREF
  _QWORD *v39; // [rsp+208h] [rbp-B0h]
  _QWORD v40[4]; // [rsp+210h] [rbp-A8h] BYREF
  _QWORD v41[7]; // [rsp+230h] [rbp-88h] BYREF
  _QWORD *v42; // [rsp+268h] [rbp-50h]
  char v43[32]; // [rsp+270h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]
  __int64 v45; // [rsp+2C8h] [rbp+10h] BYREF

  v45 = a2;
  Microsoft::Diagnostics::SettingsManager::ParseSettingsState::ParseSettingsState((Microsoft::Diagnostics::SettingsManager::ParseSettingsState *)v27);
  v26 = *(_OWORD *)&off_1803AA520;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v26) )
  {
    std::wstring::wstring((__int64)Src, &off_180390C28);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(Src, 1, 0LL);
    v5 = std::operator+<wchar_t>((char *)v33, Src, L"\\");
    v26 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_utcSettingsFilename;
    Microsoft::Diagnostics::operator+((__int64)v32, (__int64)v5);
    std::wstring::_Tidy_deallocate((__int64)v33);
    SettingsFromFile = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(a1, (__int64)v27, v32, 0, 0, 0);
    if ( SettingsFromFile < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x620,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)SettingsFromFile);
    v7 = std::operator+<wchar_t>((char *)v30, Src, L"\\");
    v26 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_dpswSettingsFilename;
    Microsoft::Diagnostics::operator+((__int64)v34, (__int64)v7);
    std::wstring::_Tidy_deallocate((__int64)v30);
    v8 = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(a1, (__int64)v27, v34, 0, 1, 0);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x628,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v8);
    if ( a3 == 1 )
    {
      v26 = *(_OWORD *)&off_1803AA500;
      IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v26);
      v29 = 0;
      v35[0] = off_180397240;
      v35[1] = v32;
      v35[2] = v34;
      v35[3] = a1;
      v35[4] = &IsTestHookEnabled;
      v35[5] = v27;
      v36 = v35;
      v26 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_settingsWildcard;
      v30[0] = *(_OWORD *)std::wstring::operator std::wstring_view(Src, v33);
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(v30, &v26, (__int64)v35, (__int64)v28);
      if ( v36 )
      {
        v9 = v35;
        LOBYTE(v9) = v36 != v35;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v36 + 32LL))(v36, v9);
      }
    }
    else if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v10,
        byte_18040B0C8);
    }
    std::wstring::_Tidy_deallocate((__int64)v34);
    std::wstring::_Tidy_deallocate((__int64)v32);
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  std::wstring::wstring((__int64)v37, &off_1803AA4D0);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v37, 1, 0LL);
  v11 = std::operator+<wchar_t>((char *)v34, v37, L"\\");
  v26 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_utcSettingsFilename;
  Microsoft::Diagnostics::operator+((__int64)v40, (__int64)v11);
  std::wstring::_Tidy_deallocate((__int64)v34);
  v12 = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(a1, (__int64)v27, v40, 0, 1, 1);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6B5,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v12);
  v29 = 0;
  v38[0] = off_180397758;
  v38[1] = &v45;
  v38[2] = v40;
  v38[3] = a1;
  v38[4] = v27;
  v39 = v38;
  v26 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_settingsWildcard;
  v30[0] = *(_OWORD *)std::wstring::operator std::wstring_view(v37, v33);
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(v30, &v26, (__int64)v38, (__int64)v28);
  if ( v39 )
  {
    v13 = v38;
    LOBYTE(v13) = v39 != v38;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v39 + 32LL))(v39, v13);
  }
  if ( Microsoft::Diagnostics::LifetimeManager::IsAzureHostMode() )
  {
    std::wstring::wstring((__int64)v32, &off_180390450);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v32, 1, 0LL);
    v29 = 0;
    v41[0] = off_1803A2D10;
    v41[1] = a1;
    v41[2] = v27;
    v42 = v41;
    v26 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_settingsWildcard;
    v30[0] = *(_OWORD *)std::wstring::operator std::wstring_view(v32, v33);
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(v30, &v26, (__int64)v41, (__int64)v28);
    if ( v42 )
    {
      v14 = v41;
      LOBYTE(v14) = v42 != v41;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v42 + 32LL))(v42, v14);
    }
    std::wstring::_Tidy_deallocate((__int64)v32);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtcExtendedMetricsSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UtcExtendedMetricsSupport>::GetImpl'::`2'::impl)
    && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488460, 0LL, 0LL) )
  {
    AggregatedEventManager = Microsoft::Diagnostics::LifetimeManager::GetAggregatedEventManager(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v15,
                               v16,
                               v17);
    std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo>>,0>>::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo>>,0>>(
      &v26,
      (char *)AggregatedEventManager + 48);
    v19 = *(_QWORD *)v26;
    *(_QWORD *)&v30[0] = *(_QWORD *)v26;
    while ( !*(_BYTE *)(v19 + 25) )
    {
      std::wstring::wstring((__int64)Src, &off_1803AA4E0);
      v20 = std::operator+<wchar_t>(v43, Src, L"\\");
      v21 = (void *)std::operator+<wchar_t>((__int64)v33, v20, (void *)(v19 + 96));
      v22 = std::operator+<wchar_t>((__int64)v32, v21, L".json");
      std::wstring::operator=((__int64)Src, v22);
      std::wstring::_Tidy_deallocate((__int64)v32);
      std::wstring::_Tidy_deallocate((__int64)v33);
      std::wstring::_Tidy_deallocate((__int64)v43);
      v23 = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(a1, (__int64)v27, Src, 0, 0, 1);
      if ( v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x707,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v23);
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo>>>,std::_Iterator_base0>::operator++(v30);
      v19 = *(_QWORD *)&v30[0];
    }
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo>,void *>>>(
      &v26,
      &v26);
  }
  Microsoft::Diagnostics::SettingsManager::PublishParseSettingsState(
    a1,
    (const struct Microsoft::Diagnostics::SettingsManager::ParseSettingsState *)v27);
  std::wstring::_Tidy_deallocate((__int64)v40);
  std::wstring::_Tidy_deallocate((__int64)v37);
  Microsoft::Diagnostics::SettingsManager::ParseSettingsState::~ParseSettingsState((Microsoft::Diagnostics::SettingsManager::ParseSettingsState *)v27);
  return 0LL;
}
