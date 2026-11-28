/*
 * XREFs of ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802836B8
 * Callers:
 *     ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x180176610 (-EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x180177360 (-OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x180035E7C (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18005AC08 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005AD44 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801103C8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180123800 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18014E550 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180150F14 (--1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??R_lambda_1_@?7??Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ@QEBA@XZ @ 0x1802809FC (--R_lambda_1_@-7--Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ@QEBA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::SqlConnection::Vacuum(Microsoft::Diagnostics::SqlConnection *this)
{
  __int64 v2; // rcx
  std::_Ref_count_base **v3; // rax
  __int64 v4; // rax
  unsigned int v5; // ebx
  __int128 *v6; // rax
  std::_Ref_count_base **v7; // rax
  __int128 *v8; // rax
  std::_Ref_count_base **v9; // rax
  __int128 v10; // xmm6
  int v11; // eax
  int v12; // eax
  const char *v13; // [rsp+38h] [rbp-69h] BYREF
  __int64 v14; // [rsp+40h] [rbp-61h]
  __int128 v15[2]; // [rsp+58h] [rbp-49h] BYREF
  int v16; // [rsp+78h] [rbp-29h] BYREF
  _DWORD v17[5]; // [rsp+7Ch] [rbp-25h] BYREF
  unsigned int v18[2]; // [rsp+90h] [rbp-11h] BYREF
  Microsoft::Diagnostics::SqlConnection *v19; // [rsp+98h] [rbp-9h]
  char v20; // [rsp+A0h] [rbp-1h]
  wilp *v21[6]; // [rsp+A8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 32LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_18040581D);
  v13 = "PRAGMA mmap_size;";
  v14 = 17LL;
  v15[0] = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)this + 40);
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v21, this, (__int64)&v13, v15);
  v3 = Microsoft::Diagnostics::SqliteStatement::Bind<>((__int64)v21, (std::_Ref_count_base **)v15);
  v4 = Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v3, (__int64)&v13);
  v5 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>(v4);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)&v13);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v15);
  Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(v21);
  v18[0] = v5;
  v18[1] = v17[2];
  v19 = this;
  v20 = 1;
  v6 = (__int128 *)std::wstring::operator std::wstring_view((__int64)this + 40);
  v13 = "PRAGMA mmap_size = 0;";
  v14 = 21LL;
  v15[0] = *v6;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v21, this, (__int64)&v13, v15);
  v7 = Microsoft::Diagnostics::SqliteStatement::Bind<>((__int64)v21, (std::_Ref_count_base **)v15);
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v7, (__int64)&v13);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)&v13);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v15);
  Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(v21);
  v8 = (__int128 *)std::wstring::operator std::wstring_view((__int64)this + 40);
  v13 = "VACUUM;";
  v14 = 7LL;
  v15[0] = *v8;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v21, this, (__int64)&v13, v15);
  v9 = Microsoft::Diagnostics::SqliteStatement::Bind<>((__int64)v21, (std::_Ref_count_base **)v15);
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v9, (__int64)&v13);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)&v13);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v15);
  Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(v21);
  v17[0] = 0;
  v16 = 0;
  v10 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)this + 40);
  v11 = sqlite3_wal_checkpoint_v2(*(_QWORD *)this, 0LL, 3LL, v17);
  v15[0] = v10;
  v12 = Microsoft::Diagnostics::VerifySqlCall(v11, v15);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      403LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v12,
      (int)&v16);
  v20 = 0;
  `Microsoft::Diagnostics::SqlConnection::Vacuum'::`8'::_lambda_1_::operator()(v18);
}
