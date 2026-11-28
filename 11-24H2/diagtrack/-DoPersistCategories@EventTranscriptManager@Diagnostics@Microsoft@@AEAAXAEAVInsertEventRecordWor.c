/*
 * XREFs of ?DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@K@Z @ 0x180304398
 * Callers:
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x1803047FC (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18005A704 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18005AC08 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005ACCC (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Split@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180074790 (--$Split@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@String@Utils@Diagnost.c)
 *     ?GetViewingMetadata@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA?BUViewingMetadata@34@XZ @ 0x180074A88 (-GetViewingMetadata@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180076DF4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078058 (--1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801103C8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$Bind@AEAK@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEAK@Z @ 0x18018D2E8 (--$Bind@AEAK@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEAK@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190E10 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180198524 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$BindImpl@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802FC5E4 (--$BindImpl@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$V@SqliteStatem.c)
 *     ??$make_pair@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@YA?AU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAJ@Z @ 0x1802FF860 (--$make_pair@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@YA-AU-$p.c)
 *     ?CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18030238C (-CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@JU?$less@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@@std@@@std@@@2@AEBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@2@@Z @ 0x18030DCC4 (-find@-$_Tree@V-$_Tmap_traits@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoPersistCategories(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *a2)
{
  int v4; // r15d
  __int64 v5; // rcx
  Microsoft::Diagnostics::ViewingMetadata *ViewingMetadata; // rax
  const char *v7; // r9
  char *v8; // r14
  char *v9; // rdi
  int *v10; // rbx
  __int64 v11; // rdx
  std::_Ref_count_base **v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  char *v17; // r14
  char *v18; // r12
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  Microsoft::Diagnostics::LifetimeManager *v23; // rcx
  __int64 v24; // r8
  const char *v25; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  int *v27; // rdi
  __m128i v28; // [rsp+40h] [rbp-1E8h] BYREF
  const wchar_t *v29; // [rsp+50h] [rbp-1D8h] BYREF
  char *v30; // [rsp+58h] [rbp-1D0h] BYREF
  char *v31; // [rsp+60h] [rbp-1C8h]
  std::_Ref_count_base *v32[3]; // [rsp+70h] [rbp-1B8h] BYREF
  _BYTE v33[32]; // [rsp+88h] [rbp-1A0h] BYREF
  _BYTE v34[8]; // [rsp+A8h] [rbp-180h] BYREF
  __int128 v35; // [rsp+B0h] [rbp-178h] BYREF
  _BYTE v36[48]; // [rsp+D0h] [rbp-158h] BYREF
  _BYTE v37[224]; // [rsp+100h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  v4 = 0;
  v28.m128i_i32[0] = 0;
  if ( !*((_BYTE *)this + 1196) )
  {
    _o_terminate(this);
    __debugbreak();
    __debugbreak();
    JUMPOUT(0x1803047F3LL);
  }
  if ( !*((_QWORD *)Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::GetViewingMetadata(
                      (__int64)a2,
                      (Microsoft::Diagnostics::ViewingMetadata *)v37)
        + 6) )
  {
    _o_terminate(v5);
    __debugbreak();
  }
  Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v37);
  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 0x100000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_180466348,
      byte_180410E99);
  if ( *((_BYTE *)this + 1597) )
  {
    v28.m128i_i64[0] = (__int64)L"|";
    v28.m128i_i64[1] = 1LL;
    ViewingMetadata = Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::GetViewingMetadata(
                        (__int64)a2,
                        (Microsoft::Diagnostics::ViewingMetadata *)v37);
    v35 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)ViewingMetadata + 32);
    Microsoft::Diagnostics::Utils::String::Split<std::wstring>((__int64 *)&v30, (__int64 *)&v35, &v28);
    Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v37);
    v8 = v31;
    v9 = v30;
    if ( v30 == v31 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x644,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        v7);
    do
    {
      v28.m128i_i32[0] = *((_DWORD *)a2 + 128);
      std::make_pair<std::wstring const &,long>((__int64)v36, (__int64)v9, &v28);
      if ( *(_QWORD *)std::_Tree<std::_Tmap_traits<std::pair<std::wstring,long>,long,std::less<std::pair<std::wstring,long>>,std::allocator<std::pair<std::pair<std::wstring,long> const,long>>,0>>::find(
                        (char *)this + 1672,
                        v34,
                        v36) == *((_QWORD *)this + 209) )
      {
        v10 = (int *)*((_QWORD *)this + 238);
        Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v10);
        Microsoft::Diagnostics::SqliteStatement::BindImpl<std::wstring const &,>((__int64)v10, v11, (__int64)v9);
        Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(v32, *(struct sqlite3_stmt **)v10, v10[10]);
        v4 |= 1u;
        Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v32, (__int64)v33);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v33);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v32);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v36);
      v9 += 32;
    }
    while ( v9 != v8 );
    v12 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned long &>(*((int **)this + 239), v32);
    Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v12, (__int64)v33);
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v33);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v32);
    v16 = Microsoft::Diagnostics::EventTranscriptManager::CacheCategoryIds(this, v13, v14, v15);
    if ( v16 >= 0 )
    {
      v17 = v30;
      v18 = v31;
      while ( v17 != v18 )
      {
        v28.m128i_i32[0] = *((_DWORD *)a2 + 128);
        std::make_pair<std::wstring const &,long>((__int64)v36, (__int64)v17, &v28);
        std::_Tree<std::_Tmap_traits<std::pair<std::wstring,long>,long,std::less<std::pair<std::wstring,long>>,std::allocator<std::pair<std::pair<std::wstring,long> const,long>>,0>>::find(
          (char *)this + 1672,
          &v29,
          v36);
        if ( v29 == *((const wchar_t **)this + 209) )
        {
          if ( (unsigned int)dword_180466348 > 2 )
          {
            v29 = (const wchar_t *)"DoPersistCategories";
            v28.m128i_i64[0] = (__int64)"false";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v19,
              (__int64)&unk_1803F7670,
              v20,
              v21,
              (const wchar_t **)&v28,
              &v29);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v23, v22, v24, v25);
            Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
          }
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v36);
          std::vector<std::wstring>::_Tidy(&v30);
          return;
        }
        v27 = (int *)*((_QWORD *)this + 240);
        Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v27);
        Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v27);
        Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(v32, *(struct sqlite3_stmt **)v27, v27[10]);
        v4 |= 2u;
        Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v32, (__int64)v33);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v33);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v32);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v36);
        v17 += 32;
      }
      if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 0x100000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_180466348,
          byte_180410F61);
      std::vector<std::wstring>::_Tidy(&v30);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x658,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v16);
      std::vector<std::wstring>::_Tidy(&v30);
    }
  }
}
