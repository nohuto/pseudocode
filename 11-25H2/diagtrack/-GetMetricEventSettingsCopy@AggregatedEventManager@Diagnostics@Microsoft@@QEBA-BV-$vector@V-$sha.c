/*
 * XREFs of ?GetMetricEventSettingsCopy@AggregatedEventManager@Diagnostics@Microsoft@@QEBA?BV?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802C382C
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18016B8F0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800021C8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$_Find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800F4DBC (--$_Find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_trai_ea_1800F4DBC.c)
 *     ??$narrow_cast@K_K@gsl@@YAK$$QEA_K@Z @ 0x180123BCC (--$narrow_cast@K_K@gsl@@YAK$$QEA_K@Z.c)
 *     ?size@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KXZ @ 0x180128BAC (-size@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KXZ.c)
 *     ??0?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180129BD4 (--0-$vector@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V-$all_ea_180129BD4.c)
 *     ?get@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@XZ @ 0x180131150 (-get@-$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180199C8C (--$verify_hresult@J@wil@@YAJJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::AggregatedEventManager::GetMetricEventSettingsCopy(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 *v6; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // eax
  int v13; // [rsp+20h] [rbp-48h]
  int v14[2]; // [rsp+38h] [rbp-30h] BYREF
  __int16 v15; // [rsp+40h] [rbp-28h]
  _BYTE v16[24]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v16, (std::_Mutex_base *)(a1 + 64));
  v6 = std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>>,0>>::_Find<std::wstring_view>(
         (__int64 *)(a1 + 16),
         a3);
  if ( v6 == *(__int64 **)(a1 + 16) )
  {
    if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 512LL) )
    {
      v18 = std::wstring_view::size((__int64)a3);
      *(_QWORD *)v14 = std::_Ptr_base<Microsoft::Diagnostics::Metadata>::get(v8);
      v15 = 2 * gsl::narrow_cast<unsigned long,unsigned __int64>((unsigned int *)&v18);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v9,
        (__int64)&unk_18040988F,
        v10,
        v11,
        (__int64 *)v14);
    }
    v12 = wil::verify_hresult<long>(0x490u);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      886LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\aggregatedeventmanager.cpp",
      (const char *)v12,
      v13);
  }
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>(
    a2,
    v6 + 8);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v16);
  return a2;
}
