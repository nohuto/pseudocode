/*
 * XREFs of ?FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D8CC
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001E19C (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801F6CCC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1SyntheticAggregationManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802289D0 (--1SyntheticAggregationManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800158EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180037200 (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x18004918C (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x18004B9D4 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x18004E48C (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180050B7C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180058EAC (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CF548 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@1@@Z @ 0x18014984C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@U-$pair@K$$CBV-$basic_string@_WU-$.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@JKU?$less@J@std@@V?$allocator@U?$pair@$$CBJK@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180213410 (-clear@-$_Tree@V-$_Tmap_traits@JKU-$less@J@std@@V-$allocator@U-$pair@$$CBJK@std@@@2@$0A@@std@@@s.c)
 *     ??4?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180228A2C (--4-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1559125304@@@details@wil@@QEAA_NXZ @ 0x180229288 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1559125304@@@details@wil@@QEAA_NX.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SyntheticAggregationManager::FireSyntheticEvents(
        Microsoft::Diagnostics::SyntheticAggregationManager *this)
{
  Microsoft::Diagnostics::SyntheticAggregationManager *v1; // r15
  __int64 v2; // rax
  char *v3; // r12
  __int64 *v4; // rbx
  __int64 **v5; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  int v8; // eax
  __int64 *v9; // rbx
  __int64 **v10; // rax
  __int64 *k; // rax
  __int64 *m; // rcx
  int v13; // eax
  _QWORD *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rbx
  int v17; // eax
  __int64 *v18; // rbx
  __int64 **v19; // rax
  __int64 *n; // rax
  __int64 *ii; // rcx
  int v22; // eax
  Microsoft::Diagnostics::SyntheticAggregationManager *v23; // r15
  int v24; // [rsp+28h] [rbp-E0h]
  int v25; // [rsp+28h] [rbp-E0h]
  int v26; // [rsp+28h] [rbp-E0h]
  int v27; // [rsp+28h] [rbp-E0h]
  __int128 v28; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v29; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v30; // [rsp+68h] [rbp-A0h]
  __int128 v31; // [rsp+78h] [rbp-90h] BYREF
  __int128 v32; // [rsp+88h] [rbp-80h]
  Microsoft::Diagnostics::SyntheticAggregationManager *v33; // [rsp+98h] [rbp-70h]
  int v34[14]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v35; // [rsp+D8h] [rbp-30h] BYREF
  char v36; // [rsp+E0h] [rbp-28h]
  _BYTE v37[64]; // [rsp+E8h] [rbp-20h] BYREF
  int v38[282]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v39[56]; // [rsp+590h] [rbp+488h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+600h] [rbp+4F8h]

  v1 = this;
  v33 = this;
  v35 = 0LL;
  v36 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_1559125304>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1559125304>::GetImpl'::`2'::impl) )
  {
    v2 = std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(&v28, (char *)v1 + 24);
    std::unique_lock<std::recursive_mutex>::operator=(&v35, v2);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v28);
  }
  if ( *(_DWORD *)v1 )
  {
    *(_QWORD *)&v31 = L"AsimovUploader_QueryMsaDeviceTicketFailed_1";
    *((_QWORD *)&v31 + 1) = 43LL;
    v28 = v31;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v38,
      (unsigned int)&v28,
      0x1000000,
      0,
      0,
      0,
      0);
    *(_QWORD *)&v31 = L"ErrorCodes";
    *((_QWORD *)&v31 + 1) = 10LL;
    v28 = v31;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(
      (unsigned int)v38,
      (unsigned int)v34,
      (unsigned int)v39,
      (unsigned int)&v28,
      1);
    v3 = (char *)v1 + 8;
    v4 = (__int64 *)**((_QWORD **)v1 + 1);
    while ( !*((_BYTE *)v4 + 25) )
    {
      *(_QWORD *)&v31 = &LocaleName;
      *((_QWORD *)&v31 + 1) = 0LL;
      v28 = (unsigned __int64)&LocaleName;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(
        (unsigned int)v38,
        (unsigned int)v37,
        (unsigned int)v34,
        (unsigned int)&v28,
        0);
      *(_QWORD *)&v32 = L"Count";
      *((_QWORD *)&v32 + 1) = 5LL;
      v28 = v32;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v38, v37, &v28, v4 + 4);
      *(_QWORD *)&v30 = L"ErrorCode";
      *((_QWORD *)&v30 + 1) = 9LL;
      v28 = v30;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((unsigned int)v38);
      Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v38,
        (struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *)v37);
      v5 = (__int64 **)v4[2];
      if ( *((_BYTE *)v5 + 25) )
      {
        for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v4 = i;
        v4 = i;
      }
      else
      {
        v4 = (__int64 *)v4[2];
        for ( j = *v5; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v4 = j;
      }
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v38,
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *)v34);
    v28 = 0LL;
    Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(&v31, &v28);
    v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v38);
    v1 = v33;
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF4,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\syntheticaggregationmanager.cpp",
        (const char *)(unsigned int)v8,
        v24);
    *(_DWORD *)v1 = 0;
    std::_Tree<std::_Tmap_traits<long,unsigned long,std::less<long>,std::allocator<std::pair<long const,unsigned long>>,0>>::clear(v3);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v38);
  }
  if ( *((_DWORD *)v1 + 14) )
  {
    *(_QWORD *)&v30 = L"AcceptingScenario_1";
    *((_QWORD *)&v30 + 1) = 19LL;
    v28 = v30;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (unsigned int)v38,
      (unsigned int)&v28,
      0x1000000,
      0,
      0,
      0);
    *(_QWORD *)&v30 = L"Scenarios";
    *((_QWORD *)&v30 + 1) = 9LL;
    v28 = v30;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(
      (unsigned int)v38,
      (unsigned int)v37,
      (unsigned int)v39,
      (unsigned int)&v28,
      1);
    v9 = (__int64 *)**((_QWORD **)v1 + 8);
    while ( !*((_BYTE *)v9 + 25) )
    {
      *(_QWORD *)&v30 = &LocaleName;
      *((_QWORD *)&v30 + 1) = 0LL;
      v29 = (unsigned __int64)&LocaleName;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(
        (unsigned int)v38,
        (unsigned int)v34,
        (unsigned int)v37,
        (unsigned int)&v29,
        0);
      *(_QWORD *)&v32 = L"Count";
      *((_QWORD *)&v32 + 1) = 5LL;
      v29 = v32;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v38, v34, &v29, v9 + 6);
      *(_QWORD *)&v31 = L"ScenarioId";
      *((_QWORD *)&v31 + 1) = 10LL;
      v29 = v31;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((int)v38, (int)v34);
      *(_QWORD *)&v28 = L"ScenarioName";
      *((_QWORD *)&v28 + 1) = 12LL;
      v29 = v28;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v38, v34, &v29, v9 + 7);
      Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v38,
        (struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *)v34);
      v10 = (__int64 **)v9[2];
      if ( *((_BYTE *)v10 + 25) )
      {
        for ( k = (__int64 *)v9[1]; !*((_BYTE *)k + 25) && v9 == (__int64 *)k[2]; k = (__int64 *)k[1] )
          v9 = k;
        v9 = k;
      }
      else
      {
        v9 = (__int64 *)v9[2];
        for ( m = *v10; !*((_BYTE *)m + 25); m = (__int64 *)*m )
          v9 = m;
      }
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v38,
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *)v37);
    v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v38);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\syntheticaggregationmanager.cpp",
        (const char *)(unsigned int)v13,
        v25);
    *((_DWORD *)v1 + 14) = 0;
    v14 = (_QWORD *)*((_QWORD *)v1 + 8);
    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::pair<unsigned long,std::wstring const>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,std::pair<unsigned long,std::wstring const>>,void *>>>(
      (char *)v1 + 64,
      (char *)v1 + 64,
      v14[1]);
    v14[1] = v14;
    *v14 = v14;
    v14[2] = v14;
    *((_QWORD *)v1 + 9) = 0LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v38);
  }
  if ( *((_DWORD *)v1 + 20) )
  {
    *(_QWORD *)&v28 = L"ScenarioRemoved_1";
    *((_QWORD *)&v28 + 1) = 17LL;
    v29 = v28;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (unsigned int)v38,
      (unsigned int)&v29,
      0x1000000,
      0,
      0,
      0);
    *(_QWORD *)&v28 = L"Scenarios";
    *((_QWORD *)&v28 + 1) = 9LL;
    v29 = v28;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(
      (unsigned int)v38,
      (unsigned int)v37,
      (unsigned int)v39,
      (unsigned int)&v29,
      1);
    v15 = **((_QWORD **)v1 + 11);
    *(_QWORD *)&v31 = v15;
    while ( !*(_BYTE *)(v15 + 25) )
    {
      v16 = v15 + 28;
      *(_QWORD *)&v28 = &LocaleName;
      *((_QWORD *)&v28 + 1) = 0LL;
      v29 = (unsigned __int64)&LocaleName;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(
        (unsigned int)v38,
        (unsigned int)v34,
        (unsigned int)v37,
        (unsigned int)&v29,
        0);
      *(_QWORD *)&v30 = L"Count";
      *((_QWORD *)&v30 + 1) = 5LL;
      v29 = v30;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v38, v34, &v29, v16 + 16);
      *(_QWORD *)&v32 = L"ScenarioId";
      *((_QWORD *)&v32 + 1) = 10LL;
      v29 = v32;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((int)v38, (int)v34);
      Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v38,
        (struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *)v34);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v31);
      v15 = v31;
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v38,
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *)v37);
    v17 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v38);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x123,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\syntheticaggregationmanager.cpp",
        (const char *)(unsigned int)v17,
        v26);
    *((_DWORD *)v1 + 20) = 0;
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((char *)v1 + 88);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v38);
  }
  if ( *((_DWORD *)v1 + 26) )
  {
    *(_QWORD *)&v28 = L"FailedToGetAadDeviceToken_1";
    *((_QWORD *)&v28 + 1) = 27LL;
    v29 = v28;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v38,
      (unsigned int)&v29,
      0x1000000,
      0,
      0,
      0,
      0);
    *(_QWORD *)&v28 = L"ErrorCodes";
    *((_QWORD *)&v28 + 1) = 10LL;
    v29 = v28;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(
      (unsigned int)v38,
      (unsigned int)v34,
      (unsigned int)v39,
      (unsigned int)&v29,
      1);
    v18 = (__int64 *)**((_QWORD **)v1 + 14);
    while ( !*((_BYTE *)v18 + 25) )
    {
      *(_QWORD *)&v28 = &LocaleName;
      *((_QWORD *)&v28 + 1) = 0LL;
      v29 = (unsigned __int64)&LocaleName;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(
        (unsigned int)v38,
        (unsigned int)v37,
        (unsigned int)v34,
        (unsigned int)&v29,
        0);
      *(_QWORD *)&v30 = L"Count";
      *((_QWORD *)&v30 + 1) = 5LL;
      v29 = v30;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v38, v37, &v29, v18 + 4);
      *(_QWORD *)&v32 = L"ErrorCode";
      *((_QWORD *)&v32 + 1) = 9LL;
      v29 = v32;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((unsigned int)v38);
      Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v38,
        (struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *)v37);
      v19 = (__int64 **)v18[2];
      if ( *((_BYTE *)v19 + 25) )
      {
        for ( n = (__int64 *)v18[1]; !*((_BYTE *)n + 25) && v18 == (__int64 *)n[2]; n = (__int64 *)n[1] )
          v18 = n;
        v18 = n;
      }
      else
      {
        v18 = (__int64 *)v18[2];
        for ( ii = *v19; !*((_BYTE *)ii + 25); ii = (__int64 *)*ii )
          v18 = ii;
      }
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v38,
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *)v34);
    v22 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v38);
    v23 = v33;
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x13A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\syntheticaggregationmanager.cpp",
        (const char *)(unsigned int)v22,
        v27);
    *((_DWORD *)v23 + 26) = 0;
    std::_Tree<std::_Tmap_traits<long,unsigned long,std::less<long>,std::allocator<std::pair<long const,unsigned long>>,0>>::clear((char *)v23 + 112);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v38);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v35);
}
