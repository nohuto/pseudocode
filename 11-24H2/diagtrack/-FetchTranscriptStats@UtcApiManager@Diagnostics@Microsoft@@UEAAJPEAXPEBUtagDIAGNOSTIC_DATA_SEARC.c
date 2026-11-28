/*
 * XREFs of ?FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@PEAKPEA_J3@Z @ 0x180247980
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180016578 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x1801038A4 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18024B6A8 (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV-$.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1802520B4 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NPEAKPEA_J6@Z @ 0x180307940 (-FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x18030BC34 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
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
  __int64 v10; // rcx
  unsigned int v11; // edi
  const char *v12; // r9
  __int64 result; // rax
  int TranscriptApiSidFilter; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  unsigned int v18; // edi
  bool v19; // r13
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rdi
  __int64 v23; // rsi
  __int64 v24; // rsi
  __int64 v25; // rcx
  __int64 v26; // rax
  int TranscriptStats; // esi
  __int64 v28; // rdx
  __int64 v29; // r8
  const char *v30; // r9
  int v31; // r9d
  int v32; // ecx
  __int64 v33; // rax
  char v34; // [rsp+50h] [rbp-C8h]
  int v35[4]; // [rsp+60h] [rbp-B8h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // [rsp+70h] [rbp-A8h]
  _QWORD v37[2]; // [rsp+80h] [rbp-98h] BYREF
  _QWORD v38[2]; // [rsp+90h] [rbp-88h] BYREF
  _QWORD v39[2]; // [rsp+A0h] [rbp-78h] BYREF
  __int128 v40; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v41; // [rsp+C0h] [rbp-58h]
  __int64 v42; // [rsp+C8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  try
  {
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v11 = ApiSession;
    if ( ApiSession < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1069,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      return v11;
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
      v40 = 0LL;
      v41 = 0LL;
      v42 = 7LL;
      LOWORD(v40) = 0;
      TranscriptApiSidFilter = Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter(v10, a2[4], &v40);
      v18 = TranscriptApiSidFilter;
      if ( TranscriptApiSidFilter < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1077,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)TranscriptApiSidFilter);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v40);
        return v18;
      }
      v19 = v41 != 0;
      EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                 v15,
                                 v16,
                                 v17);
      v34 = *((_DWORD *)a3 + 13) != 0;
      v20 = *((_QWORD *)a3 + 5);
      gsl::details::extent_type<-1>::extent_type<-1>(v37, *((unsigned int *)a3 + 12));
      v37[1] = v20;
      v21 = v37[0];
      v22 = -1LL;
      if ( v37[0] != -1LL && (v20 || !v37[0]) )
      {
        v23 = *((_QWORD *)a3 + 3);
        gsl::details::extent_type<-1>::extent_type<-1>(v38, *((unsigned int *)a3 + 8));
        v38[1] = v23;
        if ( v38[0] != -1LL && (v23 || !v38[0]) )
        {
          v24 = *(_QWORD *)a3;
          gsl::details::extent_type<-1>::extent_type<-1>(v39, *((unsigned int *)a3 + 2));
          v39[1] = v24;
          if ( v39[0] != -1LL && (v24 || !v39[0]) )
          {
            v25 = *((_QWORD *)a3 + 2);
            *(_QWORD *)v35 = v25;
            v26 = -1LL;
            do
              ++v26;
            while ( *(_WORD *)(v25 + 2 * v26) );
            *(_QWORD *)&v35[2] = v26;
            TranscriptStats = Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptStats(
                                EventTranscriptManager,
                                (__int64)v38,
                                (__int64)v37,
                                v34,
                                (__int64)a4,
                                (__int64)a5,
                                (__int64)a6);
            Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v28,
              v29,
              v30);
            v32 = *((_DWORD *)a3 + 12);
            v33 = *((_QWORD *)a3 + 2);
            *(_QWORD *)v35 = v33;
            do
              ++v22;
            while ( *(_WORD *)(v33 + 2 * v22) );
            *(_QWORD *)&v35[2] = v22;
            LOBYTE(v31) = v19;
            Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
              v32,
              TranscriptStats,
              0,
              v31,
              (__int64)v35,
              v32,
              *((_DWORD *)a3 + 13) != 0);
            if ( TranscriptStats >= 0 )
            {
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v40);
              return 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1082,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)(unsigned int)TranscriptStats);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v40);
              return (unsigned int)TranscriptStats;
            }
          }
        }
      }
      _o_terminate(v21);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1073,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    result = 2147942487LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1086,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v12);
  }
  return result;
}
