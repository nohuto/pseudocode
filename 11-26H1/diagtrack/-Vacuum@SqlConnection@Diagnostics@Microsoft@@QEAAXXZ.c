/*
 * XREFs of ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802BA4C0
 * Callers:
 *     ?OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801B5580 (-OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E6948 (-EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18006CCE8 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18006DC20 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010BE88 (--1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ @ 0x18010CBDC (--$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18015F488 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18019315C (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??R_lambda_1_@?7??Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ@QEBA@XZ @ 0x1802B7428 (--R_lambda_1_@-7--Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ@QEBA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::SqlConnection::Vacuum(Microsoft::Diagnostics::SqlConnection *this)
{
  __int64 v2; // rcx
  Microsoft::Diagnostics::SqliteBoundStatement *v3; // rax
  __int64 v4; // rax
  unsigned int v5; // ebx
  Microsoft::Diagnostics::SqliteBoundStatement *v6; // rax
  Microsoft::Diagnostics::SqliteBoundStatement *v7; // rax
  __int128 v8; // xmm6
  int v9; // eax
  int v10; // eax
  int v11; // [rsp+28h] [rbp-79h]
  int v12; // [rsp+38h] [rbp-69h] BYREF
  _DWORD v13[3]; // [rsp+3Ch] [rbp-65h] BYREF
  __int128 v14[2]; // [rsp+48h] [rbp-59h] BYREF
  const char *v15; // [rsp+68h] [rbp-39h] BYREF
  __int64 v16; // [rsp+70h] [rbp-31h]
  _QWORD v17[2]; // [rsp+88h] [rbp-19h] BYREF
  char v18; // [rsp+98h] [rbp-9h]
  _QWORD v19[2]; // [rsp+A0h] [rbp-1h] BYREF
  _BYTE v20[48]; // [rsp+B0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 32LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_180415C32);
  v14[0] = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 5, v19);
  v15 = "PRAGMA mmap_size;";
  v16 = 17LL;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v20, this, (__int64)&v15, v14);
  v3 = Microsoft::Diagnostics::SqliteStatement::Bind<>(
         (__int64)v20,
         (Microsoft::Diagnostics::SqliteBoundStatement *)v17);
  v4 = Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v3, (__int64)v14);
  v5 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>(v4);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v14);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v17);
  Microsoft::Diagnostics::SqliteStatement::~SqliteStatement((Microsoft::Diagnostics::SqliteStatement *)v20);
  v17[0] = __PAIR64__(HIDWORD(v19[0]), v5);
  v17[1] = this;
  v18 = 1;
  v14[0] = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 5, v19);
  v15 = "PRAGMA mmap_size = 0;";
  v16 = 21LL;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v20, this, (__int64)&v15, v14);
  v6 = Microsoft::Diagnostics::SqliteStatement::Bind<>(
         (__int64)v20,
         (Microsoft::Diagnostics::SqliteBoundStatement *)v14);
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v6, (__int64)&v15);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)&v15);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v14);
  Microsoft::Diagnostics::SqliteStatement::~SqliteStatement((Microsoft::Diagnostics::SqliteStatement *)v20);
  v14[0] = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 5, v19);
  v15 = "VACUUM;";
  v16 = 7LL;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v20, this, (__int64)&v15, v14);
  v7 = Microsoft::Diagnostics::SqliteStatement::Bind<>(
         (__int64)v20,
         (Microsoft::Diagnostics::SqliteBoundStatement *)v14);
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v7, (__int64)&v15);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)&v15);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v14);
  Microsoft::Diagnostics::SqliteStatement::~SqliteStatement((Microsoft::Diagnostics::SqliteStatement *)v20);
  v13[0] = 0;
  v12 = 0;
  v8 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 5, v19);
  v9 = sqlite3_wal_checkpoint_v2(*(_QWORD *)this, 0LL, 3LL, v13, &v12);
  v14[0] = v8;
  v10 = Microsoft::Diagnostics::VerifySqlCall(v9, v14);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x193,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v10,
      v11);
  v18 = 0;
  `Microsoft::Diagnostics::SqlConnection::Vacuum'::`8'::_lambda_1_::operator()((unsigned int *)v17);
}
