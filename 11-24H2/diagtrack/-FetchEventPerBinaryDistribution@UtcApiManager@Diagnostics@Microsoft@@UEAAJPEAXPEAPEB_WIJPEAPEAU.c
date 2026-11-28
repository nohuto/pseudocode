/*
 * XREFs of ?FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIJPEAPEAUtagDIAGNOSTIC_DATA_EVENT_BINARY_STATS@@PEAK@Z @ 0x180243ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180016578 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x1801038A4 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18019DB84 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x180239794 (--$_Destroy_range@V-$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchEventPerBinaryDistribution_::_3_::_lambda_1_::operator() @ 0x18023B978 (_Microsoft--Diagnostics--UtcApiManager--FetchEventPerBinaryDistribution_--_3_--_lambda_1_--opera.c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18024B6A8 (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV-$.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1802520B4 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1802EA660 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@JAEAV?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1803053A8 (-FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basi.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x18030BC34 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchEventPerBinaryDistribution(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned int *a2,
        const wchar_t **a3,
        unsigned int a4,
        int a5,
        struct tagDIAGNOSTIC_DATA_EVENT_BINARY_STATS **a6,
        unsigned int *a7)
{
  __int64 v7; // r14
  int ApiSession; // eax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  unsigned int v13; // r15d
  int TranscriptApiSidFilter; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  unsigned int v19; // ebx
  bool v20; // si
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // rbx
  int EventPerBinaryDistribution; // ebx
  __int64 v23; // rdx
  __int64 v24; // r8
  const char *v25; // r9
  int v26; // r9d
  int v27; // ecx
  size_t v28; // rbx
  struct tagDIAGNOSTIC_DATA_EVENT_BINARY_STATS *v29; // rax
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v30; // rcx
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v31; // rbx
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v32; // rdx
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v33; // rax
  const wchar_t *v34; // rax
  __int64 v35; // r14
  int v36; // eax
  unsigned int v37; // esi
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  const wchar_t *v41; // rax
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r9
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v46[2]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+50h] [rbp-98h]
  struct tagDIAGNOSTIC_DATA_EVENT_BINARY_STATS *v48; // [rsp+58h] [rbp-90h] BYREF
  int v49[4]; // [rsp+60h] [rbp-88h] BYREF
  void **v50[2]; // [rsp+70h] [rbp-78h] BYREF
  char v51; // [rsp+80h] [rbp-68h]
  __int128 v52; // [rsp+98h] [rbp-50h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-40h]
  __int64 v54; // [rsp+B0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v7 = a4;
  ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
  v12 = ApiSession;
  v13 = 0;
  if ( ApiSession < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1344,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)ApiSession);
    return v12;
  }
  if ( !a6 || !a7 || (_DWORD)v7 && !a3 )
    goto LABEL_39;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 7LL;
  LOWORD(v52) = 0;
  TranscriptApiSidFilter = Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter(v11, a2[4], &v52);
  v19 = TranscriptApiSidFilter;
  if ( TranscriptApiSidFilter < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1349,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)TranscriptApiSidFilter);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v52);
    return v19;
  }
  v20 = v53 != 0;
  *(_OWORD *)v46 = 0LL;
  v47 = 0LL;
  EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v16,
                             v17,
                             v18);
  gsl::details::extent_type<-1>::extent_type<-1>(v49, v7);
  *(_QWORD *)&v49[2] = a3;
  if ( *(_QWORD *)v49 == -1LL || !a3 && *(_QWORD *)v49 )
  {
    _o_terminate(*(_QWORD *)v49);
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1346,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  EventPerBinaryDistribution = Microsoft::Diagnostics::EventTranscriptManager::FetchEventPerBinaryDistribution(
                                 EventTranscriptManager,
                                 (__int64)v46);
  Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v23,
    v24,
    v25);
  *(_OWORD *)v49 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&qword_1804728D8);
  LOBYTE(v26) = v20;
  Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
    v27,
    EventPerBinaryDistribution,
    8,
    v26,
    (__int64)v49,
    0,
    0);
  if ( EventPerBinaryDistribution >= 0 )
  {
    v28 = 0x99999999999999A0uLL * ((v46[1] - v46[0]) >> 4);
    v29 = (struct tagDIAGNOSTIC_DATA_EVENT_BINARY_STATS *)operator new[](
                                                            v28,
                                                            (const struct std::nothrow_t *)&std::nothrow);
    v48 = v29;
    if ( v29 )
    {
      memset_0(v29, 0, v28);
      v50[0] = (void **)v46;
      v50[1] = (void **)&v48;
      v51 = 1;
      v30 = v46[0];
      v31 = v46[0];
      v32 = v46[1];
      v33 = v46[1];
      *(Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo **)v49 = v46[1];
      while ( v31 != v33 )
      {
        v34 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v31);
        v35 = 32LL * v13;
        v36 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v48 + v35), v34);
        v37 = v36;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1374,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v36);
          if ( v51 )
          {
            v51 = 0;
            Microsoft::Diagnostics::UtcApiManager::FetchEventPerBinaryDistribution_::_3_::_lambda_1_::operator()(
              v50,
              v38,
              v39,
              v40);
          }
          if ( v46[0] )
          {
            std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
              v46[0],
              v46[1]);
            std::_Deallocate<16,0>(
              (char *)v46[0],
              (const struct std::nothrow_t *)(16 * ((signed __int64)(v47 - (unsigned __int64)v46[0]) >> 4)));
            *(_OWORD *)v46 = 0LL;
            v47 = 0LL;
          }
LABEL_27:
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v52);
          return v37;
        }
        v41 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v31 + 32);
        v42 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v48 + v35 + 8), v41);
        v37 = v42;
        if ( v42 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1375,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v42);
          if ( v51 )
          {
            v51 = 0;
            Microsoft::Diagnostics::UtcApiManager::FetchEventPerBinaryDistribution_::_3_::_lambda_1_::operator()(
              v50,
              v43,
              v44,
              v45);
          }
          if ( v46[0] )
          {
            std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
              v46[0],
              v46[1]);
            std::_Deallocate<16,0>(
              (char *)v46[0],
              (const struct std::nothrow_t *)(16 * ((signed __int64)(v47 - (unsigned __int64)v46[0]) >> 4)));
            *(_OWORD *)v46 = 0LL;
            v47 = 0LL;
          }
          goto LABEL_27;
        }
        *(_DWORD *)((char *)v48 + v35 + 16) = *((_DWORD *)v31 + 16);
        *(_QWORD *)((char *)v48 + v35 + 24) = *((_QWORD *)v31 + 9);
        ++v13;
        v31 = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)((char *)v31 + 80);
        v32 = v46[1];
        v30 = v46[0];
        v33 = *(Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo **)v49;
      }
      v51 = 0;
      *a6 = v48;
      *a7 = -858993459 * ((v32 - v30) >> 4);
      v48 = 0LL;
      if ( v30 )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(v30, v32);
        std::_Deallocate<16,0>(
          (char *)v46[0],
          (const struct std::nothrow_t *)(16 * ((signed __int64)(v47 - (unsigned __int64)v46[0]) >> 4)));
        *(_OWORD *)v46 = 0LL;
        v47 = 0LL;
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v52);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135B,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x8007000ELL);
      if ( v46[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
          v46[0],
          v46[1]);
        std::_Deallocate<16,0>(
          (char *)v46[0],
          (const struct std::nothrow_t *)(16 * ((signed __int64)(v47 - (unsigned __int64)v46[0]) >> 4)));
        *(_OWORD *)v46 = 0LL;
        v47 = 0LL;
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v52);
      return 2147942414LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1355,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)EventPerBinaryDistribution);
    if ( v46[0] )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
        v46[0],
        v46[1]);
      std::_Deallocate<16,0>(
        (char *)v46[0],
        (const struct std::nothrow_t *)(16 * ((signed __int64)(v47 - (unsigned __int64)v46[0]) >> 4)));
      *(_OWORD *)v46 = 0LL;
      v47 = 0LL;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v52);
    return (unsigned int)EventPerBinaryDistribution;
  }
}
