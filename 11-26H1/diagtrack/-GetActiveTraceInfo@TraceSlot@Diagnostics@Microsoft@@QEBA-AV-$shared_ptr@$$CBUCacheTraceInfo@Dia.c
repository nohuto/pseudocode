/*
 * XREFs of ?GetActiveTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1800DAE34
 * Callers:
 *     ?SerializeActiveTrace@TraceSlot@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@AEAVJsonIterator@@@Z @ 0x1800DACDC (-SerializeActiveTrace@TraceSlot@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@AEAVJsonIterator@@@.c)
 *     ?GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1802DB640 (-GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUCacheTr.c)
 * Callees:
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800833B0 (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?find@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1801E02EC (-find@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Micros.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::TraceSlot::GetActiveTraceInfo(__int64 a1, _OWORD *a2)
{
  __int64 v3; // rsi
  __int64 v4; // rbx
  _QWORD *v5; // rcx
  int v6; // r8d
  int v7; // r9d
  _QWORD *v8; // rdx
  Microsoft::Diagnostics::LifetimeManager *v10; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  int v12; // [rsp+20h] [rbp-38h]
  __int128 v13; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  const char *v15; // [rsp+60h] [rbp+8h] BYREF
  const char *v16; // [rsp+70h] [rbp+18h] BYREF

  v13 = 0LL;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = a1 + 72;
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::find(
    a1 + 72,
    &v15,
    a1 + 8);
  if ( v15 == *(const char **)(v4 + 8) )
  {
LABEL_8:
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      v15 = "GetActiveTraceInfo";
      v16 = "FALSE";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (_DWORD)v5,
        (unsigned int)&unk_18041ABE4,
        v6,
        v7,
        (__int64)&v16,
        (__int64)&v15);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v10);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x668,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)0x87C51006LL,
      v12);
  }
  v8 = (_QWORD *)*((_QWORD *)v15 + 4);
  v5 = (_QWORD *)*((_QWORD *)v15 + 5);
  while ( 1 )
  {
    if ( v8 == v5 )
      goto LABEL_8;
    if ( !v3 || *(_QWORD *)(*v8 + 24LL) == v3 )
      break;
    v8 += 2;
  }
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=(&v13, v8);
  *a2 = v13;
  return a2;
}
