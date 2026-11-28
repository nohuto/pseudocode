/*
 * XREFs of ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x1800BA520
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z @ 0x180058554 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z.c)
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x1800B99C4 (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x1802D84CC (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006EAF4 (--1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18006F324 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x1801055A0 (-GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@D.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?ComputeAndCacheAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180264BAC (-ComputeAndCacheAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?TryGetCachedAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA_NAEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAVAppIdKey@23@@Z @ 0x1802669DC (-TryGetCachedAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA_NAEBV-$IteratorSmartRef@VAppIdCac.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Fix_38944574@@@details@wil@@QEAA_NXZ @ 0x180266E64 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Fix_38944574@@@details@wil@@QEAA_.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rcx
  _QWORD *v8; // [rsp+20h] [rbp-79h] BYREF
  _BYTE v9[16]; // [rsp+28h] [rbp-71h] BYREF
  std::_Ref_count_base *v10[2]; // [rsp+38h] [rbp-61h] BYREF
  __int128 v11; // [rsp+50h] [rbp-49h] BYREF
  __m128i si128; // [rsp+60h] [rbp-39h]
  __int128 v13; // [rsp+70h] [rbp-29h]
  __m128i v14; // [rsp+80h] [rbp-19h]
  __int128 v15; // [rsp+90h] [rbp-9h]
  __m128i v16; // [rsp+A0h] [rbp+7h]
  __int64 v17; // [rsp+B0h] [rbp+17h]

  v8 = a2;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Fix_38944574>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Fix_38944574>::GetImpl'::`2'::impl) )
  {
    *(_OWORD *)v10 = 0LL;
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
      (__int64)v9,
      (std::_Mutex_base *)(a1 + 51));
    Microsoft::Diagnostics::AppIdMetadata::GetProcess(a1, &v8, a3);
    if ( v8 == (_QWORD *)a1[40] )
    {
      *a2 = 0LL;
      a2[1] = 0LL;
LABEL_4:
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v9);
      Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)&v11);
      return a2;
    }
    if ( (unsigned __int8)Microsoft::Diagnostics::AppIdMetadata::TryGetCachedAppData(v6, v8 + 8, v10, &v11) )
    {
      *a2 = v10[0];
      a2[1] = v10[1];
      goto LABEL_4;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v9);
    Microsoft::Diagnostics::AppIdMetadata::ComputeAndCacheAppData(a1, a2, &v11);
    Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)&v11);
    if ( v10[1] )
      std::_Ref_count_base::_Decref(v10[1]);
  }
  else
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v9,
      (std::_Mutex_base *)(a1 + 51));
    Microsoft::Diagnostics::AppIdMetadata::GetProcess(a1, &v8, a3);
    if ( v8 == (_QWORD *)a1[40] )
    {
      *a2 = 0LL;
      a2[1] = 0LL;
    }
    else
    {
      Microsoft::Diagnostics::AppIdMetadata::GetAppDataForCacheEntry(a1, a2, v8 + 8);
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v9);
  }
  return a2;
}
