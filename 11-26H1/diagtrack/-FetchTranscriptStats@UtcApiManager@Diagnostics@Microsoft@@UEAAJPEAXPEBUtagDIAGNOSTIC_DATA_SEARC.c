/*
 * XREFs of ?FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@PEAKPEA_J3@Z @ 0x18028B420
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x180095914 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180108100 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18028F014 (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV-$.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x180295960 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NPEAKPEA_J6@Z @ 0x180324AFC (-FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x180328ADC (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchTranscriptStats(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned int *a2,
        const struct tagDIAGNOSTIC_DATA_SEARCH_CRITERIA *a3,
        unsigned int *a4,
        __int64 *a5,
        __int64 *a6)
{
  int ApiSession; // eax
  unsigned int v10; // edi
  const char *v11; // r9
  __int64 result; // rax
  __int64 v13; // rcx
  int TranscriptApiSidFilter; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  unsigned int v18; // edi
  __int64 v19; // r12
  __int64 v20; // rcx
  __int64 v21; // rsi
  __int64 v22; // r15
  __int64 v23; // rdi
  __int64 v24; // r14
  __int64 v25; // rcx
  int TranscriptStats; // edi
  __int64 v27; // rdx
  __int64 v28; // r8
  const char *v29; // r9
  int v30; // ecx
  int v31; // r9d
  char v32; // [rsp+50h] [rbp-D8h]
  bool v33; // [rsp+51h] [rbp-D7h]
  int v34[2]; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v35; // [rsp+68h] [rbp-C0h]
  __int64 *v36; // [rsp+70h] [rbp-B8h]
  __int64 *v37; // [rsp+78h] [rbp-B0h]
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // [rsp+80h] [rbp-A8h]
  _QWORD v39[2]; // [rsp+90h] [rbp-98h] BYREF
  _QWORD v40[4]; // [rsp+A0h] [rbp-88h] BYREF
  _QWORD v41[4]; // [rsp+C0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  try
  {
    v37 = a5;
    v36 = a6;
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v10 = ApiSession;
    if ( ApiSession < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1068,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      return v10;
    }
    if ( a3
      && *((_QWORD *)a3 + 2)
      && (!*((_DWORD *)a3 + 2) || *(_QWORD *)a3)
      && (!*((_DWORD *)a3 + 8) || *((_QWORD *)a3 + 3))
      && (!*((_DWORD *)a3 + 12) || *((_QWORD *)a3 + 5))
      && a4
      && a5
      && a6 )
    {
      std::wstring::wstring(v41);
      TranscriptApiSidFilter = Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter(v13, a2[4], v41);
      v18 = TranscriptApiSidFilter;
      if ( TranscriptApiSidFilter < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1076,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)TranscriptApiSidFilter);
        std::wstring::_Tidy_deallocate((__int64)v41);
        return v18;
      }
      v33 = v41[2] != 0LL;
      EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                 v15,
                                 v16,
                                 v17);
      v32 = *((_DWORD *)a3 + 13) != 0;
      v19 = *((_QWORD *)a3 + 5);
      gsl::details::extent_type<-1>::extent_type<-1>(v34, *((unsigned int *)a3 + 12));
      v21 = *(_QWORD *)v34;
      if ( *(_QWORD *)v34 != -1LL && (v19 || !*(_QWORD *)v34) )
      {
        v22 = *((_QWORD *)a3 + 3);
        gsl::details::extent_type<-1>::extent_type<-1>(v34, *((unsigned int *)a3 + 8));
        v23 = *(_QWORD *)v34;
        if ( *(_QWORD *)v34 != -1LL && (v22 || !*(_QWORD *)v34) )
        {
          v24 = *(_QWORD *)a3;
          gsl::details::extent_type<-1>::extent_type<-1>(v34, *((unsigned int *)a3 + 2));
          if ( *(_QWORD *)v34 != -1LL && (v24 || !*(_QWORD *)v34) )
          {
            v25 = *((_QWORD *)a3 + 2);
            v39[0] = v21;
            v39[1] = v19;
            v40[0] = v23;
            v40[1] = v22;
            v40[2] = *(_QWORD *)v34;
            v40[3] = v24;
            *(_QWORD *)v34 = v25;
            v35 = std::_WChar_traits<wchar_t>::length(v25);
            TranscriptStats = Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptStats(
                                EventTranscriptManager,
                                (__int64)v40,
                                (__int64)v39,
                                v32,
                                (__int64)a4,
                                (__int64)v37,
                                (__int64)v36);
            Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v27,
              v28,
              v29);
            *(_QWORD *)v34 = *((_QWORD *)a3 + 2);
            v35 = std::_WChar_traits<wchar_t>::length(*(__int64 *)v34);
            LOBYTE(v30) = *((_DWORD *)a3 + 13) != 0;
            LOBYTE(v31) = v33;
            Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
              v30,
              TranscriptStats,
              0,
              v31,
              (__int64)v34,
              *((_DWORD *)a3 + 12),
              v30);
            if ( TranscriptStats >= 0 )
            {
              std::wstring::_Tidy_deallocate((__int64)v41);
              return 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1081,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)(unsigned int)TranscriptStats);
              std::wstring::_Tidy_deallocate((__int64)v41);
              return (unsigned int)TranscriptStats;
            }
          }
        }
      }
      _o_terminate(v20);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1072,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    result = 2147942487LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1085,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v11);
  }
  return result;
}
