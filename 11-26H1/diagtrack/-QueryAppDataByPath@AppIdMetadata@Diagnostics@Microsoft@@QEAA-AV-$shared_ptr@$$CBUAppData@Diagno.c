/*
 * XREFs of ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802A6448
 * Callers:
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x1801D5B30 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x180058318 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800590A4 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ??0AppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059944 (--0AppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800599FC (--1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x1800865A4 (-GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@D.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?ComputeAndCacheAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1802A5D4C (-ComputeAndCacheAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?TryGetCachedAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA_NAEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAVAppIdKey@23@@Z @ 0x1802A6C0C (-TryGetCachedAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA_NAEBV-$IteratorSmartRef@VAppIdCac.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Fix_38944574@@@details@wil@@QEAA_NXZ @ 0x1802A6E68 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Fix_38944574@@@details@wil@@QEAA_.c)
 */

// Hidden C++ exception states: #wind=10
std::_Ref_count_base **__fastcall Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByPath(
        __int64 a1,
        std::_Ref_count_base **a2,
        __int128 *a3)
{
  __int64 v6; // r14
  _QWORD *v7; // r15
  __int64 v8; // rcx
  std::_Ref_count_base *v10[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v11[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v13; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v14[14]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v15[14]; // [rsp+E0h] [rbp-20h] BYREF

  v10[0] = (std::_Ref_count_base *)a2;
  v6 = a1 + 408;
  v7 = (_QWORD *)(a1 + 168);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Fix_38944574>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Fix_38944574>::GetImpl'::`2'::impl) )
  {
    *(_OWORD *)v10 = 0LL;
    Microsoft::Diagnostics::AppIdKey::AppIdKey((Microsoft::Diagnostics::AppIdKey *)v14);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v12, v6);
    Microsoft::Diagnostics::AppIdKey::AppIdKey((Microsoft::Diagnostics::AppIdKey *)v15);
    v13 = *a3;
    std::wstring::assign<std::wstring_view,0>(v15, &v13);
    Microsoft::Diagnostics::AppIdCache::GetCacheEntry(v7, v11, (__int64)v15);
    if ( (unsigned __int8)Microsoft::Diagnostics::AppIdMetadata::TryGetCachedAppData(v8, v11, v10, v14) )
    {
      *a2 = v10[0];
      a2[1] = v10[1];
      *(_OWORD *)v10 = 0LL;
      Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(v11);
      Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)v15);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
      Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)v14);
    }
    else
    {
      Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(v11);
      Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)v15);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
      Microsoft::Diagnostics::AppIdMetadata::ComputeAndCacheAppData(a1, a2, (signed __int64)v14);
      Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)v14);
      if ( v10[1] )
        std::_Ref_count_base::_Decref(v10[1]);
    }
  }
  else
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v11, v6);
    Microsoft::Diagnostics::AppIdKey::AppIdKey((Microsoft::Diagnostics::AppIdKey *)v14);
    v13 = *a3;
    std::wstring::assign<std::wstring_view,0>(v14, &v13);
    Microsoft::Diagnostics::AppIdCache::GetCacheEntry(v7, v12, (__int64)v14);
    Microsoft::Diagnostics::AppIdMetadata::GetAppDataForCacheEntry(a1, a2, (__int64)v12);
    Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(v12);
    Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)v14);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
  }
  return a2;
}
