/*
 * XREFs of ?OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180145970
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800833B0 (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DDB40 (-ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceInf.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180144C64 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180145C84 (-GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTrace.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?find@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1801E02EC (-find@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Micros.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 *     ??8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x1802E1DCC (--8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::MiniSlot::OnTraceExpiry(Microsoft::Diagnostics::MiniSlot *this)
{
  char v2; // r12
  char v3; // r15
  char v4; // r14
  __int64 v5; // rsi
  _QWORD *i; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  Microsoft::Diagnostics::LifetimeManager *v11; // rcx
  __int64 v12; // r8
  const char *v13; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 *ValidRandomWeightedMiniTrace; // rax
  __int64 v16; // rbx
  std::_Ref_count_base *v17; // rsi
  __int64 v18; // r11
  int v19; // eax
  __int64 (__fastcall *v20)(Microsoft::Diagnostics::MiniSlot *, __int64, GUID *, __int64, const wchar_t **); // rax
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // r9
  wil::details::in1diag3 *v24; // rcx
  __int64 v25; // rdx
  std::_Ref_count_base *v27[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v28; // [rsp+40h] [rbp-20h]
  _BYTE v29[8]; // [rsp+50h] [rbp-10h] BYREF
  std::_Ref_count_base *v30; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  const wchar_t *v32; // [rsp+A0h] [rbp+40h] BYREF
  const wchar_t *v33; // [rsp+A8h] [rbp+48h] BYREF

  if ( (unsigned int)dword_1804793B8 > 4 && (qword_1804793C8 & 0x40) != 0 && (qword_1804793D0 & 0x40) == qword_1804793D0 )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1804793B8,
      byte_18041C516);
  v28 = 0LL;
  *(_OWORD *)v27 = 0LL;
  v2 = 0;
  if ( !memcmp_0((char *)this + 8, &GUID_NULL, 0x10uLL)
    || !(*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *))(*(_QWORD *)this + 40LL))(this) )
  {
    v17 = (std::_Ref_count_base *)*((_QWORD *)&v28 + 1);
    v16 = v28;
LABEL_31:
    v3 = 0;
    goto LABEL_32;
  }
  v3 = 1;
  v4 = 1;
  v5 = *((_QWORD *)this + 3);
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::find(
    (char *)this + 72,
    &v32,
    (char *)this + 8);
  if ( v32 != *((const wchar_t **)this + 10) )
  {
    for ( i = (_QWORD *)*((_QWORD *)v32 + 4); i != *((_QWORD **)v32 + 5); i += 2 )
    {
      if ( !v5 || *(_QWORD *)(*i + 24LL) == v5 )
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=(v27, i);
        if ( !v27[0] )
        {
          if ( (unsigned int)dword_1804793B8 > 2 )
          {
            v32 = (const wchar_t *)"OnTraceExpiry";
            v33 = (const wchar_t *)"currentTrace != nullptr";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v7,
              byte_18041C43F,
              v8,
              v9,
              &v33,
              &v32);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v11, v10, v12, v13);
            Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
          }
        }
        goto LABEL_19;
      }
    }
  }
  v4 = 0;
LABEL_19:
  ValidRandomWeightedMiniTrace = (__int64 *)Microsoft::Diagnostics::MiniSlot::GetValidRandomWeightedMiniTrace(this, v29);
  v16 = *ValidRandomWeightedMiniTrace;
  v17 = (std::_Ref_count_base *)ValidRandomWeightedMiniTrace[1];
  *ValidRandomWeightedMiniTrace = 0LL;
  ValidRandomWeightedMiniTrace[1] = 0LL;
  *(_QWORD *)&v28 = v16;
  *((_QWORD *)&v28 + 1) = v17;
  if ( v30 )
    std::_Ref_count_base::_Decref(v30);
  if ( v4 && v27[0] && v16 && (unsigned __int8)Microsoft::Diagnostics::CacheTraceInfo::operator==(v16, v27[0]) )
  {
    Microsoft::Diagnostics::RunningTraceInfo::ExtendExpiration(
      (__int64)this + 8,
      *(_QWORD *)(v18 + 8),
      (unsigned __int8 **)v27);
  }
  else
  {
    v2 = 1;
    *((_BYTE *)this + 904) = 0;
    v32 = 0LL;
    v19 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *, GUID *, GUID *, const wchar_t **))(*(_QWORD *)this + 32LL))(
            this,
            &GUID_NULL,
            &GUID_NULL,
            &v32);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x316,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v19);
  }
  if ( !v16 )
    goto LABEL_31;
LABEL_32:
  v20 = *(__int64 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *, __int64, GUID *, __int64, const wchar_t **))(*(_QWORD *)this + 16LL);
  LOBYTE(v32) = 0;
  if ( v3 )
  {
    v21 = v20(this, v16 + 40, &GUID_NULL, v16 + 24, &v32);
    v24 = retaddr;
    if ( v21 < 0 )
    {
      v25 = 798LL;
LABEL_37:
      wil::details::in1diag3::_Log_Hr(
        v24,
        (void *)v25,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v21);
    }
  }
  else
  {
    v33 = 0LL;
    v21 = v20(this, (__int64)&GUID_NULL, &GUID_NULL, (__int64)&v33, &v32);
    v24 = retaddr;
    if ( v21 < 0 )
    {
      v25 = 803LL;
      goto LABEL_37;
    }
  }
  if ( (unsigned int)dword_1804793B8 > 4 && (qword_1804793C8 & 0x40) != 0 && (qword_1804793D0 & 0x40) == qword_1804793D0 )
  {
    LOBYTE(v32) = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      (__int64)v24,
      byte_18041C47A,
      v22,
      v23,
      (__int64)&v32);
  }
  if ( v27[1] )
    std::_Ref_count_base::_Decref(v27[1]);
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
  return v2;
}
