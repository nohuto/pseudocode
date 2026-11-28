/*
 * XREFs of ?UpdateStatistics@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010BB70
 * Callers:
 *     ?OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801B5580 (-OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1802B877C (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18006CCE8 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18006DC44 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z @ 0x1800FD11C (--$_Emplace_reallocate@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18010BEB0 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ??$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ @ 0x18010CBDC (--$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::UpdateStatistics(
        Microsoft::Diagnostics::ScenariosSqliteTable *this)
{
  __int64 *v2; // r12
  __int64 *v3; // rax
  _QWORD *v4; // rsi
  _QWORD *v5; // rdi
  __int64 v6; // rbx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rax
  _QWORD *v11; // rsi
  _QWORD *v12; // rdi
  __int64 v13; // rbx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 *v19; // rdx
  __int128 v20; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v21[2]; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-29h]
  unsigned int v23; // [rsp+54h] [rbp-25h]
  char v24; // [rsp+58h] [rbp-21h]
  _QWORD v25[3]; // [rsp+60h] [rbp-19h] BYREF
  struct sqlite3_stmt *v26; // [rsp+78h] [rbp-1h] BYREF
  _QWORD v27[2]; // [rsp+80h] [rbp+7h] BYREF
  __int64 v28; // [rsp+90h] [rbp+17h]
  unsigned __int64 v29; // [rsp+98h] [rbp+1Fh]
  int v30; // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v2 = &qword_180487A18;
  v3 = &qword_180487A18;
  if ( (unsigned __int64)qword_180487A30 > 7 )
    v3 = (__int64 *)qword_180487A18;
  v4 = (_QWORD *)*((_QWORD *)this + 5);
  *(_QWORD *)&v20 = v3;
  *((_QWORD *)&v20 + 1) = qword_180487A28;
  v26 = 0LL;
  std::wstring::wstring((__int64)v27, &v20);
  v5 = v27;
  if ( v29 > 7 )
    v5 = (_QWORD *)v27[0];
  v6 = v28;
  v7 = sqlite3_prepare_v2(*v4, "SELECT COUNT(*) FROM Scenarios", 30LL, &v26);
  *(_QWORD *)&v20 = v5;
  *((_QWORD *)&v20 + 1) = v6;
  v8 = Microsoft::Diagnostics::VerifySqlCall(v7, &v20);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v8,
      0);
  v30 = sqlite3_column_count(v26);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v25,
    v26,
    v30);
  v9 = Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v25, (__int64)v21);
  *((_DWORD *)this + 12) = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>(v9);
  if ( v24 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v21);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v25);
  std::wstring::_Tidy_deallocate((__int64)v27);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(&v26);
  v10 = *((_QWORD *)this + 7);
  if ( v10 != *((_QWORD *)this + 8) )
    *((_QWORD *)this + 8) = v10;
  if ( (unsigned __int64)qword_180487A30 > 7 )
    v2 = (__int64 *)qword_180487A18;
  v11 = (_QWORD *)*((_QWORD *)this + 5);
  *(_QWORD *)&v20 = v2;
  *((_QWORD *)&v20 + 1) = qword_180487A28;
  v26 = 0LL;
  std::wstring::wstring((__int64)v27, &v20);
  v12 = v27;
  if ( v29 > 7 )
    v12 = (_QWORD *)v27[0];
  v13 = v28;
  v14 = sqlite3_prepare_v2(*v11, "SELECT DISTINCT NamespaceHash FROM Scenarios", 44LL, &v26);
  *(_QWORD *)&v20 = v12;
  *((_QWORD *)&v20 + 1) = v13;
  v15 = Microsoft::Diagnostics::VerifySqlCall(v14, &v20);
  if ( v15 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v15,
      0);
  v30 = sqlite3_column_count(v26);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v25,
    v26,
    v30);
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v25, (__int64)v21);
  while ( v24 )
  {
    if ( v22 >= v23 )
    {
      _o_terminate(v16);
      JUMPOUT(0x18010BE73LL);
    }
    ++v22;
    if ( v21[0] )
      v17 = *(_QWORD *)v21[0];
    else
      v17 = 0LL;
    v18 = sqlite3_column_int64(v17);
    *(_QWORD *)&v20 = v18;
    v19 = (__int64 *)*((_QWORD *)this + 8);
    if ( v19 == *((__int64 **)this + 9) )
    {
      std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(
        (void **)this + 7,
        (__int64)v19,
        (__int64 *)&v20);
    }
    else
    {
      *v19 = v18;
      *((_QWORD *)this + 8) += 8LL;
    }
    if ( v24 )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v21);
    Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v25, (__int64)v21);
  }
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v25);
  std::wstring::_Tidy_deallocate((__int64)v27);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(&v26);
}
