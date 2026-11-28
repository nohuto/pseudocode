/*
 * XREFs of ?FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIJPEAPEAUtagDIAGNOSTIC_DATA_EVENT_BINARY_STATS@@PEAK@Z @ 0x1802879E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x180095914 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180108100 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180201C2C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x18027D764 (--$_Destroy_range@V-$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchEventPerBinaryDistribution_::_3_::_lambda_1_::operator() @ 0x18027F768 (_Microsoft--Diagnostics--UtcApiManager--FetchEventPerBinaryDistribution_--_3_--_lambda_1_--opera.c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18028F014 (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV-$.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x180295960 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x180308058 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@JAEAV?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18032264C (-FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basi.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x180328ADC (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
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
  unsigned int v11; // ebx
  unsigned int v12; // r15d
  __int64 v14; // rcx
  int TranscriptApiSidFilter; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  unsigned int v19; // ebx
  bool v20; // si
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // rbx
  __int64 v22; // rcx
  int EventPerBinaryDistribution; // ebx
  __int64 v24; // rdx
  __int64 v25; // r8
  const char *v26; // r9
  int v27; // r9d
  int v28; // ecx
  size_t v29; // rbx
  struct tagDIAGNOSTIC_DATA_EVENT_BINARY_STATS *v30; // rax
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v31; // rcx
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v32; // rbx
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v33; // rdx
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v34; // rax
  const wchar_t *v35; // rdx
  __int64 v36; // r14
  int v37; // eax
  unsigned int v38; // edi
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // r9
  const wchar_t *v42; // rdx
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v47[2]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+50h] [rbp-98h]
  struct tagDIAGNOSTIC_DATA_EVENT_BINARY_STATS *v49; // [rsp+58h] [rbp-90h] BYREF
  int v50[4]; // [rsp+60h] [rbp-88h] BYREF
  void **v51[2]; // [rsp+70h] [rbp-78h] BYREF
  char v52; // [rsp+80h] [rbp-68h]
  __int64 v53; // [rsp+88h] [rbp-60h] BYREF
  _QWORD v54[4]; // [rsp+98h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v7 = a4;
  ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
  v11 = ApiSession;
  v12 = 0;
  if ( ApiSession < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1343,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)ApiSession);
    return v11;
  }
  if ( !a6 || !a7 || (_DWORD)v7 && !a3 )
    goto LABEL_43;
  std::wstring::wstring(v54);
  TranscriptApiSidFilter = Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter(v14, a2[4], v54);
  v19 = TranscriptApiSidFilter;
  if ( TranscriptApiSidFilter < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1348,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)TranscriptApiSidFilter);
    std::wstring::_Tidy_deallocate((__int64)v54);
    return v19;
  }
  v20 = v54[2] != 0LL;
  *(_OWORD *)v47 = 0LL;
  v48 = 0LL;
  EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v16,
                             v17,
                             v18);
  gsl::details::extent_type<-1>::extent_type<-1>(v50, v7);
  if ( *(_QWORD *)v50 == -1LL || !a3 && *(_QWORD *)v50 )
  {
    _o_terminate(v22);
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1345,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  *(_QWORD *)&v50[2] = a3;
  EventPerBinaryDistribution = Microsoft::Diagnostics::EventTranscriptManager::FetchEventPerBinaryDistribution(
                                 EventTranscriptManager,
                                 (__int64)v47);
  Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v24,
    v25,
    v26);
  *(_OWORD *)v50 = *(_OWORD *)std::wstring::operator std::wstring_view(qword_180487968, &v53);
  LOBYTE(v27) = v20;
  Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
    v28,
    EventPerBinaryDistribution,
    8,
    v27,
    (__int64)v50,
    0,
    0);
  if ( EventPerBinaryDistribution >= 0 )
  {
    v29 = 0x99999999999999A0uLL * ((v47[1] - v47[0]) >> 4);
    v30 = (struct tagDIAGNOSTIC_DATA_EVENT_BINARY_STATS *)operator new[](
                                                            v29,
                                                            (const struct std::nothrow_t *)&std::nothrow);
    v49 = v30;
    if ( v30 )
    {
      memset_0(v30, 0, v29);
      v51[0] = (void **)v47;
      v51[1] = (void **)&v49;
      v52 = 1;
      v31 = v47[0];
      v32 = v47[0];
      v33 = v47[1];
      v34 = v47[1];
      *(Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo **)v50 = v47[1];
      while ( v32 != v34 )
      {
        v35 = (const wchar_t *)v32;
        if ( *((_QWORD *)v32 + 3) > 7uLL )
          v35 = *(const wchar_t **)v32;
        v36 = 32LL * v12;
        v37 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v49 + v36), v35);
        v38 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1373,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v37);
          if ( v52 )
          {
            v52 = 0;
            Microsoft::Diagnostics::UtcApiManager::FetchEventPerBinaryDistribution_::_3_::_lambda_1_::operator()(
              v51,
              v39,
              v40,
              v41);
          }
          if ( v47[0] )
          {
            std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
              v47[0],
              v47[1]);
            std::_Deallocate<16>(
              v47[0],
              (struct std::nothrow_t *)(16 * ((signed __int64)(v48 - (unsigned __int64)v47[0]) >> 4)));
            *(_OWORD *)v47 = 0LL;
            v48 = 0LL;
          }
LABEL_29:
          std::wstring::_Tidy_deallocate((__int64)v54);
          return v38;
        }
        v42 = (const wchar_t *)((char *)v32 + 32);
        if ( *((_QWORD *)v32 + 7) > 7uLL )
          v42 = *(const wchar_t **)v42;
        v43 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v49 + v36 + 8), v42);
        v38 = v43;
        if ( v43 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1374,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v43);
          if ( v52 )
          {
            v52 = 0;
            Microsoft::Diagnostics::UtcApiManager::FetchEventPerBinaryDistribution_::_3_::_lambda_1_::operator()(
              v51,
              v44,
              v45,
              v46);
          }
          if ( v47[0] )
          {
            std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
              v47[0],
              v47[1]);
            std::_Deallocate<16>(
              v47[0],
              (struct std::nothrow_t *)(16 * ((signed __int64)(v48 - (unsigned __int64)v47[0]) >> 4)));
            *(_OWORD *)v47 = 0LL;
            v48 = 0LL;
          }
          goto LABEL_29;
        }
        *(_DWORD *)((char *)v49 + v36 + 16) = *((_DWORD *)v32 + 16);
        *(_QWORD *)((char *)v49 + v36 + 24) = *((_QWORD *)v32 + 9);
        ++v12;
        v32 = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)((char *)v32 + 80);
        v33 = v47[1];
        v31 = v47[0];
        v34 = *(Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo **)v50;
      }
      v52 = 0;
      *a6 = v49;
      *a7 = -858993459 * ((v33 - v31) >> 4);
      v49 = 0LL;
      if ( v31 )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(v31, v33);
        std::_Deallocate<16>(
          v47[0],
          (struct std::nothrow_t *)(16 * ((signed __int64)(v48 - (unsigned __int64)v47[0]) >> 4)));
        *(_OWORD *)v47 = 0LL;
        v48 = 0LL;
      }
      std::wstring::_Tidy_deallocate((__int64)v54);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135A,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x8007000ELL);
      if ( v47[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
          v47[0],
          v47[1]);
        std::_Deallocate<16>(
          v47[0],
          (struct std::nothrow_t *)(16 * ((signed __int64)(v48 - (unsigned __int64)v47[0]) >> 4)));
        *(_OWORD *)v47 = 0LL;
        v48 = 0LL;
      }
      std::wstring::_Tidy_deallocate((__int64)v54);
      return 2147942414LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1354,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)EventPerBinaryDistribution);
    if ( v47[0] )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
        v47[0],
        v47[1]);
      std::_Deallocate<16>(
        v47[0],
        (struct std::nothrow_t *)(16 * ((signed __int64)(v48 - (unsigned __int64)v47[0]) >> 4)));
      *(_OWORD *)v47 = 0LL;
      v48 = 0LL;
    }
    std::wstring::_Tidy_deallocate((__int64)v54);
    return (unsigned int)EventPerBinaryDistribution;
  }
}
