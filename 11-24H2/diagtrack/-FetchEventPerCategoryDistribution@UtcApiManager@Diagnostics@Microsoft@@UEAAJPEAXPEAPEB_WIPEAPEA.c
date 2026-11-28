/*
 * XREFs of ?FetchEventPerCategoryDistribution@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIPEAPEAUtagDIAGNOSTIC_DATA_EVENT_TAG_STATS@@PEAK@Z @ 0x1802444C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180016578 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x1801038A4 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     memcpy_s @ 0x180113958 (memcpy_s.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18019DB84 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18024B6A8 (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV-$.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1802520B4 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?FetchEventPerCategoryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@AEAV?$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180305720 (-FetchEventPerCategoryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$ba.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x18030BC34 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchEventPerCategoryDistribution(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned int *a2,
        const wchar_t **a3,
        unsigned int a4,
        struct tagDIAGNOSTIC_DATA_EVENT_TAG_STATS **a5,
        unsigned int *a6)
{
  __int64 v6; // r14
  int ApiSession; // eax
  __int64 v10; // rcx
  unsigned int v11; // ebx
  int TranscriptApiSidFilter; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  unsigned int v17; // ebx
  bool v18; // si
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // rbx
  int EventPerCategoryDistribution; // ebx
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  int v24; // r9d
  int v25; // ecx
  void *v26; // rbx
  signed __int64 v27; // rdi
  void *v28; // rax
  void *v29; // r14
  int v30[4]; // [rsp+50h] [rbp-88h] BYREF
  void *Source[2]; // [rsp+60h] [rbp-78h]
  __int64 v32; // [rsp+70h] [rbp-68h]
  __int128 v33; // [rsp+88h] [rbp-50h] BYREF
  __int64 v34; // [rsp+98h] [rbp-40h]
  __int64 v35; // [rsp+A0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v6 = a4;
  ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
  v11 = ApiSession;
  if ( ApiSession < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1303,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)ApiSession);
    return v11;
  }
  if ( !a5 || !a6 || (_DWORD)v6 && !a3 )
    goto LABEL_24;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 7LL;
  LOWORD(v33) = 0;
  TranscriptApiSidFilter = Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter(v10, a2[4], &v33);
  v17 = TranscriptApiSidFilter;
  if ( TranscriptApiSidFilter < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1308,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)TranscriptApiSidFilter);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
    return v17;
  }
  v18 = v34 != 0;
  *(_OWORD *)Source = 0LL;
  v32 = 0LL;
  EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v14,
                             v15,
                             v16);
  gsl::details::extent_type<-1>::extent_type<-1>(v30, v6);
  *(_QWORD *)&v30[2] = a3;
  if ( *(_QWORD *)v30 == -1LL || !a3 && *(_QWORD *)v30 )
  {
    _o_terminate(*(_QWORD *)v30);
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1305,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  EventPerCategoryDistribution = Microsoft::Diagnostics::EventTranscriptManager::FetchEventPerCategoryDistribution(EventTranscriptManager);
  Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v21,
    v22,
    v23);
  *(_OWORD *)v30 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&qword_1804728D8);
  LOBYTE(v24) = v18;
  Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
    v25,
    EventPerCategoryDistribution,
    7,
    v24,
    (__int64)v30,
    0,
    0);
  if ( EventPerCategoryDistribution >= 0 )
  {
    v26 = Source[0];
    v27 = ((char *)Source[1] - (char *)Source[0]) >> 3;
    v28 = operator new[](8 * v27, (const struct std::nothrow_t *)&std::nothrow);
    v29 = v28;
    if ( v28 )
    {
      memset_0(v28, 0, 8 * v27);
      memcpy_s(v29, 8 * v27, v26, 8 * v27);
      *a5 = (struct tagDIAGNOSTIC_DATA_EVENT_TAG_STATS *)v29;
      *a6 = v27;
      if ( v26 )
        std::_Deallocate<16,0>(
          (char *)v26,
          (const struct std::nothrow_t *)((v32 - (_QWORD)v26) & 0xFFFFFFFFFFFFFFF8uLL));
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1319,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x8007000ELL);
      if ( v26 )
        std::_Deallocate<16,0>(
          (char *)v26,
          (const struct std::nothrow_t *)((v32 - (_QWORD)v26) & 0xFFFFFFFFFFFFFFF8uLL));
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
      return 2147942414LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1313,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)EventPerCategoryDistribution);
    if ( Source[0] )
      std::_Deallocate<16,0>(
        (char *)Source[0],
        (const struct std::nothrow_t *)((v32 - (unsigned __int64)Source[0]) & 0xFFFFFFFFFFFFFFF8uLL));
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
    return (unsigned int)EventPerCategoryDistribution;
  }
}
