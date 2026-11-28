/*
 * XREFs of ?GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$vector@_KV?$allocator@_K@std@@@std@@_K@Z @ 0x1800363C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800366C8 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x1800372A0 (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x180037428 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18003750C (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18005A704 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18005AC08 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005AD44 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_NXZ @ 0x180177140 (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXAEAV?$allocator@D@2@QEAD_K@Z @ 0x180177150 (-_Deallocate_for_capacity@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXAEAV-$.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z @ 0x18027FF20 (--$_Emplace_reallocate@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rsi
  unsigned int v8; // edi
  _QWORD *v9; // rbx
  unsigned int v10; // eax
  int v11; // eax
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 *v16; // rdx
  char v17; // al
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h]
  _QWORD v21[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v22; // [rsp+60h] [rbp-A0h]
  unsigned int v23; // [rsp+64h] [rbp-9Ch]
  char v24; // [rsp+68h] [rbp-98h]
  _BYTE v25[24]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v26; // [rsp+88h] [rbp-78h]
  _BYTE v27[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v28[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v29[128]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v30[104]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v31[2]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v32; // [rsp+1A0h] [rbp+A0h]
  __int64 v33; // [rsp+1A8h] [rbp+A8h]
  struct sqlite3_stmt *v34; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v35[16]; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v36; // [rsp+1C8h] [rbp+C8h]
  unsigned int v37; // [rsp+1D8h] [rbp+D8h]
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v26 = a2;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>(v27);
  v6 = std::operator<<<std::char_traits<char>>(v28, "SELECT Hash FROM Scenarios WHERE NamespaceHash = ");
  std::ostream::operator<<(v6, a3);
  std::stringbuf::str(v29, v31);
  v19 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&qword_180472978);
  v20 = xmmword_180472988;
  v7 = std::_String_val<std::_Simple_types<char>>::_Myptr(v31);
  v8 = v32;
  v9 = *(_QWORD **)(a1 + 40);
  v34 = 0LL;
  std::wstring::wstring(v35, &v19);
  v19 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v35);
  v20 = v36;
  v10 = sqlite3_prepare_v2(*v9, v7, v8, &v34);
  v11 = Microsoft::Diagnostics::VerifySqlCall(v10, &v19);
  if ( v11 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v11,
      0);
  v12 = sqlite3_column_count(v34);
  v37 = v12;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v25,
    v34,
    v12);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v25, v21);
  while ( 1 )
  {
    v17 = v24;
    if ( !v24 )
      break;
    if ( v22 >= v23 )
    {
      v17 = _o_terminate(v13);
      break;
    }
    ++v22;
    if ( v21[0] )
      v14 = *(_QWORD *)v21[0];
    else
      v14 = 0LL;
    v15 = sqlite3_column_int64(v14);
    v19 = v15;
    v16 = (__int64 *)a2[1];
    if ( v16 == (__int64 *)a2[2] )
    {
      std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(a2, v16, &v19);
    }
    else
    {
      *v16 = v15;
      a2[1] += 8LL;
    }
    if ( v24 )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v21);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v25, v21);
  }
  if ( v17 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v21);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v25);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(&v34);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(v31) )
    std::string::_Deallocate_for_capacity(v31, v31[0], v33);
  v32 = 0LL;
  v33 = 15LL;
  LOBYTE(v31[0]) = 0;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>(v30);
  std::ios::~ios<char,std::char_traits<char>>(v30);
  return a2;
}
