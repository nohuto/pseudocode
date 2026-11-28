/*
 * XREFs of ?AddFailedToGetAadDeviceTokenToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1801661D4
 * Callers:
 *     ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z @ 0x1800C7F7C (-PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x18004B9D4 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x18004E48C (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180058EAC (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$_Try_emplace@AEBJ$$V@?$map@JKU?$less@J@std@@V?$allocator@U?$pair@$$CBJK@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBJK@std@@PEAX@std@@_N@1@AEBJ@Z @ 0x180182690 (--$_Try_emplace@AEBJ$$V@-$map@JKU-$less@J@std@@V-$allocator@U-$pair@$$CBJK@std@@@2@@std@@AEAA-AU.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@JKU?$less@J@std@@V?$allocator@U?$pair@$$CBJK@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180213410 (-clear@-$_Tree@V-$_Tmap_traits@JKU-$less@J@std@@V-$allocator@U-$pair@$$CBJK@std@@@2@$0A@@std@@@s.c)
 *     ??4?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180228A2C (--4-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1559125304@@@details@wil@@QEAA_NXZ @ 0x180229288 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1559125304@@@details@wil@@QEAA_NX.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SyntheticAggregationManager::AddFailedToGetAadDeviceTokenToBuffer(
        Microsoft::Diagnostics::SyntheticAggregationManager *this,
        int a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  char *v5; // rbx
  char **v6; // rax
  char *i; // rax
  char *j; // rcx
  int v9; // eax
  __m128i v10; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v11; // [rsp+50h] [rbp-B0h]
  _DWORD v12[4]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v13; // [rsp+70h] [rbp-90h] BYREF
  __int64 v14; // [rsp+80h] [rbp-80h] BYREF
  char v15; // [rsp+88h] [rbp-78h]
  __m128i v16; // [rsp+90h] [rbp-70h]
  __m128i v17[3]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v18[3]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v19[1128]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v20[56]; // [rsp+578h] [rbp+478h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5D8h] [rbp+4D8h]

  v12[0] = a2;
  v14 = 0LL;
  v15 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_1559125304>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1559125304>::GetImpl'::`2'::impl) )
  {
    v3 = std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
           (__int64)&v10,
           (Microsoft::Diagnostics::SyntheticAggregationManager *)((char *)this + 24));
    std::unique_lock<std::recursive_mutex>::operator=(&v14, v3);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v10);
  }
  ++*((_DWORD *)this + 26);
  v4 = std::map<long,unsigned long>::_Try_emplace<long const &,>((char *)this + 112, &v13, v12);
  ++*(_DWORD *)(*(_QWORD *)v4 + 32LL);
  if ( *((_DWORD *)this + 26) >= *((_DWORD *)this + 76)
    || (v10 = *(__m128i *)&off_18039A620,
        Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v10.m128i_i8)) )
  {
    v11.m128i_i64[0] = (__int64)L"FailedToGetAadDeviceToken_1";
    v11.m128i_i64[1] = 27LL;
    v10 = v11;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v19,
      (__int128 *)v10.m128i_i8,
      0x1000000LL,
      0x200000000000LL,
      0,
      0,
      0);
    v11.m128i_i64[0] = (__int64)L"ErrorCodes";
    v11.m128i_i64[1] = 10LL;
    v10 = v11;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)v19, v17, (__int64)v20, &v10, 1);
    v5 = (char *)**((_QWORD **)this + 14);
    while ( !v5[25] )
    {
      v11.m128i_i64[0] = (__int64)&LocaleName;
      v11.m128i_i64[1] = 0LL;
      v13 = (__m128i)(unsigned __int64)&LocaleName;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)v19, v18, (__int64)v17, &v13, 0);
      v16.m128i_i64[0] = (__int64)L"Count";
      v16.m128i_i64[1] = 5LL;
      v13 = v16;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v19,
        (__int128 *)v18[0].m128i_i8,
        &v13,
        v5 + 32);
      v10.m128i_i64[0] = (__int64)L"ErrorCode";
      v10.m128i_i64[1] = 9LL;
      v13 = v10;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v19, v17, &v13, v5 + 28);
      Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
        v18);
      v6 = (char **)*((_QWORD *)v5 + 2);
      if ( *((_BYTE *)v6 + 25) )
      {
        for ( i = (char *)*((_QWORD *)v5 + 1); !i[25] && v5 == *((char **)i + 2); i = (char *)*((_QWORD *)i + 1) )
          v5 = i;
        v5 = i;
      }
      else
      {
        v5 = (char *)*((_QWORD *)v5 + 2);
        for ( j = *v6; !j[25]; j = *(char **)j )
          v5 = j;
      }
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
      v17);
    v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v19);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD1,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\syntheticaggregationmanager.cpp",
        (const char *)(unsigned int)v9);
    *((_DWORD *)this + 26) = 0;
    std::_Tree<std::_Tmap_traits<long,unsigned long,std::less<long>,std::allocator<std::pair<long const,unsigned long>>,0>>::clear((char *)this + 112);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v19);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v14);
}
