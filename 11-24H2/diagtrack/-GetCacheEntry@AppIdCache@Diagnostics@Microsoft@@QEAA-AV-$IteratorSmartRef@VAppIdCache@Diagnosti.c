/*
 * XREFs of ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18006FD30
 * Callers:
 *     ?GetSessionIdForProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x18006F018 (-GetSessionIdForProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18006F324 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1801688D8 (-QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?ComputeAndCacheAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180264BAC (-ComputeAndCacheAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1802650F4 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802662B8 (-QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagno.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??0AppIdKey@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18006EA54 (--0AppIdKey@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006EAF4 (--1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4AppIdKey@Diagnostics@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18006EB24 (--4AppIdKey@Diagnostics@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?CalculateHash@AppIdKey@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18006EB74 (-CalculateHash@AppIdKey@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007069C (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ??1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800710BC (--1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?IsEquivalent@AppIdKey@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x1800F62A0 (-IsEquivalent@AppIdKey@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x18010686C (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ??$emplace@U?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@1@@Z @ 0x18017CEC0 (--$emplace@U-$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190E10 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180198524 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::AppIdCache::GetCacheEntry(
        _QWORD *a1,
        _QWORD *a2,
        Microsoft::Diagnostics::AppIdKey *a3)
{
  __int64 v6; // r9
  const wchar_t *v7; // r12
  const wchar_t *v8; // rdi
  __int64 v9; // rcx
  unsigned __int64 i; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 *v14; // rsi
  __int64 *v15; // rbx
  bool v16; // zf
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  char v18; // cl
  int v19; // eax
  int v20; // eax
  __int64 *v21; // rax
  __int64 j; // rcx
  Microsoft::Diagnostics::TelemetryAssert *v23; // rax
  const wchar_t *v25; // [rsp+30h] [rbp-D0h] BYREF
  const wchar_t *v26; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+40h] [rbp-C0h]
  _QWORD *v28; // [rsp+48h] [rbp-B8h]
  __int128 v29; // [rsp+50h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+60h] [rbp-A0h]
  __int128 v31; // [rsp+70h] [rbp-90h]
  __m128i v32; // [rsp+80h] [rbp-80h]
  __int128 v33; // [rsp+90h] [rbp-70h]
  __m128i v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  __int64 v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  char v39; // [rsp+D0h] [rbp-30h]
  const wchar_t *v40; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v41[104]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v42; // [rsp+150h] [rbp+50h]
  __int64 v43; // [rsp+158h] [rbp+58h]
  __int64 v44; // [rsp+160h] [rbp+60h]
  char v45; // [rsp+168h] [rbp+68h]

  v28 = a2;
  v27 = 0;
  v7 = (const wchar_t *)Microsoft::Diagnostics::AppIdKey::CalculateHash(a3);
  v25 = v7;
  v8 = (const wchar_t *)a1[1];
  v9 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 8; ++i )
  {
    v11 = 0x100000001B3LL;
    v9 = 0x100000001B3LL * (*((unsigned __int8 *)&v25 + i) ^ (unsigned __int64)v9);
  }
  v12 = 2 * (v9 & a1[6]);
  v13 = a1[3];
  v14 = *(__int64 **)(v13 + 16 * (v9 & a1[6]));
  if ( v14 == (__int64 *)v8 )
  {
LABEL_4:
    v15 = (__int64 *)a1[1];
    v14 = v15;
    goto LABEL_11;
  }
  while ( (const wchar_t *)v14[2] != v7 )
  {
    if ( v14 == *(__int64 **)(v13 + 16 * (v9 & a1[6]) + 8) )
      goto LABEL_4;
    v14 = (__int64 *)*v14;
  }
  v15 = v14;
  do
  {
    v9 = *v14;
    v16 = v14 == *(__int64 **)(v13 + 8 * v12 + 8);
    v14 = (__int64 *)*v14;
  }
  while ( !v16 && v7 == *(const wchar_t **)(v9 + 16) );
LABEL_11:
  while ( v15 != v14 )
  {
    if ( (const wchar_t *)v15[2] != v7 )
    {
      if ( (unsigned int)dword_180466348 > 2 )
      {
        v25 = (const wchar_t *)"GetCacheEntry";
        v26 = (const wchar_t *)"foundItr->first == hash";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v9,
          (__int64)&unk_1803F7670,
          v11,
          v6,
          &v26,
          &v25);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
    if ( Microsoft::Diagnostics::AppIdKey::IsEquivalent(a3, (const struct Microsoft::Diagnostics::AppIdKey *)(v15 + 3)) )
    {
      v8 = (const wchar_t *)v15;
      v18 = 0;
      if ( !*((_DWORD *)v15 + 30) )
      {
        v19 = *((_DWORD *)a3 + 24);
        if ( v19 )
        {
          *((_DWORD *)v15 + 30) = v19;
          v18 = 1;
        }
      }
      if ( *((_DWORD *)v15 + 31) || (v20 = *((_DWORD *)a3 + 25)) == 0 )
      {
        if ( !v18 )
          break;
      }
      else
      {
        *((_DWORD *)v15 + 31) = v20;
      }
      std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(v15 + 16);
      *((_BYTE *)v15 + 152) = 0;
      break;
    }
    v15 = (__int64 *)*v15;
  }
  if ( v8 == (const wchar_t *)a1[1] )
  {
    v29 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v29) = 0;
    v31 = 0LL;
    v32 = si128;
    LOWORD(v31) = 0;
    v33 = 0LL;
    v34 = si128;
    LOWORD(v33) = 0;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0;
    Microsoft::Diagnostics::AppIdKey::operator=(&v29, (__int64)a3);
    v40 = v7;
    Microsoft::Diagnostics::AppIdKey::AppIdKey((__int64)v41, (__int64)&v29);
    v42 = v36;
    v43 = v37;
    v36 = 0LL;
    v37 = 0LL;
    v44 = v38;
    v45 = v39;
    std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>,1>>::emplace<std::pair<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>(
      a1,
      &v26,
      &v40);
    v8 = v26;
    Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::~AppIdCacheEntry((Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry *)v41);
    Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)&v29);
  }
  else if ( !*((_QWORD *)v8 + 18) )
  {
    v21 = (__int64 *)a1[8];
    for ( j = *v21; (__int64 *)j != v21; j = *(_QWORD *)j )
    {
      if ( *(const wchar_t **)(j + 16) == v8 )
      {
        **(_QWORD **)(j + 8) = *(_QWORD *)j;
        *(_QWORD *)(*(_QWORD *)j + 8LL) = *(_QWORD *)(j + 8);
        --a1[9];
        std::_Deallocate<16,0>(j, 24LL);
        goto LABEL_40;
      }
    }
    if ( (unsigned int)dword_180466348 > 2 )
    {
      v26 = (const wchar_t *)"GetCacheEntry";
      v25 = (const wchar_t *)"fRemovedFromLru";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        j,
        (__int64)&unk_1803F7670,
        v11,
        v6,
        &v25,
        &v26);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v23 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::TelemetryAssert::Assert(v23);
    }
  }
LABEL_40:
  ++*((_QWORD *)v8 + 18);
  *a2 = 0LL;
  a2[1] = 0LL;
  v27 = 1;
  Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(a2);
  *a2 = a1;
  a2[1] = v8;
  return a2;
}
