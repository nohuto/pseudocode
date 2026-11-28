/*
 * XREFs of ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@JJ_JPEAPEAUtagDIAGNOSTIC_DATA_RECORD@@PEAK@Z @ 0x18028A730
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x180095914 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180108100 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180201C2C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x18027D79C (--$_Destroy_range@V-$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage_::_3_::_lambda_1_::operator() @ 0x18027F94C (_Microsoft--Diagnostics--UtcApiManager--FetchTranscriptRecordsPage_--_3_--_lambda_1_--operator().c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18028F014 (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV-$.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x180295960 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x180308058 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NJJ_JAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1803241C0 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x180328ADC (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned int *a2,
        const struct tagDIAGNOSTIC_DATA_SEARCH_CRITERIA *a3,
        int a4,
        int a5,
        __int64 a6,
        struct tagDIAGNOSTIC_DATA_RECORD **a7,
        unsigned int *a8)
{
  int ApiSession; // eax
  unsigned int v11; // edi
  __int64 v13; // rcx
  int TranscriptApiSidFilter; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  unsigned int v18; // edi
  bool v19; // r13
  __int64 v20; // r12
  __int64 v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // r15
  __int64 v24; // rdi
  __int64 v25; // r14
  __int64 v26; // rcx
  int TranscriptRecordsPage; // esi
  __int64 v28; // rdx
  __int64 v29; // r8
  const char *v30; // r9
  int v31; // ecx
  int v32; // r9d
  size_t v33; // rbx
  struct tagDIAGNOSTIC_DATA_RECORD *v34; // rax
  unsigned int v35; // r12d
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v36; // rcx
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v37; // rbx
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v38; // rdx
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v39; // r13
  __int64 v40; // rsi
  const wchar_t *v41; // rdx
  int v42; // eax
  unsigned int v43; // r14d
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  const wchar_t *v47; // rdx
  int v48; // eax
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // r9
  const wchar_t *v52; // rdx
  int v53; // eax
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // r9
  const wchar_t *v57; // rdx
  int v58; // eax
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // r9
  const wchar_t *v62; // rdx
  int v63; // eax
  __int64 v64; // rdx
  __int64 v65; // r8
  __int64 v66; // r9
  const wchar_t *v67; // rdx
  int v68; // eax
  __int64 v69; // rdx
  __int64 v70; // r8
  __int64 v71; // r9
  size_t v72; // rsi
  void *v73; // rax
  void *v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // r8
  __int64 v77; // r9
  unsigned int v78; // r9d
  _DWORD *v79; // r11
  _DWORD *i; // r8
  size_t v81; // rsi
  void *v82; // rax
  void *v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // r8
  __int64 v86; // r9
  unsigned int v87; // r9d
  _DWORD *v88; // r11
  _DWORD *j; // r8
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v90[2]; // [rsp+60h] [rbp-118h] BYREF
  __int64 v91; // [rsp+70h] [rbp-108h]
  struct tagDIAGNOSTIC_DATA_RECORD *v92; // [rsp+78h] [rbp-100h] BYREF
  char v93; // [rsp+80h] [rbp-F8h]
  void **v94[2]; // [rsp+88h] [rbp-F0h] BYREF
  char v95; // [rsp+98h] [rbp-E0h]
  int v96; // [rsp+A0h] [rbp-D8h]
  int v97[2]; // [rsp+B0h] [rbp-C8h] BYREF
  __int64 v98; // [rsp+B8h] [rbp-C0h]
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // [rsp+C0h] [rbp-B8h]
  struct tagDIAGNOSTIC_DATA_RECORD **v100; // [rsp+C8h] [rbp-B0h]
  unsigned int *v101; // [rsp+D0h] [rbp-A8h]
  _QWORD v102[2]; // [rsp+E0h] [rbp-98h] BYREF
  _QWORD v103[4]; // [rsp+F0h] [rbp-88h] BYREF
  _QWORD v104[4]; // [rsp+110h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v96 = a4;
  v100 = a7;
  v101 = a8;
  ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
  v11 = ApiSession;
  if ( ApiSession < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x125E,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)ApiSession);
    return v11;
  }
  if ( !a3
    || !*((_QWORD *)a3 + 2)
    || *((_DWORD *)a3 + 2) && !*(_QWORD *)a3
    || *((_DWORD *)a3 + 8) && !*((_QWORD *)a3 + 3)
    || *((_DWORD *)a3 + 12) && !*((_QWORD *)a3 + 5)
    || !a7
    || !a8 )
  {
    goto LABEL_103;
  }
  std::wstring::wstring(v104);
  TranscriptApiSidFilter = Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter(v13, a2[4], v104);
  v18 = TranscriptApiSidFilter;
  if ( TranscriptApiSidFilter < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x126B,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)TranscriptApiSidFilter);
    std::wstring::_Tidy_deallocate((__int64)v104);
    return v18;
  }
  v19 = v104[2] != 0LL;
  *(_OWORD *)v90 = 0LL;
  v91 = 0LL;
  EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v15,
                             v16,
                             v17);
  v93 = *((_DWORD *)a3 + 13) != 0;
  v20 = *((_QWORD *)a3 + 5);
  gsl::details::extent_type<-1>::extent_type<-1>(v97, *((unsigned int *)a3 + 12));
  v22 = *(_QWORD *)v97;
  if ( *(_QWORD *)v97 == -1LL
    || !v20 && *(_QWORD *)v97
    || (v23 = *((_QWORD *)a3 + 3),
        gsl::details::extent_type<-1>::extent_type<-1>(v97, *((unsigned int *)a3 + 8)),
        v24 = *(_QWORD *)v97,
        *(_QWORD *)v97 == -1LL)
    || !v23 && *(_QWORD *)v97
    || (v25 = *(_QWORD *)a3,
        gsl::details::extent_type<-1>::extent_type<-1>(v97, *((unsigned int *)a3 + 2)),
        *(_QWORD *)v97 == -1LL)
    || !v25 && *(_QWORD *)v97 )
  {
    _o_terminate(v21);
LABEL_103:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1267,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v26 = *((_QWORD *)a3 + 2);
  v102[0] = v22;
  v102[1] = v20;
  v103[0] = v24;
  v103[1] = v23;
  v103[2] = *(_QWORD *)v97;
  v103[3] = v25;
  *(_QWORD *)v97 = v26;
  v98 = std::_WChar_traits<wchar_t>::length(v26);
  TranscriptRecordsPage = Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage(
                            EventTranscriptManager,
                            (__int64)v103,
                            (__int64)v102,
                            v93,
                            v96,
                            a5,
                            a6,
                            (__int64)v90);
  Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v28,
    v29,
    v30);
  *(_QWORD *)v97 = *((_QWORD *)a3 + 2);
  v98 = std::_WChar_traits<wchar_t>::length(*(__int64 *)v97);
  LOBYTE(v31) = *((_DWORD *)a3 + 13) != 0;
  LOBYTE(v32) = v19;
  Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
    v31,
    TranscriptRecordsPage,
    1,
    v32,
    (__int64)v97,
    *((_DWORD *)a3 + 12),
    v31);
  if ( TranscriptRecordsPage < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1277,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)TranscriptRecordsPage);
    if ( v90[0] )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
        v90[0],
        v90[1]);
      std::_Deallocate<16>(
        v90[0],
        (struct std::nothrow_t *)(16 * ((signed __int64)(v91 - (unsigned __int64)v90[0]) >> 4)));
      *(_OWORD *)v90 = 0LL;
      v91 = 0LL;
    }
    goto LABEL_27;
  }
  v33 = 0xE1E1E1E1E1E1E1E8uLL * ((v90[1] - v90[0]) >> 4);
  v34 = (struct tagDIAGNOSTIC_DATA_RECORD *)operator new[](v33, (const struct std::nothrow_t *)&std::nothrow);
  v92 = v34;
  if ( !v34 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x127C,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x8007000ELL);
    if ( v90[0] )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
        v90[0],
        v90[1]);
      std::_Deallocate<16>(
        v90[0],
        (struct std::nothrow_t *)(16 * ((signed __int64)(v91 - (unsigned __int64)v90[0]) >> 4)));
      *(_OWORD *)v90 = 0LL;
      v91 = 0LL;
    }
LABEL_95:
    std::wstring::_Tidy_deallocate((__int64)v104);
    return 2147942414LL;
  }
  memset_0(v34, 0, v33);
  v94[0] = (void **)v90;
  v94[1] = (void **)&v92;
  v95 = 1;
  v35 = 0;
  v36 = v90[0];
  v37 = v90[0];
  v38 = v90[1];
  v39 = v90[1];
  while ( 1 )
  {
    if ( v37 == v39 )
    {
      v95 = 0;
      *v100 = v92;
      *v101 = -252645135 * ((v38 - v36) >> 4);
      v92 = 0LL;
      if ( v36 )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(v36, v38);
        std::_Deallocate<16>(
          v90[0],
          (struct std::nothrow_t *)(16 * ((signed __int64)(v91 - (unsigned __int64)v90[0]) >> 4)));
        *(_OWORD *)v90 = 0LL;
        v91 = 0LL;
      }
      std::wstring::_Tidy_deallocate((__int64)v104);
      return 0LL;
    }
    v40 = 104LL * v35;
    *(_QWORD *)((char *)v92 + v40) = *(_QWORD *)v37;
    *(_QWORD *)((char *)v92 + v40 + 8) = *((_QWORD *)v37 + 1);
    *(_QWORD *)((char *)v92 + v40 + 16) = *((_QWORD *)v37 + 2);
    *(_DWORD *)((char *)v92 + v40 + 76) = *((unsigned __int8 *)v37 + 168);
    v41 = (const wchar_t *)((char *)v37 + 24);
    if ( *((_QWORD *)v37 + 6) > 7uLL )
      v41 = *(const wchar_t **)v41;
    v42 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v92 + v40 + 24), v41);
    v43 = v42;
    if ( v42 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12A6,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v42);
      if ( v95 )
      {
        v95 = 0;
        Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage_::_3_::_lambda_1_::operator()(
          v94,
          v44,
          v45,
          v46);
      }
      if ( v90[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
          v90[0],
          v90[1]);
        std::_Deallocate<16>(
          v90[0],
          (struct std::nothrow_t *)(16 * ((signed __int64)(v91 - (unsigned __int64)v90[0]) >> 4)));
        *(_OWORD *)v90 = 0LL;
        v91 = 0LL;
      }
LABEL_73:
      std::wstring::_Tidy_deallocate((__int64)v104);
      return v43;
    }
    v47 = (const wchar_t *)((char *)v37 + 56);
    if ( *((_QWORD *)v37 + 10) > 7uLL )
      v47 = *(const wchar_t **)v47;
    v48 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v92 + v40 + 32), v47);
    v43 = v48;
    if ( v48 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12A7,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v48);
      if ( v95 )
      {
        v95 = 0;
        Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage_::_3_::_lambda_1_::operator()(
          v94,
          v49,
          v50,
          v51);
      }
      if ( v90[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
          v90[0],
          v90[1]);
        std::_Deallocate<16>(
          v90[0],
          (struct std::nothrow_t *)(16 * ((signed __int64)(v91 - (unsigned __int64)v90[0]) >> 4)));
        *(_OWORD *)v90 = 0LL;
        v91 = 0LL;
      }
      goto LABEL_73;
    }
    v52 = (const wchar_t *)((char *)v37 + 88);
    if ( *((_QWORD *)v37 + 14) > 7uLL )
      v52 = *(const wchar_t **)v52;
    v53 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v92 + v40 + 40), v52);
    v43 = v53;
    if ( v53 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12A8,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v53);
      if ( v95 )
      {
        v95 = 0;
        Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage_::_3_::_lambda_1_::operator()(
          v94,
          v54,
          v55,
          v56);
      }
      if ( v90[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
          v90[0],
          v90[1]);
        std::_Deallocate<16>(
          v90[0],
          (struct std::nothrow_t *)(16 * ((signed __int64)(v91 - (unsigned __int64)v90[0]) >> 4)));
        *(_OWORD *)v90 = 0LL;
        v91 = 0LL;
      }
      goto LABEL_73;
    }
    v57 = (const wchar_t *)((char *)v37 + 176);
    if ( *((_QWORD *)v37 + 25) > 7uLL )
      v57 = *(const wchar_t **)v57;
    v58 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v92 + v40 + 80), v57);
    v43 = v58;
    if ( v58 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12A9,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v58);
      if ( v95 )
      {
        v95 = 0;
        Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage_::_3_::_lambda_1_::operator()(
          v94,
          v59,
          v60,
          v61);
      }
      if ( v90[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
          v90[0],
          v90[1]);
        std::_Deallocate<16>(
          v90[0],
          (struct std::nothrow_t *)(16 * ((signed __int64)(v91 - (unsigned __int64)v90[0]) >> 4)));
        *(_OWORD *)v90 = 0LL;
        v91 = 0LL;
      }
      goto LABEL_73;
    }
    v62 = (const wchar_t *)((char *)v37 + 208);
    if ( *((_QWORD *)v37 + 29) > 7uLL )
      v62 = *(const wchar_t **)v62;
    v63 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v92 + v40 + 88), v62);
    v43 = v63;
    if ( v63 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12AA,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v63);
      if ( v95 )
      {
        v95 = 0;
        Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage_::_3_::_lambda_1_::operator()(
          v94,
          v64,
          v65,
          v66);
      }
      if ( v90[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
          v90[0],
          v90[1]);
        std::_Deallocate<16>(
          v90[0],
          (struct std::nothrow_t *)(16 * ((signed __int64)(v91 - (unsigned __int64)v90[0]) >> 4)));
        *(_OWORD *)v90 = 0LL;
        v91 = 0LL;
      }
      goto LABEL_73;
    }
    v67 = (const wchar_t *)((char *)v37 + 240);
    if ( *((_QWORD *)v37 + 33) > 7uLL )
      v67 = *(const wchar_t **)v67;
    v68 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v92 + v40 + 96), v67);
    TranscriptRecordsPage = v68;
    if ( v68 < 0 )
      break;
    v72 = (*((_QWORD *)v37 + 16) - *((_QWORD *)v37 + 15)) & 0xFFFFFFFFFFFFFFFCuLL;
    v73 = operator new[](v72, (const struct std::nothrow_t *)&std::nothrow);
    *((_QWORD *)v92 + 13 * v35 + 6) = v73;
    v74 = (void *)*((_QWORD *)v92 + 13 * v35 + 6);
    if ( !v74 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12B0,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x8007000ELL);
      if ( v95 )
      {
        v95 = 0;
        Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage_::_3_::_lambda_1_::operator()(
          v94,
          v75,
          v76,
          v77);
      }
      if ( v90[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
          v90[0],
          v90[1]);
        std::_Deallocate<16>(
          v90[0],
          (struct std::nothrow_t *)(16 * ((signed __int64)(v91 - (unsigned __int64)v90[0]) >> 4)));
        *(_OWORD *)v90 = 0LL;
        v91 = 0LL;
      }
      goto LABEL_95;
    }
    memset_0(v74, 0, v72);
    *((_DWORD *)v92 + 26 * v35 + 14) = (__int64)(*((_QWORD *)v37 + 16) - *((_QWORD *)v37 + 15)) >> 2;
    v78 = 0;
    v79 = (_DWORD *)*((_QWORD *)v37 + 16);
    for ( i = (_DWORD *)*((_QWORD *)v37 + 15); i != v79; ++i )
      *(_DWORD *)(*((_QWORD *)v92 + 13 * v35 + 6) + 4LL * v78++) = *i;
    v81 = (*((_QWORD *)v37 + 19) - *((_QWORD *)v37 + 18)) & 0xFFFFFFFFFFFFFFFCuLL;
    v82 = operator new[](v81, (const struct std::nothrow_t *)&std::nothrow);
    *((_QWORD *)v92 + 13 * v35 + 8) = v82;
    v83 = (void *)*((_QWORD *)v92 + 13 * v35 + 8);
    if ( !v83 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12BF,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x8007000ELL);
      if ( v95 )
      {
        v95 = 0;
        Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage_::_3_::_lambda_1_::operator()(
          v94,
          v84,
          v85,
          v86);
      }
      if ( v90[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
          v90[0],
          v90[1]);
        std::_Deallocate<16>(
          v90[0],
          (struct std::nothrow_t *)(16 * ((signed __int64)(v91 - (unsigned __int64)v90[0]) >> 4)));
        *(_OWORD *)v90 = 0LL;
        v91 = 0LL;
      }
      goto LABEL_95;
    }
    memset_0(v83, 0, v81);
    *((_DWORD *)v92 + 26 * v35 + 18) = (__int64)(*((_QWORD *)v37 + 19) - *((_QWORD *)v37 + 18)) >> 2;
    v87 = 0;
    v88 = (_DWORD *)*((_QWORD *)v37 + 19);
    for ( j = (_DWORD *)*((_QWORD *)v37 + 18); j != v88; ++j )
      *(_DWORD *)(*((_QWORD *)v92 + 13 * v35 + 8) + 4LL * v87++) = *j;
    ++v35;
    v37 = (Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *)((char *)v37 + 272);
    v38 = v90[1];
    v36 = v90[0];
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12AB,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)v68);
  if ( v95 )
  {
    v95 = 0;
    Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage_::_3_::_lambda_1_::operator()(v94, v69, v70, v71);
  }
  if ( v90[0] )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
      v90[0],
      v90[1]);
    std::_Deallocate<16>(
      v90[0],
      (struct std::nothrow_t *)(16 * ((signed __int64)(v91 - (unsigned __int64)v90[0]) >> 4)));
    *(_OWORD *)v90 = 0LL;
    v91 = 0LL;
  }
LABEL_27:
  std::wstring::_Tidy_deallocate((__int64)v104);
  return (unsigned int)TranscriptRecordsPage;
}
