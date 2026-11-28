/*
 * XREFs of ?LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802D0118
 * Callers:
 *     ?DoCaptureState@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802CF1A4 (-DoCaptureState@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800158EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180027AB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@_N@Z @ 0x1800ADE3C (-GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18010A124 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEB_K@Z @ 0x180127094 (--$find@X@-$_Hash@V-$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V-$_Uhash_co.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1802D03FC (-LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@UA.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TriggerAggregator::LogAggregationTable(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _QWORD *v4; // rdi
  _QWORD *i; // rbx
  __int64 v6; // rcx
  __int64 *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  Microsoft::Diagnostics::TelemetryAssert *v21; // rax
  const wchar_t *v22; // [rsp+38h] [rbp-79h] BYREF
  const wchar_t *v23; // [rsp+40h] [rbp-71h] BYREF
  int v24; // [rsp+48h] [rbp-69h] BYREF
  __int64 v25; // [rsp+50h] [rbp-61h] BYREF
  __int64 *v26; // [rsp+58h] [rbp-59h] BYREF
  std::_Ref_count_base *v27; // [rsp+60h] [rbp-51h]
  __int64 v28; // [rsp+68h] [rbp-49h] BYREF
  _QWORD *v29; // [rsp+70h] [rbp-41h] BYREF
  _BYTE v30[16]; // [rsp+78h] [rbp-39h] BYREF
  _BYTE v31[32]; // [rsp+88h] [rbp-29h] BYREF
  const wchar_t **v32; // [rsp+A8h] [rbp-9h]
  int v33; // [rsp+B0h] [rbp-1h]
  int v34; // [rsp+B4h] [rbp+3h]
  const wchar_t **v35; // [rsp+B8h] [rbp+7h]
  int v36; // [rsp+C0h] [rbp+Fh]
  int v37; // [rsp+C4h] [rbp+13h]
  int *v38; // [rsp+C8h] [rbp+17h]
  int v39; // [rsp+D0h] [rbp+1Fh]
  int v40; // [rsp+D4h] [rbp+23h]
  __int64 *v41; // [rsp+D8h] [rbp+27h]
  int v42; // [rsp+E0h] [rbp+2Fh]
  int v43; // [rsp+E4h] [rbp+33h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v30,
    (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 8));
  v2 = **((_QWORD **)this + 15);
  v25 = v2;
  while ( !*(_BYTE *)(v2 + 25) )
  {
    if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 1LL) )
    {
      v28 = *(_QWORD *)(v2 + 64);
      v24 = *(_DWORD *)(v2 + 48);
      v23 = *(const wchar_t **)(v2 + 40);
      v22 = *(const wchar_t **)(v2 + 32);
      v41 = &v28;
      v42 = 8;
      v43 = 0;
      v38 = &v24;
      v39 = 4;
      v40 = 0;
      v35 = &v23;
      v36 = 8;
      v37 = 0;
      v32 = &v22;
      v33 = 8;
      v34 = 0;
      tlgWriteTransfer_EventWriteTransfer(v3, byte_18040B479, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v31);
    }
    if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 1LL) )
    {
      v4 = *(_QWORD **)(v2 + 56);
      for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
      {
        std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateDataCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>,0>>::find<void>(
          (_QWORD *)this + 7,
          &v29,
          i + 2);
        if ( v29 == *((_QWORD **)this + 8) )
        {
          if ( (unsigned int)dword_1804643B0 > 2 )
          {
            v22 = (const wchar_t *)"LogAggregationTable";
            v23 = (const wchar_t *)"false";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v6,
              (__int64)&unk_1803F54A0,
              (__int64)v29,
              (__int64)v7,
              &v23,
              &v22);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v8,
                                v9,
                                v10);
            Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
          }
          if ( (unsigned int)dword_1804643B0 > 4 )
          {
            if ( tlgKeywordOn((__int64)&dword_1804643B0, 1LL) )
            {
              v22 = (const wchar_t *)i[2];
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
                v12,
                byte_18040B419,
                v13,
                v14,
                (__int64)&v22);
            }
          }
        }
        else
        {
          Microsoft::Diagnostics::TriggerAggregator::GetAggregateDataFromCache((__int64)this, &v26, v29, v7);
          if ( v26 )
          {
            Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventData(v15, &v26);
          }
          else
          {
            if ( (unsigned int)dword_1804643B0 > 2 )
            {
              v22 = (const wchar_t *)"LogAggregationTable";
              v23 = (const wchar_t *)"false";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                v15,
                (__int64)&unk_1803F54A0,
                v16,
                v17,
                &v23,
                &v22);
            }
            if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
            {
              v21 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v18,
                      v19,
                      v20);
              Microsoft::Diagnostics::TelemetryAssert::Assert(v21);
            }
          }
          if ( v27 )
            std::_Ref_count_base::_Decref(v27);
        }
      }
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v25);
    v2 = v25;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v30);
}
