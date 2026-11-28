/*
 * XREFs of ?GetForcePickTrace@AotSlot@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18019DDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180078F74 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180078F74.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800DBF14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x1800E0694 (--$Write@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AotSlot::GetForcePickTrace(__int64 a1, __int64 a2)
{
  const OLECHAR *v4; // rcx
  HRESULT v5; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  std::_Ref_count_base *v9; // rdi
  __int64 v10; // rdx
  Microsoft::Diagnostics::LifetimeManager *v11; // rcx
  __int64 v12; // r8
  const char *v13; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  const wchar_t *v16[2]; // [rsp+30h] [rbp-19h] BYREF
  std::_Ref_count_base *v17[2]; // [rsp+40h] [rbp-9h] BYREF
  const wchar_t *v18; // [rsp+50h] [rbp+7h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp+17h] BYREF
  LPCOLESTR lpsz[4]; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v18 = (const wchar_t *)a2;
  pclsid = GUID_NULL;
  std::wstring::wstring(lpsz);
  *(_OWORD *)v17 = *(_OWORD *)&off_180396800;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v17, (__int64)lpsz) )
  {
    v4 = (const OLECHAR *)lpsz;
    if ( lpsz[3] > (LPCOLESTR)7 )
      v4 = lpsz[0];
    v5 = CLSIDFromString(v4, &pclsid);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2CF,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)v5);
    *(_OWORD *)v17 = 0LL;
    v16[0] = 0LL;
    if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(a1, (__int64)&pclsid, v16, v17, 0) )
    {
      v8 = (unsigned int)dword_1804793B8;
      if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 64LL) )
      {
        v16[0] = (const wchar_t *)&pclsid;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>>(
          v6,
          (__int64)&unk_18041BF34,
          v7,
          v8,
          v16);
        v8 = (unsigned int)dword_1804793B8;
      }
      v9 = v17[0];
      if ( !v17[0] )
      {
        if ( (unsigned int)v8 > 2 )
        {
          v16[0] = (const wchar_t *)"GetForcePickTrace";
          v18 = (const wchar_t *)"trace != nullptr";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v6,
            byte_18041BF71,
            v7,
            v8,
            &v18,
            v16);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v11, v10, v12, v13);
          Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
        }
      }
      *(_QWORD *)a2 = v9;
      *(std::_Ref_count_base **)(a2 + 8) = v17[1];
    }
    else
    {
      *(_QWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
      if ( v17[1] )
        std::_Ref_count_base::_Decref(v17[1]);
    }
  }
  else
  {
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  std::wstring::_Tidy_deallocate((__int64)lpsz);
  return a2;
}
