/*
 * XREFs of ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802648A8
 * Callers:
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x1802D700C (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006EAF4 (--1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18006FD30 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007069C (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?ComputeAndCacheAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1802633AC (-ComputeAndCacheAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?TryGetCachedAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA_NAEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAVAppIdKey@23@@Z @ 0x180264E64 (-TryGetCachedAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA_NAEBV-$IteratorSmartRef@VAppIdCac.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByPath(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 v6; // r8
  __int64 v7; // rcx
  std::_Ref_count_base *v9[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v10[2]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v11[24]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v12; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v13; // [rsp+70h] [rbp-90h] BYREF
  __m128i v14; // [rsp+80h] [rbp-80h]
  __int128 v15; // [rsp+90h] [rbp-70h]
  __m128i v16; // [rsp+A0h] [rbp-60h]
  __int128 v17; // [rsp+B0h] [rbp-50h]
  __m128i v18; // [rsp+C0h] [rbp-40h]
  __int64 v19; // [rsp+D0h] [rbp-30h]
  __int128 v20; // [rsp+E0h] [rbp-20h] BYREF
  __m128i si128; // [rsp+F0h] [rbp-10h]
  __int128 v22; // [rsp+100h] [rbp+0h]
  __m128i v23; // [rsp+110h] [rbp+10h]
  __int128 v24; // [rsp+120h] [rbp+20h]
  __m128i v25; // [rsp+130h] [rbp+30h]
  __int64 v26; // [rsp+140h] [rbp+40h]

  *(_OWORD *)v9 = 0LL;
  v20 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v20) = 0;
  v22 = 0LL;
  v23 = si128;
  LOWORD(v22) = 0;
  v24 = 0LL;
  v25 = si128;
  LOWORD(v24) = 0;
  v26 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v11,
    (std::_Mutex_base *)(a1 + 408));
  v13 = 0LL;
  v14 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v13) = 0;
  v15 = 0LL;
  v16 = v14;
  LOWORD(v15) = 0;
  v17 = 0LL;
  v18 = v14;
  LOWORD(v17) = 0;
  v19 = 0LL;
  v12 = *a3;
  std::wstring::assign<std::wstring_view,0>(&v13, &v12, v6);
  Microsoft::Diagnostics::AppIdCache::GetCacheEntry((_QWORD *)(a1 + 168), v10, (Microsoft::Diagnostics::AppIdKey *)&v13);
  if ( (unsigned __int8)Microsoft::Diagnostics::AppIdMetadata::TryGetCachedAppData(v7, v10, v9, &v20) )
  {
    *(std::_Ref_count_base **)a2 = v9[0];
    *(std::_Ref_count_base **)(a2 + 8) = v9[1];
    *(_OWORD *)v9 = 0LL;
    Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(v10);
    Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)&v13);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
    Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)&v20);
  }
  else
  {
    Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(v10);
    Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)&v13);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
    Microsoft::Diagnostics::AppIdMetadata::ComputeAndCacheAppData(
      a1,
      (WCHAR **)a2,
      (Microsoft::Diagnostics::AppIdKey *)&v20);
    Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)&v20);
    if ( v9[1] )
      std::_Ref_count_base::_Decref(v9[1]);
  }
  return a2;
}
