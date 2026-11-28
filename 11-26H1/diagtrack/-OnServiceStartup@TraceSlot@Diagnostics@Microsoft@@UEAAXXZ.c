/*
 * XREFs of ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800DDC60
 * Callers:
 *     ?OnServiceStartup@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801AA7A0 (-OnServiceStartup@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800026F8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800550A4 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800833B0 (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x1800841F4 (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x1801465A4 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x180147CF8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x180171CE8 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x1801A5338 (-PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ.c)
 *     ?find@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1801E02EC (-find@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Micros.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::TraceSlot::OnServiceStartup(Microsoft::Diagnostics::TraceSlot *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rsi
  _QWORD *i; // rdx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rdx
  int started; // esi
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // rcx
  unsigned int v17; // ebx
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int64 v19; // rdx
  _DWORD *v20; // rax
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v26; // [rsp+50h] [rbp-B8h]
  __m128i v27; // [rsp+58h] [rbp-B0h] BYREF
  std::_Ref_count_base *v28[2]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v29[1128]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v30[3]; // [rsp+4E0h] [rbp+3D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+550h] [rbp+448h]

  if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 80LL) )
  {
    v4 = 2LL * *((unsigned __int8 *)this + 360);
    v27.m128i_i64[0] = (__int64)(&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames)[2
                                                                                          * *((unsigned __int8 *)this
                                                                                            + 360)];
    v27.m128i_i16[4] = 2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v4 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      v4,
      (__int64)&unk_18041B2B4,
      v2,
      v3,
      (__int64)&v27);
  }
  Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup(
    (Microsoft::Diagnostics::TraceSlot *)((char *)this + 8),
    this);
  v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( *((_QWORD *)this + 1) == *(_QWORD *)&GUID_NULL.Data1 )
    v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v5 )
  {
LABEL_32:
    if ( !Microsoft::Diagnostics::TraceSlot::PerformStateValidation(this) )
    {
      v27.m128i_i64[0] = (__int64)L"TraceSlot_FailedUtcWprStateValidation_0";
      v27.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TraceSlot_FailedUtcWprStateValidation_0");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v29,
        (__int64)&v27,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v27.m128i_i64[0] = (__int64)L"ScenarioId";
      v27.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioId");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v29);
      v25 = *((_QWORD *)this + 3);
      v27.m128i_i64[0] = (__int64)L"Hash";
      v27.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Hash");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v29, v30, &v27, (__int64)&v25);
      v27 = 0LL;
      v20 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v25,
              (__int64)&v27);
      v21 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v29,
              *v20);
      if ( v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x254,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
          (const char *)(unsigned int)v21);
      v25 = 0x100000101LL;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64))(*(_QWORD *)this + 184LL))(
        this,
        0x100000101LL);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v29);
    }
    return;
  }
  *(_OWORD *)v28 = 0LL;
  v6 = *((_QWORD *)this + 3);
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::find(
    (char *)this + 72,
    &v25,
    (char *)this + 8);
  if ( v25 != *((_QWORD *)this + 10) )
  {
    for ( i = *(_QWORD **)(v25 + 32); ; i += 2 )
    {
      if ( i == *(_QWORD **)(v25 + 40) )
        goto LABEL_36;
      if ( !v6 || *(_QWORD *)(*i + 24LL) == v6 )
        break;
    }
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=(v28, i);
    (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __m128i *))(*(_QWORD *)this + 48LL))(this, &v27);
    v8 = *(_QWORD *)this;
    if ( v27.m128i_i64[0] )
    {
      v25 = 0x100010101LL;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64))(v8 + 184))(this, 0x100010101LL);
LABEL_15:
      if ( v27.m128i_i64[1] )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v27.m128i_i64[1]);
      goto LABEL_39;
    }
    if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::TraceSlot *))(v8 + 40))(this) )
    {
      v25 = 0x100010101LL;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64))(*(_QWORD *)this + 184LL))(
        this,
        0x100010101LL);
      if ( (unsigned int)dword_1804793B8 > 3 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 80LL) )
      {
        v11 = 2LL * *((unsigned __int8 *)this + 360);
        v25 = (__int64)(&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames)[2 * *((unsigned __int8 *)this + 360)];
        v26 = 2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v11 + 4);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v11,
          (__int64)&unk_18041B224,
          v9,
          v10,
          (__int64)&v25);
      }
      goto LABEL_15;
    }
    LOWORD(v25) = 1;
    BYTE2(v25) = 0;
    started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(this, (struct _GUID *)((char *)v28[0] + 40));
    if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 80LL) )
    {
      v16 = 2LL * *((unsigned __int8 *)this + 360);
      v25 = (__int64)(&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames)[2 * *((unsigned __int8 *)this + 360)];
      v26 = 2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v16 + 4);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v16,
        (__int64)&unk_18041B0DC,
        v14,
        (__int64)v15,
        (__int64)&v25);
    }
    v17 = *((_DWORD *)v28[0] + 8);
    if ( v27.m128i_i64[1] )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v27.m128i_i64[1]);
    if ( v28[1] )
      std::_Ref_count_base::_Decref(v28[1]);
    if ( started < 0 )
    {
      v25 = 0x100010101LL;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64))(*(_QWORD *)this + 184LL))(
        this,
        0x100010101LL);
    }
    else if ( v17 )
    {
      TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v12,
                       v14,
                       v15);
      LOBYTE(v19) = *((_BYTE *)this + 360);
      Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(TraceManager, v19, v17);
    }
    goto LABEL_32;
  }
LABEL_36:
  v25 = 0x100010101LL;
  (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64))(*(_QWORD *)this + 184LL))(this, 0x100010101LL);
  if ( (unsigned int)dword_1804793B8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 80LL) )
  {
    v24 = 2LL * *((unsigned __int8 *)this + 360);
    v25 = (__int64)(&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames)[2 * *((unsigned __int8 *)this + 360)];
    v26 = 2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v24 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      v24,
      (__int64)&unk_18041B1D4,
      v22,
      v23,
      (__int64)&v25);
  }
LABEL_39:
  if ( v28[1] )
    std::_Ref_count_base::_Decref(v28[1]);
}
