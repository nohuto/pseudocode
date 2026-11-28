/*
 * XREFs of ?UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x180176AEC
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180171EBC (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x180176994 (-SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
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
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_NXZ @ 0x180176FE0 (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXAEAV?$allocator@D@2@QEAD_K@Z @ 0x180176FF0 (-_Deallocate_for_capacity@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXAEAV-$.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=14
void __fastcall Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize(
        Microsoft::Diagnostics::SqlConnection *this,
        unsigned int a2,
        unsigned int a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbx
  int v14; // eax
  int v15; // eax
  int v16; // ebx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rbx
  int v22; // eax
  int v23; // eax
  int v24; // ebx
  struct sqlite3_stmt *v25; // rdx
  struct sqlite3_stmt *v26; // rdx
  __int128 v27[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v28[3]; // [rsp+58h] [rbp-A8h] BYREF
  char v29; // [rsp+70h] [rbp-90h]
  _BYTE v30[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v31[8]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v32[128]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v33[104]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v34[16]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v35[8]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v36[128]; // [rsp+198h] [rbp+98h] BYREF
  _BYTE v37[104]; // [rsp+218h] [rbp+118h] BYREF
  _QWORD v38[2]; // [rsp+280h] [rbp+180h] BYREF
  __m128i si128; // [rsp+290h] [rbp+190h]
  struct sqlite3_stmt *v40; // [rsp+2A0h] [rbp+1A0h] BYREF
  _BYTE v41[16]; // [rsp+2A8h] [rbp+1A8h] BYREF
  __int64 v42; // [rsp+2B8h] [rbp+1B8h]
  int v43; // [rsp+2C8h] [rbp+1C8h]
  struct sqlite3_stmt *v44; // [rsp+2D0h] [rbp+1D0h] BYREF
  _BYTE v45[16]; // [rsp+2D8h] [rbp+1D8h] BYREF
  __int64 v46; // [rsp+2E8h] [rbp+1E8h]
  int v47; // [rsp+2F8h] [rbp+1F8h]
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v34);
  v6 = std::operator<<<std::char_traits<char>>((__int64)v35, (__int64)"PRAGMA journal_size_limit = ");
  v7 = std::ostream::operator<<(v6, a2);
  std::operator<<<std::char_traits<char>>(v7, (__int64)";");
  v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 40);
  v9 = *((_QWORD *)this + 7);
  *(_QWORD *)&v27[0] = v8;
  *((_QWORD *)&v27[0] + 1) = v9;
  std::stringbuf::str((__int64)v36, v38);
  v10 = std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v38);
  v11 = v10;
  v12 = -1LL;
  v13 = -1LL;
  do
    ++v13;
  while ( *(_BYTE *)(v10 + v13) );
  v44 = 0LL;
  std::wstring::wstring((__int64)v45, v27);
  *(_QWORD *)&v27[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v45);
  *((_QWORD *)&v27[0] + 1) = v46;
  v14 = sqlite3_prepare_v2(*(_QWORD *)this, v11, (unsigned int)v13, &v44);
  v15 = Microsoft::Diagnostics::VerifySqlCall(v14, v27);
  if ( v15 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v15,
      0);
  v16 = sqlite3_column_count(v44);
  v47 = v16;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(v38) )
  {
    std::string::_Deallocate_for_capacity(v38, v38[0], si128.m128i_i64[1]);
    v16 = v47;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v38[0]) = 0;
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement((std::_Ref_count_base **)v27, v44, v16);
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v27, (__int64)v28);
  if ( v29 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v28);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v27);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v30);
  v17 = std::operator<<<std::char_traits<char>>((__int64)v31, (__int64)"PRAGMA wal_autocheckpoint = ");
  std::ostream::operator<<(v17, a3);
  v18 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 40);
  v19 = *((_QWORD *)this + 7);
  *(_QWORD *)&v27[0] = v18;
  *((_QWORD *)&v27[0] + 1) = v19;
  std::stringbuf::str((__int64)v32, v38);
  v20 = std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v38);
  v21 = v20;
  do
    ++v12;
  while ( *(_BYTE *)(v20 + v12) );
  v40 = 0LL;
  std::wstring::wstring((__int64)v41, v27);
  *(_QWORD *)&v27[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v41);
  *((_QWORD *)&v27[0] + 1) = v42;
  v22 = sqlite3_prepare_v2(*(_QWORD *)this, v21, (unsigned int)v12, &v40);
  v23 = Microsoft::Diagnostics::VerifySqlCall(v22, v27);
  if ( v23 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v23,
      0);
  v24 = sqlite3_column_count(v40);
  v43 = v24;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(v38) )
  {
    std::string::_Deallocate_for_capacity(v38, v38[0], si128.m128i_i64[1]);
    v24 = v43;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v38[0]) = 0;
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement((std::_Ref_count_base **)v27, v40, v24);
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v27, (__int64)v28);
  if ( v29 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v28);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v27);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    &v40,
    v25);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v33);
  std::ios::~ios<char,std::char_traits<char>>(v33);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v45);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    &v44,
    v26);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v37);
  std::ios::~ios<char,std::char_traits<char>>(v37);
}
