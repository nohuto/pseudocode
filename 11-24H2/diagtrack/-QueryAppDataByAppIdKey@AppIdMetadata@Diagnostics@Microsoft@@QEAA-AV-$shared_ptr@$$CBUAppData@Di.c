/*
 * XREFs of ?QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1801688D8
 * Callers:
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x1802D84CC (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006EAF4 (--1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18006FD30 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007069C (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x1801055A0 (-GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@D.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?ComputeAndCacheAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180264BAC (-ComputeAndCacheAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?TryGetCachedAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA_NAEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAVAppIdKey@23@@Z @ 0x1802669DC (-TryGetCachedAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA_NAEBV-$IteratorSmartRef@VAppIdCac.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Fix_38944574@@@details@wil@@QEAA_NXZ @ 0x180266E64 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Fix_38944574@@@details@wil@@QEAA_.c)
 */

// Hidden C++ exception states: #wind=8
std::_Ref_count_base **__fastcall Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByAppIdKey(
        __int64 a1,
        std::_Ref_count_base **a2,
        Microsoft::Diagnostics::AppIdKey *a3)
{
  __int64 v6; // rcx
  std::_Ref_count_base *v8[2]; // [rsp+20h] [rbp-89h] BYREF
  __int64 v9[2]; // [rsp+30h] [rbp-79h] BYREF
  __int64 v10[4]; // [rsp+40h] [rbp-69h] BYREF
  __int128 v11; // [rsp+60h] [rbp-49h] BYREF
  __m128i si128; // [rsp+70h] [rbp-39h]
  __int128 v13; // [rsp+80h] [rbp-29h]
  __m128i v14; // [rsp+90h] [rbp-19h]
  __int128 v15; // [rsp+A0h] [rbp-9h]
  __m128i v16; // [rsp+B0h] [rbp+7h]
  __int64 v17; // [rsp+C0h] [rbp+17h]

  v8[0] = (std::_Ref_count_base *)a2;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Fix_38944574>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Fix_38944574>::GetImpl'::`2'::impl) )
  {
    *(_OWORD *)v8 = 0LL;
    v11 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v11) = 0;
    v13 = 0LL;
    v14 = si128;
    LOWORD(v13) = 0;
    v15 = 0LL;
    v16 = si128;
    LOWORD(v15) = 0;
    v17 = 0LL;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v10,
      (std::_Mutex_base *)(a1 + 408));
    Microsoft::Diagnostics::AppIdCache::GetCacheEntry((_QWORD *)(a1 + 168), v9, a3);
    if ( (unsigned __int8)Microsoft::Diagnostics::AppIdMetadata::TryGetCachedAppData(v6, v9, v8, &v11) )
    {
      *a2 = v8[0];
      a2[1] = v8[1];
      *(_OWORD *)v8 = 0LL;
      Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(v9);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v10);
      Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)&v11);
    }
    else
    {
      Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(v9);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v10);
      Microsoft::Diagnostics::AppIdMetadata::ComputeAndCacheAppData(a1, a2, &v11);
      Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)&v11);
      if ( v8[1] )
        std::_Ref_count_base::_Decref(v8[1]);
    }
  }
  else
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v9,
      (std::_Mutex_base *)(a1 + 408));
    Microsoft::Diagnostics::AppIdCache::GetCacheEntry((_QWORD *)(a1 + 168), v10, a3);
    Microsoft::Diagnostics::AppIdMetadata::GetAppDataForCacheEntry(a1, a2, (__int64)v10);
    Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(v10);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
  }
  return a2;
}
