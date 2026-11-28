/*
 * XREFs of ?FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@AEAUGeneralEtmStats@123@@Z @ 0x180322EB0
 * Callers:
 *     ?FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIPEAUtagDIAGNOSTIC_DATA_GENERAL_STATS@@@Z @ 0x180287720 (-FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIPEAUtagDIAGNOSTIC_.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Bind@AEB_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEB_K@Z @ 0x18006CB64 (--$Bind@AEB_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEB_K@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18006DC20 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18015F488 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18015F4B0 (--$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x180162F84 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA@XZ @ 0x180190FDC (--1-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@QEAA@XZ.c)
 *     ??0?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@QEAA@$$QEAV01@@Z @ 0x18031EC34 (--0-$set@JU-$less@J@std@@V-$allocator@J@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x18031EDFC (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18031F5DC (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@V?$span@PEB_W$0?0@gsl@@@Z @ 0x18031FB5C (-BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$set@JU-$less@J@std@.c)
 *     ?GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEA_K@Z @ 0x1803250CC (-GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEA_K@Z.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18032556C (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@@Z @ 0x1803261E4 (-PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV.c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1803286E4 (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=21
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchGeneralEtmStats(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        __int128 *a3,
        __int64 a4)
{
  int ApiConnection; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  __int64 *v12; // rax
  struct _Mtx_internal_imp_t *v13; // rbx
  int AnalyticsStatements; // eax
  unsigned int v15; // esi
  int Statements; // eax
  unsigned int v17; // esi
  Microsoft::Diagnostics::SqliteBoundStatement *v18; // rax
  __int64 v19; // rsi
  Microsoft::Diagnostics::SqliteBoundStatement *v20; // rax
  __int64 v21; // r14
  int StoreFileSize; // eax
  unsigned int v23; // r15d
  double v24; // xmm0_8
  double v25; // xmm1_8
  double v26; // xmm0_8
  double v27; // xmm1_8
  Microsoft::Diagnostics::SqliteBoundStatement *v28; // rax
  _FILETIME FileTimeAsULL; // r15
  __int64 v30; // rax
  __int64 v31; // r14
  __int64 v32; // rsi
  __int64 v33; // rax
  int v34; // ecx
  unsigned __int64 v35; // rdx
  float v36; // xmm0_4
  __int64 v37; // rax
  unsigned __int64 v38[2]; // [rsp+40h] [rbp-188h] BYREF
  unsigned __int64 v39[2]; // [rsp+50h] [rbp-178h] BYREF
  _BYTE v40[32]; // [rsp+70h] [rbp-158h] BYREF
  _BYTE v41[32]; // [rsp+90h] [rbp-138h] BYREF
  _QWORD v42[3]; // [rsp+B0h] [rbp-118h] BYREF
  _BYTE v43[32]; // [rsp+C8h] [rbp-100h] BYREF
  _BYTE v44[32]; // [rsp+E8h] [rbp-E0h] BYREF
  _BYTE v45[56]; // [rsp+108h] [rbp-C0h] BYREF
  __int128 v46; // [rsp+140h] [rbp-88h] BYREF
  _BYTE v47[32]; // [rsp+150h] [rbp-78h] BYREF
  _QWORD v48[3]; // [rsp+170h] [rbp-58h] BYREF
  _BYTE v49[40]; // [rsp+188h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  try
  {
    ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection(this);
    v9 = ApiConnection;
    if ( ApiConnection >= 0 )
    {
      v46 = *a3;
      v12 = Microsoft::Diagnostics::EventTranscriptManager::BuildProducersFilter(
              (__int64)this,
              (__int64 *)v39,
              (__int64 *)&v46);
      std::set<long>::set<long>(v38, v12);
      std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::~_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>(v39);
      v13 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2504);
      *(_QWORD *)&v46 = (char *)this + 2504;
      std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2504));
      *(_OWORD *)v39 = *(_OWORD *)std::wstring::operator std::wstring_view(qword_180488658, v42);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
        (__int64)v45,
        (__int64)this,
        9,
        *(_QWORD *)(a2 + 16) != 0LL,
        (__int128 *)v39,
        0,
        0);
      AnalyticsStatements = Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadAnalyticsStatements(this);
      v15 = AnalyticsStatements;
      if ( AnalyticsStatements >= 0 )
      {
        Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareStaticReadStatements(this);
        v17 = Statements;
        if ( Statements >= 0 )
        {
          v18 = Microsoft::Diagnostics::SqliteStatement::Bind<>(
                  *((_QWORD *)this + 332),
                  (Microsoft::Diagnostics::SqliteBoundStatement *)v39);
          Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v18, (__int64)v40);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v39);
          if ( v40[24] )
          {
            v19 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v40);
            v20 = Microsoft::Diagnostics::SqliteStatement::Bind<>(
                    *((_QWORD *)this + 333),
                    (Microsoft::Diagnostics::SqliteBoundStatement *)v42);
            Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v20, (__int64)v41);
            std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v42);
            if ( v41[24] )
            {
              v21 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v41);
              v39[0] = 0LL;
              StoreFileSize = Microsoft::Diagnostics::EventTranscriptManager::GetStoreFileSize(this, v39);
              v23 = StoreFileSize;
              if ( StoreFileSize >= 0 )
              {
                if ( v19 < 0 )
                  v24 = (double)(int)(v19 & 1 | ((unsigned __int64)v19 >> 1))
                      + (double)(int)(v19 & 1 | ((unsigned __int64)v19 >> 1));
                else
                  v24 = (double)(int)v19;
                if ( v21 < 0 )
                  v25 = (double)(int)(v21 & 1 | ((unsigned __int64)v21 >> 1))
                      + (double)(int)(v21 & 1 | ((unsigned __int64)v21 >> 1));
                else
                  v25 = (double)(int)v21;
                v26 = v24 / v25;
                if ( (v39[0] & 0x8000000000000000uLL) != 0LL )
                  v27 = (double)(int)(v39[0] & 1 | (v39[0] >> 1)) + (double)(int)(v39[0] & 1 | (v39[0] >> 1));
                else
                  v27 = (double)SLODWORD(v39[0]);
                *(_QWORD *)a4 = (unsigned int)(int)(v26 * v27);
                v28 = Microsoft::Diagnostics::SqliteStatement::Bind<>(
                        *((_QWORD *)this + 338),
                        (Microsoft::Diagnostics::SqliteBoundStatement *)v48);
                Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v28, (__int64)v44);
                std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v48);
                if ( v44[24] )
                {
                  *(_QWORD *)(a4 + 8) = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v44);
                  FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
                  v39[0] = *(_QWORD *)&FileTimeAsULL - 6048000000000LL;
                  v30 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 const &>(
                          *((__int64 **)this + 339),
                          (__int64)v42,
                          v39);
                  Microsoft::Diagnostics::SqliteBoundStatement::Step(v30, (__int64)v43);
                  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v42);
                  if ( v43[24] )
                  {
                    v31 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v43);
                    v32 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v43);
                    v33 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 const &>(
                            *((__int64 **)this + 337),
                            (__int64)v48,
                            v39);
                    Microsoft::Diagnostics::SqliteBoundStatement::Step(v33, (__int64)v47);
                    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v48);
                    if ( v47[24] )
                    {
                      v34 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v47);
                      if ( v32 <= v31 || (v35 = (v32 - v31) / 0x23C34600uLL, v35 < 0x3C) )
                        v36 = FLOAT_N1_0;
                      else
                        v36 = (float)((float)((float)v34 / (float)(int)v35) * 60.0) * 24.0;
                      *(float *)(a4 + 20) = v36;
                      v39[0] = *(_QWORD *)&FileTimeAsULL - 864000000000LL;
                      v37 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 const &>(
                              *((__int64 **)this + 340),
                              (__int64)v42,
                              v39);
                      Microsoft::Diagnostics::SqliteBoundStatement::Step(v37, (__int64)v49);
                      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v42);
                      if ( v49[24] )
                      {
                        *(_DWORD *)(a4 + 16) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v49);
                        v45[48] = 1;
                        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v49);
                        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v47);
                        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v43);
                        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v44);
                        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v41);
                        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v40);
                        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v45);
                        _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2504));
                        std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::~_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>(v38);
                        result = 0LL;
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x345,
                          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                          (const char *)0x8000FFFFLL);
                        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v49);
                        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v47);
                        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v43);
                        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v44);
                        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v41);
                        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v40);
                        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v45);
                        _Mtx_unlock(v13);
                        std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::~_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>(v38);
                        result = 2147549183LL;
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x339,
                        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                        (const char *)0x8000FFFFLL);
                      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v47);
                      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v43);
                      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v44);
                      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v41);
                      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v40);
                      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v45);
                      _Mtx_unlock(v13);
                      std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::~_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>(v38);
                      result = 2147549183LL;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x334,
                      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                      (const char *)0x8000FFFFLL);
                    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v43);
                    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v44);
                    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v41);
                    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v40);
                    Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v45);
                    _Mtx_unlock(v13);
                    std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::~_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>(v38);
                    result = 2147549183LL;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x329,
                    (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                    (const char *)0x8000FFFFLL);
                  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v44);
                  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v41);
                  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v40);
                  Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v45);
                  _Mtx_unlock(v13);
                  std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::~_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>(v38);
                  result = 2147549183LL;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x324,
                  (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  (const char *)(unsigned int)StoreFileSize);
                std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v41);
                std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v40);
                Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v45);
                _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2504));
                std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::~_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>(v38);
                result = v23;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x320,
                (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)0x8000FFFFLL);
              std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v41);
              std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v40);
              Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v45);
              _Mtx_unlock(v13);
              std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::~_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>(v38);
              result = 2147549183LL;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x31C,
              (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)0x8000FFFFLL);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v40);
            Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v45);
            _Mtx_unlock(v13);
            std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::~_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>(v38);
            result = 2147549183LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x319,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)Statements);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v45);
          _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2504));
          std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::~_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>(v38);
          result = v17;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x318,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)AnalyticsStatements);
        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v45);
        _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2504));
        std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::~_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>(v38);
        result = v15;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x311,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)ApiConnection);
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x34A,
                           (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v10);
  }
  return result;
}
