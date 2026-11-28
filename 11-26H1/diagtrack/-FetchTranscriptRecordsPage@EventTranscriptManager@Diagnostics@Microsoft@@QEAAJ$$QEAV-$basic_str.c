/*
 * XREFs of ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NJJ_JAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1803241C0
 * Callers:
 *     ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@JJ_JPEAPEAUtagDIAGNOSTIC_DATA_RECORD@@PEAK@Z @ 0x18028A730 (-FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x18005B6A0 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18006CC74 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18006DC20 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18006DC44 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800B9E70 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ @ 0x18010CBDC (--$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x180116B84 (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     ??$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18015F4B0 (--$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x180162F84 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA@XZ @ 0x180190FDC (--1-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@QEAA@XZ.c)
 *     ??0?$map@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801A3880 (--0-$map@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@J@2@V-$alloca.c)
 *     ??1?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801E2C80 (--1-$_Tree@V-$_Tmap_traits@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$.c)
 *     ??$Bind@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEAJ0@Z @ 0x1801E8520 (--$Bind@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEAJ0@Z.c)
 *     ??$BindImpl@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAJ0@Z @ 0x1801E855C (--$BindImpl@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAJ0@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??1TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027EEA8 (--1TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Reallocate@$0A@@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEA_K@Z @ 0x18031D50C (--$_Reallocate@$0A@@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$.c)
 *     ??$emplace_back@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x18031E008 (--$emplace_back@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@UTrans.c)
 *     ??0?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@QEAA@$$QEAV01@@Z @ 0x18031EC34 (--0-$set@JU-$less@J@std@@V-$allocator@J@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x18031EDFC (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18031F5DC (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18031F804 (--4-$_Tree@V-$_Tmap_traits@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$.c)
 *     ?BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@V?$span@PEB_W$0?0@gsl@@@Z @ 0x18031FB5C (-BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$set@JU-$less@J@std@.c)
 *     ?FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV?$vector@JV?$allocator@J@std@@@std@@0@Z @ 0x180322C08 (-FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV-$vector@JV.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18032556C (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@V?$span@$$CBJ$0?0@gsl@@3_N@Z @ 0x180326D58 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1803297D8 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@AEBJ@Z @ 0x18032A894 (-find@-$_Tree@V-$_Tmap_traits@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 */

// Hidden C++ exception states: #wind=21 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        _OWORD *a3,
        __int128 *a4,
        _OWORD *a5,
        int *a6,
        char a7,
        int a8,
        int a9,
        __int64 a10,
        __int64 *a11)
{
  __int64 *v15; // r13
  int ApiConnection; // eax
  unsigned int v17; // ebx
  __int64 *v19; // rax
  int v20; // eax
  int Statements; // eax
  unsigned int v22; // edi
  int *v23; // rdi
  Microsoft::Diagnostics::SqliteBoundStatement *v24; // rax
  char v25; // di
  int ApiAvailable; // eax
  unsigned int v27; // edi
  __int64 v28; // r12
  unsigned int v29; // r15d
  __int64 v30; // rsi
  __int64 v31; // rdi
  int EventTagsAndCategories; // eax
  unsigned int v33; // r15d
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  bool v40; // [rsp+40h] [rbp-2F8h]
  __int64 v41[2]; // [rsp+50h] [rbp-2E8h] BYREF
  __int64 v42; // [rsp+60h] [rbp-2D8h] BYREF
  void *v43[2]; // [rsp+68h] [rbp-2D0h] BYREF
  __int64 *v44[3]; // [rsp+78h] [rbp-2C0h] BYREF
  char v45; // [rsp+90h] [rbp-2A8h]
  _OWORD *v46; // [rsp+98h] [rbp-2A0h] BYREF
  _QWORD v47[2]; // [rsp+A0h] [rbp-298h] BYREF
  __int128 v48; // [rsp+B0h] [rbp-288h] BYREF
  __int64 v49; // [rsp+C0h] [rbp-278h]
  __int128 v50; // [rsp+C8h] [rbp-270h] BYREF
  __int64 v51; // [rsp+D8h] [rbp-260h]
  _QWORD v52[2]; // [rsp+E0h] [rbp-258h] BYREF
  int v53; // [rsp+F0h] [rbp-248h]
  __int64 v54; // [rsp+F8h] [rbp-240h] BYREF
  __int128 v55; // [rsp+100h] [rbp-238h] BYREF
  __int64 v56[2]; // [rsp+110h] [rbp-228h] BYREF
  __int128 v57; // [rsp+120h] [rbp-218h] BYREF
  _BYTE v58[64]; // [rsp+130h] [rbp-208h] BYREF
  __int128 v59; // [rsp+170h] [rbp-1C8h] BYREF
  __int128 v60; // [rsp+180h] [rbp-1B8h] BYREF
  __int128 v61; // [rsp+190h] [rbp-1A8h] BYREF
  __int128 v62; // [rsp+1A0h] [rbp-198h] BYREF
  _QWORD v63[3]; // [rsp+1B0h] [rbp-188h] BYREF
  _QWORD v64[3]; // [rsp+1C8h] [rbp-170h] BYREF
  _QWORD v65[3]; // [rsp+1E0h] [rbp-158h] BYREF
  _QWORD v66[4]; // [rsp+1F8h] [rbp-140h] BYREF
  _BYTE v67[32]; // [rsp+218h] [rbp-120h] BYREF
  _BYTE v68[32]; // [rsp+238h] [rbp-100h] BYREF
  __int64 v69; // [rsp+258h] [rbp-E0h]
  __int64 v70; // [rsp+260h] [rbp-D8h]
  __int64 v71; // [rsp+268h] [rbp-D0h]
  __int64 v72; // [rsp+270h] [rbp-C8h]
  __int64 v73; // [rsp+278h] [rbp-C0h]
  __int64 v74; // [rsp+280h] [rbp-B8h]
  bool v75; // [rsp+288h] [rbp-B0h]
  int v76; // [rsp+289h] [rbp-AFh]
  __int16 v77; // [rsp+28Dh] [rbp-ABh]
  char v78; // [rsp+28Fh] [rbp-A9h]
  _QWORD v79[4]; // [rsp+290h] [rbp-A8h] BYREF
  _QWORD v80[4]; // [rsp+2B0h] [rbp-88h] BYREF
  _QWORD v81[4]; // [rsp+2D0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+0h]

  v15 = a11;
  v46 = a5;
  LODWORD(v42) = 0;
  ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection(this);
  v17 = ApiConnection;
  if ( ApiConnection >= 0 )
  {
    std::map<long,std::wstring>::map<long,std::wstring>((__int64 *)v43);
    v41[0] = (__int64)this + 1752;
    std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752));
    std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::operator=(
      (__int64 *)v43,
      (__int64 *)this + 255);
    _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752));
    v57 = *a4;
    v19 = Microsoft::Diagnostics::EventTranscriptManager::BuildProducersFilter((__int64)this, v41, (__int64 *)&v57);
    std::set<long>::set<long>(v47, v19);
    std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::~_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>(v41);
    *(_QWORD *)&v57 = (char *)this + 2504;
    std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2504));
    v20 = *a6;
    *(_OWORD *)v41 = *a3;
    Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
      (__int64)v58,
      (__int64)this,
      1,
      *(_QWORD *)(a2 + 16) != 0LL,
      (__int128 *)v41,
      v20,
      a7);
    *(_OWORD *)v41 = *(_OWORD *)a6;
    *(_OWORD *)v56 = *v46;
    v55 = *a3;
    Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements(
                   this,
                   (__int64)v56,
                   (__int64)v41,
                   a7);
    v22 = Statements;
    if ( Statements >= 0 )
    {
      if ( a10 < 0 )
      {
        v24 = Microsoft::Diagnostics::SqliteStatement::Bind<long &,long &>(
                *((int **)this + 324),
                (Microsoft::Diagnostics::SqliteBoundStatement *)v64);
        v25 = 2;
      }
      else
      {
        v23 = (int *)*((_QWORD *)this + 325);
        Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v23, 1LL, a10);
        Microsoft::Diagnostics::SqliteStatement::BindImpl<long &,long &>(
          (Microsoft::Diagnostics::SqliteStatement *)v23,
          1,
          &a9,
          &a8);
        Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
          (Microsoft::Diagnostics::SqliteBoundStatement *)v63,
          *(struct sqlite3_stmt **)v23,
          v23[10]);
        v24 = (Microsoft::Diagnostics::SqliteBoundStatement *)v63;
        v25 = 5;
      }
      v52[0] = *(_QWORD *)v24;
      v52[1] = *((_QWORD *)v24 + 1);
      *(_QWORD *)v24 = 0LL;
      *((_QWORD *)v24 + 1) = 0LL;
      v53 = *((_DWORD *)v24 + 4);
      if ( (v25 & 2) != 0 )
      {
        v25 &= ~2u;
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v64);
      }
      if ( (v25 & 1) != 0 )
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v63);
      v42 = a9;
      if ( a9 > 0xF0F0F0F0F0F0F0F1uLL * ((v15[2] - *v15) >> 4) )
      {
        if ( (unsigned __int64)a9 > 0xF0F0F0F0F0F0F0LL )
          std::_Xlength_error("vector too long");
        std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Reallocate<0>(v15, &v42);
      }
      while ( 1 )
      {
        Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v52, (__int64)v44);
        if ( !v45 )
          break;
        ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(this);
        v27 = ApiAvailable;
        if ( ApiAvailable < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1E4,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)ApiAvailable);
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v44);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v52);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v58);
          _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2504));
          std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::~_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>(v47);
          std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v43);
          return v27;
        }
        v28 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v44);
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v44, (__int64 *)&v59);
        v41[0] = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v44);
        v56[0] = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v44);
        LODWORD(v46) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v44);
        LODWORD(v42) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v44);
        v40 = (unsigned int)Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v44) == 1;
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v44, (__int64 *)&v60);
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v44, (__int64 *)&v61);
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v44, (__int64 *)&v62);
        v29 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>((__int64)v44);
        std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::find(
          (char *)this + 2008,
          &v54,
          &v46);
        v30 = v54;
        if ( v54 == *((_QWORD *)this + 251) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1F3,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)0x8000FFFFLL);
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v44);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v52);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v58);
          _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2504));
          std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::~_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>(v47);
          std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v43);
          return 2147549183LL;
        }
        std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::find(
          v43,
          &v55,
          &v42);
        v31 = v55;
        if ( (void *)v55 == v43[0] )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1F6,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)0x8000FFFFLL);
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v44);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v52);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v58);
          _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2504));
          std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::~_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>(v47);
          std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v43);
          return 2147549183LL;
        }
        v50 = 0LL;
        v51 = 0LL;
        v48 = 0LL;
        v49 = 0LL;
        EventTagsAndCategories = Microsoft::Diagnostics::EventTranscriptManager::FetchEventTagsAndCategories(
                                   (int **)this,
                                   v29,
                                   (__int64 *)&v50,
                                   (__int64 *)&v48);
        v33 = EventTagsAndCategories;
        if ( EventTagsAndCategories < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1FA,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)EventTagsAndCategories);
          std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64 *)&v48);
          std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64 *)&v50);
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v44);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v52);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v58);
          _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2504));
          std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::~_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>(v47);
          std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v43);
          return v33;
        }
        v65[0] = v56[0];
        v65[1] = v28;
        v65[2] = v41[0];
        *(_OWORD *)v41 = v59;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v66, (__int64)v41);
        std::wstring::wstring((__int64)v67, (_QWORD *)(v30 + 40));
        std::wstring::wstring((__int64)v68, (_QWORD *)(v31 + 40));
        v34 = v51;
        v51 = 0LL;
        v35 = *((_QWORD *)&v50 + 1);
        v36 = v50;
        v50 = 0uLL;
        v69 = v36;
        v70 = v35;
        v71 = v34;
        v37 = v49;
        v49 = 0LL;
        v38 = *((_QWORD *)&v48 + 1);
        v39 = v48;
        v48 = 0uLL;
        v72 = v39;
        v73 = v38;
        v74 = v37;
        v75 = v40;
        v76 = 0;
        v77 = 0;
        v78 = 0;
        *(_OWORD *)v41 = v60;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v79, (__int64)v41);
        *(_OWORD *)v41 = v61;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v80, (__int64)v41);
        *(_OWORD *)v41 = v62;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v81, (__int64)v41);
        std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::emplace_back<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>(
          v15,
          (__int64)v65);
        Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord::~TranscriptRecord((Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *)v65);
        std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64 *)&v48);
        std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64 *)&v50);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v44);
      }
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v44);
      v58[48] = 1;
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v52);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v58);
      _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2504));
      std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::~_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>(v47);
      std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v43);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D9,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)Statements);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v58);
      _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2504));
      std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::~_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>(v47);
      std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v43);
      return v22;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CC,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiConnection);
    return v17;
  }
}
