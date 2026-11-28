/*
 * XREFs of ?UpdateStatistics@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x180035FB4
 * Callers:
 *     ?OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x180177360 (-OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180281CE4 (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x180035E7C (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800366C8 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18005A704 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18005AC08 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005AD44 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z @ 0x18027FF20 (--$_Emplace_reallocate@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::UpdateStatistics(
        Microsoft::Diagnostics::ScenariosSqliteTable *this)
{
  _QWORD *v2; // rbx
  unsigned int v3; // eax
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // rbx
  unsigned int v8; // eax
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 *v13; // rdx
  __int64 v14; // [rsp+38h] [rbp-29h] BYREF
  __int64 v15; // [rsp+40h] [rbp-21h]
  _QWORD v16[2]; // [rsp+48h] [rbp-19h] BYREF
  unsigned int v17; // [rsp+58h] [rbp-9h]
  unsigned int v18; // [rsp+5Ch] [rbp-5h]
  char v19; // [rsp+60h] [rbp-1h]
  _BYTE v20[24]; // [rsp+68h] [rbp+7h] BYREF
  struct sqlite3_stmt *v21; // [rsp+80h] [rbp+1Fh] BYREF
  _BYTE v22[16]; // [rsp+88h] [rbp+27h] BYREF
  __int64 v23; // [rsp+98h] [rbp+37h]
  unsigned int v24; // [rsp+A8h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&qword_180472978);
  v15 = xmmword_180472988;
  v2 = (_QWORD *)*((_QWORD *)this + 5);
  v21 = 0LL;
  std::wstring::wstring(v22, &v14);
  v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v22);
  v15 = v23;
  v3 = sqlite3_prepare_v2(*v2, "SELECT COUNT(*) FROM Scenarios", 30LL, &v21);
  v4 = Microsoft::Diagnostics::VerifySqlCall(v3, &v14);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v4,
      0);
  v24 = sqlite3_column_count(v21);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v20,
    v21,
    v24);
  v5 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v20, v16);
  *((_DWORD *)this + 12) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>(v5);
  if ( v19 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v16);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v20);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(&v21);
  v6 = *((_QWORD *)this + 7);
  if ( v6 != *((_QWORD *)this + 8) )
    *((_QWORD *)this + 8) = v6;
  v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&qword_180472978);
  v15 = xmmword_180472988;
  v7 = (_QWORD *)*((_QWORD *)this + 5);
  v21 = 0LL;
  std::wstring::wstring(v22, &v14);
  v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v22);
  v15 = v23;
  v8 = sqlite3_prepare_v2(*v7, "SELECT DISTINCT NamespaceHash FROM Scenarios", 44LL, &v21);
  v9 = Microsoft::Diagnostics::VerifySqlCall(v8, &v14);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v9,
      0);
  v24 = sqlite3_column_count(v21);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v20,
    v21,
    v24);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v20, v16);
  while ( v19 )
  {
    if ( v17 >= v18 )
    {
      _o_terminate(v10);
      JUMPOUT(0x1800362ACLL);
    }
    ++v17;
    if ( v16[0] )
      v11 = *(_QWORD *)v16[0];
    else
      v11 = 0LL;
    v12 = sqlite3_column_int64(v11);
    v14 = v12;
    v13 = (__int64 *)*((_QWORD *)this + 8);
    if ( v13 == *((__int64 **)this + 9) )
    {
      std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((char *)this + 56, v13, &v14);
    }
    else
    {
      *v13 = v12;
      *((_QWORD *)this + 8) += 8LL;
    }
    if ( v19 )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v16);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v20, v16);
  }
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v20);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(&v21);
}
