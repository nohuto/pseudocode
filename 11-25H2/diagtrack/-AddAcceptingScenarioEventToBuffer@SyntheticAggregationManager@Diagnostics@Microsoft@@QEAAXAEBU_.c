/*
 * XREFs of ?AddAcceptingScenarioEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180165E58
 * Callers:
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x18026E2EC (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ??$_Lower_bound_duplicate@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@1@AEBU_GUID@@@Z @ 0x180034FC4 (--$_Lower_bound_duplicate@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostic.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x18004918C (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x18004B9D4 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x18004E48C (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180050B7C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CF548 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Emplace@AEBU_GUID@@U?$pair@HV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@$$QEAU?$pair@HV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@1@@Z @ 0x180102318 (--$_Emplace@AEBU_GUID@@U-$pair@HV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@std@@@-$_Tr.c)
 *     ??$_Find_lower_bound@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@std@@@1@AEBU_GUID@@@Z @ 0x1801023F0 (--$_Find_lower_bound@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@K$$CBV-$basic_string@_WU-$.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@1@@Z @ 0x18014984C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@U-$pair@K$$CBV-$basic_string@_WU-$.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x180187938 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@U-$pair@K$$CBV-$basic_string@_WU-$char_traits@_W@st.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??4?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180228A2C (--4-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1559125304@@@details@wil@@QEAA_NXZ @ 0x180229288 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1559125304@@@details@wil@@QEAA_NX.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall Microsoft::Diagnostics::SyntheticAggregationManager::AddAcceptingScenarioEventToBuffer(
        __int64 a1,
        const void *a2,
        _OWORD *a3)
{
  __int64 v6; // rax
  char ***v7; // rbx
  __int64 v8; // r15
  __int64 v9; // rcx
  char v10; // al
  _QWORD *v11; // rcx
  __int64 v12; // rax
  char *v13; // rbx
  char **v14; // rax
  char *i; // rax
  char *j; // rcx
  int v17; // eax
  __int64 v18; // rbx
  _BYTE v20[24]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v21; // [rsp+50h] [rbp-B0h]
  __m128i v22; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+80h] [rbp-80h] BYREF
  char v25; // [rsp+88h] [rbp-78h]
  __m128i v26; // [rsp+90h] [rbp-70h]
  __m128i v27; // [rsp+A0h] [rbp-60h]
  __m128i v28[3]; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v29[3]; // [rsp+E8h] [rbp-18h] BYREF
  int v30[282]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v31[56]; // [rsp+588h] [rbp+488h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+608h] [rbp+508h]

  v24 = 0LL;
  v25 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_1559125304>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1559125304>::GetImpl'::`2'::impl) )
  {
    v6 = std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
           (__int64)v20,
           (std::_Mutex_base *)(a1 + 24));
    std::unique_lock<std::recursive_mutex>::operator=(&v24, v6);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v20);
  }
  ++*(_DWORD *)(a1 + 56);
  v7 = (char ***)(a1 + 64);
  std::_Tree<std::_Tmap_traits<_GUID,std::pair<unsigned long,std::wstring const>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<unsigned long,std::wstring const>>>,0>>::_Find_lower_bound<_GUID>(
    a1 + 64,
    (__int64 **)&v22,
    a2);
  v8 = v23;
  if ( !std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Lower_bound_duplicate<_GUID>(
          v9,
          v23,
          a2)
    || (v10 = 0, (char **)v8 == *v7) )
  {
    v10 = 1;
  }
  v11 = (_QWORD *)(a1 + 64);
  if ( v10 )
  {
    *(_DWORD *)v20 = 1;
    *(_OWORD *)&v20[8] = *a3;
    std::_Tree<std::_Tmap_traits<_GUID,std::pair<unsigned long,std::wstring const>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<unsigned long,std::wstring const>>>,0>>::_Emplace<_GUID const &,std::pair<int,std::wstring_view>>(
      v11,
      (__int64)&v22,
      a2,
      (__int64)v20);
  }
  else
  {
    v12 = std::map<_GUID,std::pair<unsigned long,std::wstring const>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<unsigned long,std::wstring const>>>>::_Try_emplace<_GUID const &,>(
            v11,
            &v22,
            a2);
    ++*(_DWORD *)(*(_QWORD *)v12 + 48LL);
  }
  if ( *(_DWORD *)(a1 + 56) >= *(_DWORD *)(a1 + 304)
    || (*(_OWORD *)v20 = *(_OWORD *)&off_18039A620,
        Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v20)) )
  {
    *(_QWORD *)&v21 = L"AcceptingScenario_1";
    *((_QWORD *)&v21 + 1) = 19LL;
    *(_OWORD *)v20 = v21;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v30,
      (__int64)v20,
      0x1000000LL,
      0x800000000000LL,
      0,
      0);
    *(_QWORD *)&v21 = L"Scenarios";
    *((_QWORD *)&v21 + 1) = 9LL;
    *(_OWORD *)v20 = v21;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)v30, v29, (__int64)v31, (__m128i *)v20, 1);
    v13 = **v7;
    while ( !v13[25] )
    {
      *(_QWORD *)&v21 = &LocaleName;
      *((_QWORD *)&v21 + 1) = 0LL;
      v22 = (__m128i)(unsigned __int64)&LocaleName;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)v30, v28, (__int64)v29, &v22, 0);
      v26.m128i_i64[0] = (__int64)L"Count";
      v26.m128i_i64[1] = 5LL;
      v22 = v26;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v30,
        (__int128 *)v28[0].m128i_i8,
        &v22,
        v13 + 48);
      v27.m128i_i64[0] = (__int64)L"ScenarioId";
      v27.m128i_i64[1] = 10LL;
      v22 = v27;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v30, (__int64)v28, &v22, v13 + 32);
      *(_QWORD *)v20 = L"ScenarioName";
      *(_QWORD *)&v20[8] = 12LL;
      v22 = *(__m128i *)v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)v30, (__int64)v28, &v22, v13 + 56);
      Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v30,
        v28);
      v14 = (char **)*((_QWORD *)v13 + 2);
      if ( *((_BYTE *)v14 + 25) )
      {
        for ( i = (char *)*((_QWORD *)v13 + 1); !i[25] && v13 == *((char **)i + 2); i = (char *)*((_QWORD *)i + 1) )
          v13 = i;
        v13 = i;
      }
      else
      {
        v13 = (char *)*((_QWORD *)v13 + 2);
        for ( j = *v14; !j[25]; j = *(char **)j )
          v13 = j;
      }
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v30,
      v29);
    v17 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v30);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7A,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\syntheticaggregationmanager.cpp",
        (const char *)(unsigned int)v17);
    *(_DWORD *)(a1 + 56) = 0;
    v18 = *(_QWORD *)(a1 + 64);
    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::pair<unsigned long,std::wstring const>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,std::pair<unsigned long,std::wstring const>>,void *>>>(
      a1 + 64,
      a1 + 64,
      *(char **)(v18 + 8));
    *(_QWORD *)(v18 + 8) = v18;
    *(_QWORD *)v18 = v18;
    *(_QWORD *)(v18 + 16) = v18;
    *(_QWORD *)(a1 + 72) = 0LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v30);
  }
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v24);
}
