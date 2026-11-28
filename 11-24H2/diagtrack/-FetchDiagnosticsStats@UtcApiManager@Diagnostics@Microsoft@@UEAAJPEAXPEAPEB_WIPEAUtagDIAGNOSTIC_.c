/*
 * XREFs of ?FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIPEAUtagDIAGNOSTIC_DATA_GENERAL_STATS@@@Z @ 0x180243BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180016578 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x1801038A4 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18024B6A8 (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV-$.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1802520B4 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@AEAUGeneralEtmStats@123@@Z @ 0x180305C40 (-FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x18030BC34 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchDiagnosticsStats(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned int *a2,
        const wchar_t **a3,
        unsigned int a4,
        struct tagDIAGNOSTIC_DATA_GENERAL_STATS *a5)
{
  __int64 v5; // r14
  int ApiSession; // eax
  unsigned int v9; // edi
  const char *v10; // r9
  __int64 result; // rax
  int active; // eax
  __int64 v13; // rcx
  unsigned int v14; // edi
  int TranscriptApiSidFilter; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  unsigned int v19; // edi
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // rdi
  int GeneralEtmStats; // edi
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  _QWORD *v25; // rax
  int v26; // r9d
  int v27; // ecx
  int v28; // [rsp+40h] [rbp-98h] BYREF
  int v29[3]; // [rsp+44h] [rbp-94h] BYREF
  int v30[4]; // [rsp+50h] [rbp-88h] BYREF
  __int128 v31; // [rsp+60h] [rbp-78h]
  __int64 v32; // [rsp+70h] [rbp-68h]
  __int128 v33; // [rsp+88h] [rbp-50h] BYREF
  __int64 v34; // [rsp+98h] [rbp-40h]
  __int64 v35; // [rsp+A0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    v5 = a4;
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v9 = ApiSession;
    if ( ApiSession < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1399,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      return v9;
    }
    if ( a5 && (!(_DWORD)v5 || a3) )
    {
      v29[0] = 1;
      v28 = 0;
      active = TelEvaluateActiveSettingAuthority(v29, &v28);
      v14 = active;
      if ( active < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13A0,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)active);
        return v14;
      }
      *(_DWORD *)a5 = v29[0];
      v33 = 0LL;
      v34 = 0LL;
      v35 = 7LL;
      LOWORD(v33) = 0;
      TranscriptApiSidFilter = Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter(v13, a2[4], &v33);
      v19 = TranscriptApiSidFilter;
      if ( TranscriptApiSidFilter < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13A5,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)TranscriptApiSidFilter);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
        return v19;
      }
      v31 = 0LL;
      v32 = 0LL;
      EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                 v16,
                                 v17,
                                 v18);
      gsl::details::extent_type<-1>::extent_type<-1>(v30, v5);
      *(_QWORD *)&v30[2] = a3;
      if ( *(_QWORD *)v30 != -1LL && (a3 || !*(_QWORD *)v30) )
      {
        GeneralEtmStats = Microsoft::Diagnostics::EventTranscriptManager::FetchGeneralEtmStats(EventTranscriptManager);
        Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v22,
          v23,
          v24);
        v25 = std::wstring::operator std::wstring_view((__int64)&qword_1804728D8);
        LOBYTE(v26) = v34 != 0;
        *(_OWORD *)v30 = *(_OWORD *)v25;
        Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
          v27,
          GeneralEtmStats,
          9,
          v26,
          (__int64)v30,
          0,
          0);
        if ( GeneralEtmStats >= 0 )
        {
          *((_QWORD *)a5 + 1) = v31;
          *((_QWORD *)a5 + 3) = v32;
          *((_QWORD *)a5 + 2) = *((_QWORD *)&v31 + 1);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x13AF,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)GeneralEtmStats);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
          return (unsigned int)GeneralEtmStats;
        }
      }
      _o_terminate(*(_QWORD *)v30);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x139B,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    result = 2147942487LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x13B8,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v10);
  }
  return result;
}
