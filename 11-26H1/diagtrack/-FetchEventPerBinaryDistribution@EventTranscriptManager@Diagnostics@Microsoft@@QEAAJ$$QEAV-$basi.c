/*
 * XREFs of ?FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@JAEAV?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18032264C
 * Callers:
 *     ?FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIJPEAPEAUtagDIAGNOSTIC_DATA_EVENT_BINARY_STATS@@PEAK@Z @ 0x1802879E0 (-FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIJPEAPEAU.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18006DC20 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800B9E70 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1MetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801036A0 (--1MetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x180116B84 (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     ??$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18015F4B0 (--$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x180162F84 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA@XZ @ 0x180190FDC (--1-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@QEAA@XZ.c)
 *     ??$Bind@AEAJ@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEAJ@Z @ 0x180193118 (--$Bind@AEAJ@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEAJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Reallocate@$0A@@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEA_K@Z @ 0x18031D468 (--$_Reallocate@$0A@@-$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-$.c)
 *     ??$emplace_back@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x18031DEF4 (--$emplace_back@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@UBinar.c)
 *     ??0?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@QEAA@$$QEAV01@@Z @ 0x18031EC34 (--0-$set@JU-$less@J@std@@V-$allocator@J@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x18031EDFC (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18031F5DC (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@V?$span@PEB_W$0?0@gsl@@@Z @ 0x18031FB5C (-BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$set@JU-$less@J@std@.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18032556C (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@@Z @ 0x1803261E4 (-PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchEventPerBinaryDistribution(
        int **this,
        __int64 a2,
        __int128 *a3,
        int a4,
        __int64 *a5)
{
  unsigned __int64 v5; // r15
  int ApiConnection; // eax
  unsigned int v10; // ebx
  __int64 *v12; // rax
  struct _Mtx_internal_imp_t *v13; // rbx
  int AnalyticsStatements; // eax
  unsigned int v15; // r14d
  int v16; // edi
  __int64 v17; // r14
  int v18[4]; // [rsp+40h] [rbp-168h] BYREF
  int v19[4]; // [rsp+50h] [rbp-158h] BYREF
  _QWORD v20[2]; // [rsp+60h] [rbp-148h] BYREF
  __int128 v21; // [rsp+70h] [rbp-138h] BYREF
  __int64 *v22[3]; // [rsp+80h] [rbp-128h] BYREF
  char v23; // [rsp+98h] [rbp-110h]
  __int128 v24; // [rsp+A0h] [rbp-108h] BYREF
  __int128 v25; // [rsp+B0h] [rbp-F8h] BYREF
  _QWORD v26[3]; // [rsp+C0h] [rbp-E8h] BYREF
  _BYTE v27[56]; // [rsp+D8h] [rbp-D0h] BYREF
  _QWORD v28[4]; // [rsp+110h] [rbp-98h] BYREF
  _QWORD v29[4]; // [rsp+130h] [rbp-78h] BYREF
  int v30; // [rsp+150h] [rbp-58h]
  int v31; // [rsp+154h] [rbp-54h]
  __int64 v32; // [rsp+158h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v5 = a4;
  v18[0] = a4;
  ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection((Microsoft::Diagnostics::EventTranscriptManager *)this);
  v10 = ApiConnection;
  if ( ApiConnection >= 0 )
  {
    v24 = *a3;
    v12 = Microsoft::Diagnostics::EventTranscriptManager::BuildProducersFilter(
            (__int64)this,
            (__int64 *)v19,
            (__int64 *)&v24);
    std::set<long>::set<long>(v20, v12);
    std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::~_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>(v19);
    v13 = (struct _Mtx_internal_imp_t *)(this + 313);
    *(_QWORD *)&v24 = this + 313;
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 313));
    *(_OWORD *)v19 = *(_OWORD *)std::wstring::operator std::wstring_view(qword_180488658, &v25);
    Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
      (__int64)v27,
      (__int64)this,
      8,
      *(_QWORD *)(a2 + 16) != 0LL,
      (__int128 *)v19,
      0,
      0);
    AnalyticsStatements = Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadAnalyticsStatements((Microsoft::Diagnostics::EventTranscriptManager *)this);
    v15 = AnalyticsStatements;
    if ( AnalyticsStatements >= 0 )
    {
      if ( (int)v5 > 0 )
      {
        *(_QWORD *)v19 = v5;
        if ( v5 > 0xCCCCCCCCCCCCCCCDuLL * ((a5[2] - *a5) >> 4) )
          std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Reallocate<0>(
            a5,
            (unsigned __int64 *)v19);
      }
      Microsoft::Diagnostics::SqliteStatement::Bind<long &>(
        this[336],
        (Microsoft::Diagnostics::SqliteBoundStatement *)v26,
        v18);
      while ( 1 )
      {
        Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v26, (__int64)v22);
        if ( !v23 )
          break;
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v22, (__int64 *)v19);
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v22, (__int64 *)&v25);
        v16 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v22);
        v17 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v22);
        v21 = *(_OWORD *)v19;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v28, (__int64)&v21);
        v21 = v25;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v29, (__int64)&v21);
        v30 = v16;
        v31 = 0;
        v32 = v17;
        std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::emplace_back<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>(
          a5,
          (__int64)v28);
        Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo::~MetricGroupInfo((Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)v28);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v22);
      }
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v22);
      v27[48] = 1;
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v26);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v27);
      _Mtx_unlock(v13);
      std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::~_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>(v20);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E8,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)AnalyticsStatements);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v27);
      _Mtx_unlock((_Mtx_t)(this + 313));
      std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::~_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>(v20);
      return v15;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E1,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiConnection);
    return v10;
  }
}
