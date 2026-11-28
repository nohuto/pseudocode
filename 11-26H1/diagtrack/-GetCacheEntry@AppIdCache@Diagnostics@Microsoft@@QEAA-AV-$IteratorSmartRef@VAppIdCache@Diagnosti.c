/*
 * XREFs of ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x180058318
 * Callers:
 *     ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800587C0 (-QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180058B20 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x18007357C (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18009CBBC (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1801B5290 (-QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?ComputeAndCacheAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1802A5D4C (-ComputeAndCacheAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802A6448 (-QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagno.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800590A4 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ??1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059784 (--1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$emplace@U?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@1@@Z @ 0x1800597B0 (--$emplace@U-$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_.c)
 *     ??0AppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059944 (--0AppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x18005997C (--0AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 *     ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800599FC (--1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IsEquivalent@AppIdKey@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x180059A2C (-IsEquivalent@AppIdKey@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x18005A490 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??R?$_Conditionally_enabled_hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$00@std@@SA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801E6630 (--R-$_Conditionally_enabled_hash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEB_K@Z @ 0x1802A848C (-equal_range@-$_Hash@V-$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V-$_Uh.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::AppIdCache::GetCacheEntry(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // r12
  const char *v7; // rdi
  int v8; // ecx
  int v9; // r8d
  int v10; // r9d
  const char *i; // rbx
  char v12; // cl
  _QWORD *v14; // rax
  _QWORD *j; // rcx
  __int64 v16; // r12
  int v17; // eax
  int v18; // eax
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  Microsoft::Diagnostics::TelemetryAssert *v20; // rax
  const char *v21; // [rsp+30h] [rbp-D0h] BYREF
  const char *v22; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+40h] [rbp-C0h]
  _QWORD v24[3]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v25[32]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v26[32]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v27[32]; // [rsp+A0h] [rbp-60h] BYREF
  int v28; // [rsp+C0h] [rbp-40h]
  int v29; // [rsp+C4h] [rbp-3Ch]
  __int64 v30; // [rsp+C8h] [rbp-38h]
  std::_Ref_count_base *v31; // [rsp+D0h] [rbp-30h]
  __int64 v32; // [rsp+D8h] [rbp-28h]
  char v33; // [rsp+E0h] [rbp-20h]
  __int64 v34; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v35[136]; // [rsp+F8h] [rbp-8h] BYREF

  v24[2] = a2;
  v23 = 0;
  v6 = std::_Conditionally_enabled_hash<std::wstring,1>::operator()((unsigned __int8 *)a3);
  if ( *(_QWORD *)(a3 + 48) )
  {
    v16 = std::_Conditionally_enabled_hash<std::wstring,1>::operator()((unsigned __int8 *)(a3 + 64));
    v6 = std::_Conditionally_enabled_hash<std::wstring,1>::operator()((unsigned __int8 *)(a3 + 32)) + v16;
  }
  v21 = (const char *)v6;
  v7 = (const char *)a1[1];
  std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>,1>>::equal_range(
    a1,
    v24,
    &v21);
  for ( i = (const char *)v24[0]; i != (const char *)v24[1]; i = *(const char **)i )
  {
    if ( *((_QWORD *)i + 2) != v6 )
    {
      if ( (unsigned int)dword_1804793B8 > 2 )
      {
        v21 = "GetCacheEntry";
        v22 = "foundItr->first == hash";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v8,
          (unsigned int)&unk_180411EC1,
          v9,
          v10,
          (__int64)&v22,
          (__int64)&v21);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
    if ( Microsoft::Diagnostics::AppIdKey::IsEquivalent(
           (Microsoft::Diagnostics::AppIdKey *)a3,
           (const struct Microsoft::Diagnostics::AppIdKey *)(i + 24)) )
    {
      v7 = i;
      v12 = 0;
      if ( !*((_DWORD *)i + 30) )
      {
        v17 = *(_DWORD *)(a3 + 96);
        if ( v17 )
        {
          *((_DWORD *)i + 30) = v17;
          v12 = 1;
        }
      }
      if ( *((_DWORD *)i + 31) || (v18 = *(_DWORD *)(a3 + 100)) == 0 )
      {
        if ( !v12 )
          break;
      }
      else
      {
        *((_DWORD *)i + 31) = v18;
      }
      std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(i + 128);
      *((_BYTE *)i + 152) = 0;
      break;
    }
  }
  if ( v7 == (const char *)a1[1] )
  {
    Microsoft::Diagnostics::AppIdKey::AppIdKey((Microsoft::Diagnostics::AppIdKey *)v25);
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0;
    std::wstring::operator=(v25, (void *)a3);
    std::wstring::operator=(v26, (void *)(a3 + 32));
    std::wstring::operator=(v27, (void *)(a3 + 64));
    v28 = *(_DWORD *)(a3 + 96);
    v29 = *(_DWORD *)(a3 + 100);
    v34 = v6;
    Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::AppIdCacheEntry(v35, v25);
    std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>,1>>::emplace<std::pair<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>(
      a1,
      &v22,
      &v34);
    v7 = v22;
    Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::~AppIdCacheEntry((Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry *)v35);
    if ( v31 )
      std::_Ref_count_base::_Decref(v31);
    Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)v25);
  }
  else if ( !*((_QWORD *)v7 + 18) )
  {
    v14 = (_QWORD *)a1[8];
    for ( j = (_QWORD *)*v14; j != v14; j = (_QWORD *)*j )
    {
      if ( (const char *)j[2] == v7 )
      {
        *(_QWORD *)j[1] = *j;
        *(_QWORD *)(*j + 8LL) = j[1];
        --a1[9];
        std::_Deallocate<16>(j, 24LL);
        goto LABEL_14;
      }
    }
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      v22 = "GetCacheEntry";
      v21 = "fRemovedFromLru";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (_DWORD)j,
        (unsigned int)&unk_180411E86,
        v9,
        v10,
        (__int64)&v21,
        (__int64)&v22);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v20 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::TelemetryAssert::Assert(v20);
    }
  }
LABEL_14:
  ++*((_QWORD *)v7 + 18);
  *a2 = 0LL;
  a2[1] = 0LL;
  v23 = 1;
  Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(a2);
  *a2 = a1;
  a2[1] = v7;
  return a2;
}
