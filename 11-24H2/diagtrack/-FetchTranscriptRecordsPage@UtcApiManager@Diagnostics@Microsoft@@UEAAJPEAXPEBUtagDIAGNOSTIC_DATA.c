/*
 * XREFs of ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@JJ_JPEAPEAUtagDIAGNOSTIC_DATA_RECORD@@PEAK@Z @ 0x180246C60
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180016578 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x1801038A4 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18019DB84 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1802397CC (--$_Destroy_range@V-$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage_::_3_::_lambda_1_::operator() @ 0x18023BB5C (_Microsoft--Diagnostics--UtcApiManager--FetchTranscriptRecordsPage_--_3_--_lambda_1_--operator().c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18024B6A8 (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV-$.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1802520B4 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1802EA660 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NJJ_JAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180306FE4 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x18030BC34 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned int *a2,
        const struct tagDIAGNOSTIC_DATA_SEARCH_CRITERIA *a3,
        char a4,
        int a5,
        __int64 a6,
        struct tagDIAGNOSTIC_DATA_RECORD **a7,
        unsigned int *a8)
{
  int ApiSession; // eax
  __int64 v12; // rcx
  unsigned int v13; // edi
  int TranscriptApiSidFilter; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  unsigned int v19; // edi
  bool v20; // r14
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // r15
  char v22; // r12
  __int64 v23; // rsi
  __int64 v24; // rcx
  __int64 v25; // rdi
  __int64 v26; // rsi
  __int64 v27; // rsi
  __int64 v28; // rcx
  __int64 v29; // rax
  int TranscriptRecordsPage; // esi
  __int64 v31; // rdx
  __int64 v32; // r8
  const char *v33; // r9
  int v34; // r9d
  int v35; // ecx
  __int64 v36; // rax
  size_t v37; // rbx
  struct tagDIAGNOSTIC_DATA_RECORD *v38; // rax
  unsigned int v39; // r12d
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v40; // rcx
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v41; // rbx
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v42; // rdx
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v43; // r13
  __int64 v44; // rsi
  const wchar_t *v45; // rax
  int v46; // eax
  unsigned int v47; // r14d
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // r9
  const wchar_t *v51; // rax
  int v52; // eax
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // r9
  const wchar_t *v56; // rax
  int v57; // eax
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // r9
  const wchar_t *v61; // rax
  int v62; // eax
  __int64 v63; // rdx
  __int64 v64; // r8
  __int64 v65; // r9
  const wchar_t *v66; // rax
  int v67; // eax
  __int64 v68; // rdx
  __int64 v69; // r8
  __int64 v70; // r9
  const wchar_t *v71; // rax
  int v72; // eax
  __int64 v73; // rdx
  __int64 v74; // r8
  __int64 v75; // r9
  size_t v76; // r14
  void *v77; // rax
  void *v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // r8
  __int64 v81; // r9
  unsigned int v82; // r9d
  _DWORD *v83; // r11
  _DWORD *i; // r8
  size_t v85; // rsi
  void *v86; // rax
  void *v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // r8
  __int64 v90; // r9
  unsigned int v91; // r9d
  _DWORD *v92; // r11
  _DWORD *j; // r8
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v94[2]; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v95; // [rsp+70h] [rbp-E8h]
  struct tagDIAGNOSTIC_DATA_RECORD *v96; // [rsp+78h] [rbp-E0h] BYREF
  void **v97[2]; // [rsp+80h] [rbp-D8h] BYREF
  char v98; // [rsp+90h] [rbp-C8h]
  int v99[4]; // [rsp+A0h] [rbp-B8h] BYREF
  _QWORD v100[2]; // [rsp+B0h] [rbp-A8h] BYREF
  _QWORD v101[2]; // [rsp+C0h] [rbp-98h] BYREF
  _QWORD v102[2]; // [rsp+D0h] [rbp-88h] BYREF
  struct tagDIAGNOSTIC_DATA_RECORD **v103; // [rsp+E0h] [rbp-78h]
  unsigned int *v104; // [rsp+E8h] [rbp-70h]
  __int128 v105; // [rsp+F0h] [rbp-68h] BYREF
  __int64 v106; // [rsp+100h] [rbp-58h]
  __int64 v107; // [rsp+108h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v103 = a7;
  v104 = a8;
  ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
  v13 = ApiSession;
  if ( ApiSession < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x125F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)ApiSession);
    return v13;
  }
  if ( !a3
    || !*((_QWORD *)a3 + 2)
    || *((_DWORD *)a3 + 2) && !*(_QWORD *)a3
    || *((_DWORD *)a3 + 8) && !*((_QWORD *)a3 + 3)
    || *((_DWORD *)a3 + 12) && !*((_QWORD *)a3 + 5)
    || !a7
    || !a8 )
  {
    goto LABEL_95;
  }
  v105 = 0LL;
  v106 = 0LL;
  v107 = 7LL;
  LOWORD(v105) = 0;
  TranscriptApiSidFilter = Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter(v12, a2[4], &v105);
  v19 = TranscriptApiSidFilter;
  if ( TranscriptApiSidFilter < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x126C,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)TranscriptApiSidFilter);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v105);
    return v19;
  }
  v20 = v106 != 0;
  *(_OWORD *)v94 = 0LL;
  v95 = 0LL;
  EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v16,
                             v17,
                             v18);
  v22 = *((_DWORD *)a3 + 13) != 0;
  v23 = *((_QWORD *)a3 + 5);
  gsl::details::extent_type<-1>::extent_type<-1>(v100, *((unsigned int *)a3 + 12));
  v100[1] = v23;
  v24 = v100[0];
  v25 = -1LL;
  if ( v100[0] == -1LL
    || !v23 && v100[0]
    || (v26 = *((_QWORD *)a3 + 3),
        gsl::details::extent_type<-1>::extent_type<-1>(v101, *((unsigned int *)a3 + 8)),
        v101[1] = v26,
        v101[0] == -1LL)
    || !v26 && v101[0]
    || (v27 = *(_QWORD *)a3,
        gsl::details::extent_type<-1>::extent_type<-1>(v102, *((unsigned int *)a3 + 2)),
        v102[1] = v27,
        v102[0] == -1LL)
    || !v27 && v102[0] )
  {
    _o_terminate(v24);
LABEL_95:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1268,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v28 = *((_QWORD *)a3 + 2);
  *(_QWORD *)v99 = v28;
  v29 = -1LL;
  do
    ++v29;
  while ( *(_WORD *)(v28 + 2 * v29) );
  *(_QWORD *)&v99[2] = v29;
  TranscriptRecordsPage = Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage(
                            EventTranscriptManager,
                            (__int64)v101,
                            (__int64)v100,
                            v22,
                            a4,
                            a5,
                            a6,
                            (__int64)v94);
  Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v31,
    v32,
    v33);
  v35 = *((_DWORD *)a3 + 12);
  v36 = *((_QWORD *)a3 + 2);
  *(_QWORD *)v99 = v36;
  do
    ++v25;
  while ( *(_WORD *)(v36 + 2 * v25) );
  *(_QWORD *)&v99[2] = v25;
  LOBYTE(v34) = v20;
  Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
    v35,
    TranscriptRecordsPage,
    1,
    v34,
    (__int64)v99,
    v35,
    *((_DWORD *)a3 + 13) != 0);
  if ( TranscriptRecordsPage < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1278,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)TranscriptRecordsPage);
    if ( v94[0] )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
        v94[0],
        v94[1]);
      std::_Deallocate<16,0>(
        (char *)v94[0],
        (const struct std::nothrow_t *)(16 * ((signed __int64)(v95 - (unsigned __int64)v94[0]) >> 4)));
      *(_OWORD *)v94 = 0LL;
      v95 = 0LL;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v105);
    return (unsigned int)TranscriptRecordsPage;
  }
  v37 = 0xE1E1E1E1E1E1E1E8uLL * ((v94[1] - v94[0]) >> 4);
  v38 = (struct tagDIAGNOSTIC_DATA_RECORD *)operator new[](v37, (const struct std::nothrow_t *)&std::nothrow);
  v96 = v38;
  if ( !v38 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x127D,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x8007000ELL);
    if ( v94[0] )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
        v94[0],
        v94[1]);
      std::_Deallocate<16,0>(
        (char *)v94[0],
        (const struct std::nothrow_t *)(16 * ((signed __int64)(v95 - (unsigned __int64)v94[0]) >> 4)));
      *(_OWORD *)v94 = 0LL;
      v95 = 0LL;
    }
    goto LABEL_87;
  }
  memset_0(v38, 0, v37);
  v97[0] = (void **)v94;
  v97[1] = (void **)&v96;
  v98 = 1;
  v39 = 0;
  v40 = v94[0];
  v41 = v94[0];
  v42 = v94[1];
  v43 = v94[1];
  while ( 1 )
  {
    if ( v41 == v43 )
    {
      v98 = 0;
      *v103 = v96;
      *v104 = -252645135 * ((v42 - v40) >> 4);
      v96 = 0LL;
      if ( v40 )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(v40, v42);
        std::_Deallocate<16,0>(
          (char *)v94[0],
          (const struct std::nothrow_t *)(16 * ((signed __int64)(v95 - (unsigned __int64)v94[0]) >> 4)));
        *(_OWORD *)v94 = 0LL;
        v95 = 0LL;
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v105);
      return 0LL;
    }
    v44 = 104LL * v39;
    *(_QWORD *)((char *)v96 + v44) = *(_QWORD *)v41;
    *(_QWORD *)((char *)v96 + v44 + 8) = *((_QWORD *)v41 + 1);
    *(_QWORD *)((char *)v96 + v44 + 16) = *((_QWORD *)v41 + 2);
    *(_DWORD *)((char *)v96 + v44 + 76) = *((unsigned __int8 *)v41 + 168);
    v45 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v41 + 24);
    v46 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v96 + v44 + 24), v45);
    v47 = v46;
    if ( v46 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12A7,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v46);
      if ( v98 )
      {
        v98 = 0;
        Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage_::_3_::_lambda_1_::operator()(
          v97,
          v48,
          v49,
          v50);
      }
      if ( v94[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
          v94[0],
          v94[1]);
        std::_Deallocate<16,0>(
          (char *)v94[0],
          (const struct std::nothrow_t *)(16 * ((signed __int64)(v95 - (unsigned __int64)v94[0]) >> 4)));
        *(_OWORD *)v94 = 0LL;
        v95 = 0LL;
      }
LABEL_73:
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v105);
      return v47;
    }
    v51 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v41 + 56);
    v52 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v96 + v44 + 32), v51);
    v47 = v52;
    if ( v52 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12A8,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v52);
      if ( v98 )
      {
        v98 = 0;
        Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage_::_3_::_lambda_1_::operator()(
          v97,
          v53,
          v54,
          v55);
      }
      if ( v94[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
          v94[0],
          v94[1]);
        std::_Deallocate<16,0>(
          (char *)v94[0],
          (const struct std::nothrow_t *)(16 * ((signed __int64)(v95 - (unsigned __int64)v94[0]) >> 4)));
        *(_OWORD *)v94 = 0LL;
        v95 = 0LL;
      }
      goto LABEL_73;
    }
    v56 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v41 + 88);
    v57 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v96 + v44 + 40), v56);
    v47 = v57;
    if ( v57 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12A9,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v57);
      if ( v98 )
      {
        v98 = 0;
        Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage_::_3_::_lambda_1_::operator()(
          v97,
          v58,
          v59,
          v60);
      }
      if ( v94[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
          v94[0],
          v94[1]);
        std::_Deallocate<16,0>(
          (char *)v94[0],
          (const struct std::nothrow_t *)(16 * ((signed __int64)(v95 - (unsigned __int64)v94[0]) >> 4)));
        *(_OWORD *)v94 = 0LL;
        v95 = 0LL;
      }
      goto LABEL_73;
    }
    v61 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v41 + 176);
    v62 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v96 + v44 + 80), v61);
    v47 = v62;
    if ( v62 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12AA,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v62);
      if ( v98 )
      {
        v98 = 0;
        Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage_::_3_::_lambda_1_::operator()(
          v97,
          v63,
          v64,
          v65);
      }
      if ( v94[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
          v94[0],
          v94[1]);
        std::_Deallocate<16,0>(
          (char *)v94[0],
          (const struct std::nothrow_t *)(16 * ((signed __int64)(v95 - (unsigned __int64)v94[0]) >> 4)));
        *(_OWORD *)v94 = 0LL;
        v95 = 0LL;
      }
      goto LABEL_73;
    }
    v66 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v41 + 208);
    v67 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v96 + v44 + 88), v66);
    v47 = v67;
    if ( v67 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12AB,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v67);
      if ( v98 )
      {
        v98 = 0;
        Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage_::_3_::_lambda_1_::operator()(
          v97,
          v68,
          v69,
          v70);
      }
      if ( v94[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
          v94[0],
          v94[1]);
        std::_Deallocate<16,0>(
          (char *)v94[0],
          (const struct std::nothrow_t *)(16 * ((signed __int64)(v95 - (unsigned __int64)v94[0]) >> 4)));
        *(_OWORD *)v94 = 0LL;
        v95 = 0LL;
      }
      goto LABEL_73;
    }
    v71 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v41 + 240);
    v72 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v96 + v44 + 96), v71);
    v47 = v72;
    if ( v72 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12AC,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v72);
      if ( v98 )
      {
        v98 = 0;
        Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage_::_3_::_lambda_1_::operator()(
          v97,
          v73,
          v74,
          v75);
      }
      if ( v94[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
          v94[0],
          v94[1]);
        std::_Deallocate<16,0>(
          (char *)v94[0],
          (const struct std::nothrow_t *)(16 * ((signed __int64)(v95 - (unsigned __int64)v94[0]) >> 4)));
        *(_OWORD *)v94 = 0LL;
        v95 = 0LL;
      }
      goto LABEL_73;
    }
    v76 = 4 * ((__int64)(*((_QWORD *)v41 + 16) - *((_QWORD *)v41 + 15)) >> 2);
    v77 = operator new[](v76, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)((char *)v96 + v44 + 48) = v77;
    v78 = *(void **)((char *)v96 + v44 + 48);
    if ( !v78 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12B1,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x8007000ELL);
      if ( v98 )
      {
        v98 = 0;
        Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage_::_3_::_lambda_1_::operator()(
          v97,
          v79,
          v80,
          v81);
      }
      if ( v94[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
          v94[0],
          v94[1]);
        std::_Deallocate<16,0>(
          (char *)v94[0],
          (const struct std::nothrow_t *)(16 * ((signed __int64)(v95 - (unsigned __int64)v94[0]) >> 4)));
        *(_OWORD *)v94 = 0LL;
        v95 = 0LL;
      }
      goto LABEL_87;
    }
    memset_0(v78, 0, v76);
    *(_DWORD *)((char *)v96 + v44 + 56) = (__int64)(*((_QWORD *)v41 + 16) - *((_QWORD *)v41 + 15)) >> 2;
    v82 = 0;
    v83 = (_DWORD *)*((_QWORD *)v41 + 16);
    for ( i = (_DWORD *)*((_QWORD *)v41 + 15); i != v83; ++i )
      *(_DWORD *)(*((_QWORD *)v96 + 13 * v39 + 6) + 4LL * v82++) = *i;
    v85 = 4 * ((__int64)(*((_QWORD *)v41 + 19) - *((_QWORD *)v41 + 18)) >> 2);
    v86 = operator new[](v85, (const struct std::nothrow_t *)&std::nothrow);
    *((_QWORD *)v96 + 13 * v39 + 8) = v86;
    v87 = (void *)*((_QWORD *)v96 + 13 * v39 + 8);
    if ( !v87 )
      break;
    memset_0(v87, 0, v85);
    *((_DWORD *)v96 + 26 * v39 + 18) = (__int64)(*((_QWORD *)v41 + 19) - *((_QWORD *)v41 + 18)) >> 2;
    v91 = 0;
    v92 = (_DWORD *)*((_QWORD *)v41 + 19);
    for ( j = (_DWORD *)*((_QWORD *)v41 + 18); j != v92; ++j )
      *(_DWORD *)(*((_QWORD *)v96 + 13 * v39 + 8) + 4LL * v91++) = *j;
    ++v39;
    v41 = (Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *)((char *)v41 + 272);
    v42 = v94[1];
    v40 = v94[0];
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12C0,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x8007000ELL);
  if ( v98 )
  {
    v98 = 0;
    Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage_::_3_::_lambda_1_::operator()(v97, v88, v89, v90);
  }
  if ( v94[0] )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
      v94[0],
      v94[1]);
    std::_Deallocate<16,0>(
      (char *)v94[0],
      (const struct std::nothrow_t *)(16 * ((signed __int64)(v95 - (unsigned __int64)v94[0]) >> 4)));
    *(_OWORD *)v94 = 0LL;
    v95 = 0LL;
  }
LABEL_87:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v105);
  return 2147942414LL;
}
