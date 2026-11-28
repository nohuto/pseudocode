/*
 * XREFs of ?AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x180229DC0
 * Callers:
 *     ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x180162FB0 (-TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x18004B9D4 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x18004E48C (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180058EAC (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$_Try_emplace@AEBJ$$V@?$map@JKU?$less@J@std@@V?$allocator@U?$pair@$$CBJK@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBJK@std@@PEAX@std@@_N@1@AEBJ@Z @ 0x1801827F0 (--$_Try_emplace@AEBJ$$V@-$map@JKU-$less@J@std@@V-$allocator@U-$pair@$$CBJK@std@@@2@@std@@AEAA-AU.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@JKU?$less@J@std@@V?$allocator@U?$pair@$$CBJK@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180213FA0 (-clear@-$_Tree@V-$_Tmap_traits@JKU-$less@J@std@@V-$allocator@U-$pair@$$CBJK@std@@@2@$0A@@std@@@s.c)
 *     ??4?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180229D6C (--4-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1559125304@@@details@wil@@QEAA_NXZ @ 0x18022A5C8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1559125304@@@details@wil@@QEAA_NX.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SyntheticAggregationManager::AddQueryMsaFailedEventToBuffer(
        __int64 **this,
        int a2)
{
  int v3; // r9d
  __int64 v4; // rax
  __int64 v5; // rax
  char *v6; // rbx
  char **v7; // rax
  char *i; // rax
  char *j; // rcx
  unsigned int *v10; // rax
  int v11; // eax
  __m128i v12; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v13; // [rsp+50h] [rbp-B0h]
  __m128i v14; // [rsp+60h] [rbp-A0h] BYREF
  int v15; // [rsp+70h] [rbp-90h] BYREF
  int v16; // [rsp+78h] [rbp-88h] BYREF
  __int64 v17; // [rsp+80h] [rbp-80h] BYREF
  char v18; // [rsp+88h] [rbp-78h]
  __m128i v19; // [rsp+90h] [rbp-70h]
  __m128i v20[3]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v21[3]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v22[1128]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v23[56]; // [rsp+578h] [rbp+478h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5E8h] [rbp+4E8h]

  v15 = a2;
  v17 = 0LL;
  v18 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_1559125304>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1559125304>::GetImpl'::`2'::impl) )
  {
    v4 = std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
           (__int64)&v12,
           (std::_Mutex_base *)(this + 3));
    std::unique_lock<std::recursive_mutex>::operator=((__int64)&v17, v4);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v12);
  }
  ++*(_DWORD *)this;
  v5 = std::map<long,unsigned long>::_Try_emplace<long const &,>(this + 1, (__int64)&v14, &v15, v3);
  ++*(_DWORD *)(*(_QWORD *)v5 + 32LL);
  if ( *(_DWORD *)this >= *((_DWORD *)this + 76)
    || (v12 = *(__m128i *)&off_18039C620,
        Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v12.m128i_i8)) )
  {
    v13.m128i_i64[0] = (__int64)L"AsimovUploader_QueryMsaDeviceTicketFailed_1";
    v13.m128i_i64[1] = 43LL;
    v12 = v13;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v22,
      (__int128 *)v12.m128i_i8,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v13.m128i_i64[0] = (__int64)L"ErrorCodes";
    v13.m128i_i64[1] = 10LL;
    v12 = v13;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)v22, v20, (__int64)v23, &v12, 1);
    v6 = (char *)*this[1];
    while ( !v6[25] )
    {
      v13.m128i_i64[0] = (__int64)&LocaleName;
      v13.m128i_i64[1] = 0LL;
      v14 = (__m128i)(unsigned __int64)&LocaleName;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)v22, v21, (__int64)v20, &v14, 0);
      v19.m128i_i64[0] = (__int64)L"Count";
      v19.m128i_i64[1] = 5LL;
      v14 = v19;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v22,
        (__int128 *)v21[0].m128i_i8,
        &v14,
        v6 + 32);
      v12.m128i_i64[0] = (__int64)L"ErrorCode";
      v12.m128i_i64[1] = 9LL;
      v14 = v12;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v22, v20, &v14, v6 + 28);
      Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v22,
        v21);
      v7 = (char **)*((_QWORD *)v6 + 2);
      if ( *((_BYTE *)v7 + 25) )
      {
        for ( i = (char *)*((_QWORD *)v6 + 1); !i[25] && v6 == *((char **)i + 2); i = (char *)*((_QWORD *)i + 1) )
          v6 = i;
        v6 = i;
      }
      else
      {
        v6 = (char *)*((_QWORD *)v6 + 2);
        for ( j = *v7; !j[25]; j = *(char **)j )
          v6 = j;
      }
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v22,
      v20);
    v14 = 0LL;
    v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v16,
            (unsigned __int64)&v14);
    v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)v22,
            *v10);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x43,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\syntheticaggregationmanager.cpp",
        (const char *)(unsigned int)v11);
    *(_DWORD *)this = 0;
    std::_Tree<std::_Tmap_traits<long,unsigned long,std::less<long>,std::allocator<std::pair<long const,unsigned long>>,0>>::clear(this + 1);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v22);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v17);
}
