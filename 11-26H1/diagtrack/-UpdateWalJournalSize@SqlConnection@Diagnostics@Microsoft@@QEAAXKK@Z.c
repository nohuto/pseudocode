/*
 * XREFs of ?UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x180013A08
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801ABDF4 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x1801C43D0 (-SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18006CCE8 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18006DC44 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18010BEB0 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18011490C (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1801165B0 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x1801166A8 (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=14
void __fastcall Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize(
        Microsoft::Diagnostics::SqlConnection *this,
        unsigned int a2,
        unsigned int a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  char *v7; // rsi
  char *v8; // rbx
  __int64 *v9; // r13
  __int64 v10; // rdi
  _QWORD *v11; // r12
  __int64 v12; // r14
  __int64 v13; // r15
  char *v14; // rdi
  __int64 v15; // rbx
  _QWORD *v16; // rdx
  Microsoft::Diagnostics::SqlConnection *v17; // r12
  unsigned int v18; // eax
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rbx
  _QWORD *v22; // r15
  char *v23; // rdi
  __int64 v24; // rbx
  unsigned int v25; // eax
  int v26; // eax
  char *v27; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+38h] [rbp-C8h]
  unsigned int v29; // [rsp+50h] [rbp-B0h]
  Microsoft::Diagnostics::SqlConnection *v30; // [rsp+58h] [rbp-A8h]
  _BYTE v31[24]; // [rsp+60h] [rbp-A0h] BYREF
  char v32; // [rsp+78h] [rbp-88h]
  _BYTE v33[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v34[8]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v35[128]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v36[104]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v37[16]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v38[8]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v39[128]; // [rsp+198h] [rbp+98h] BYREF
  _BYTE v40[104]; // [rsp+218h] [rbp+118h] BYREF
  _QWORD v41[3]; // [rsp+280h] [rbp+180h] BYREF
  unsigned __int64 v42; // [rsp+298h] [rbp+198h]
  struct sqlite3_stmt *v43; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v44[4]; // [rsp+2A8h] [rbp+1A8h] BYREF
  unsigned int v45; // [rsp+2C8h] [rbp+1C8h]
  struct sqlite3_stmt *v46; // [rsp+2D0h] [rbp+1D0h] BYREF
  _QWORD v47[4]; // [rsp+2D8h] [rbp+1D8h] BYREF
  unsigned int v48; // [rsp+2F8h] [rbp+1F8h]
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  v29 = a3;
  v30 = this;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>(v37);
  v5 = std::operator<<<std::char_traits<char>>(v38, "PRAGMA journal_size_limit = ");
  v6 = std::ostream::operator<<(v5, a2);
  std::operator<<<std::char_traits<char>>(v6, ";");
  v7 = (char *)this + 40;
  v8 = (char *)this + 40;
  if ( *((_QWORD *)this + 8) > 7uLL )
    v8 = *(char **)v7;
  v9 = (__int64 *)((char *)this + 56);
  v10 = *((_QWORD *)this + 7);
  std::stringbuf::str(v39, v41);
  v11 = v41;
  if ( v42 > 0xF )
    v11 = (_QWORD *)v41[0];
  v12 = -1LL;
  v13 = -1LL;
  do
    ++v13;
  while ( *((_BYTE *)v11 + v13) );
  v27 = v8;
  v28 = v10;
  v46 = 0LL;
  std::wstring::wstring(v47, &v27);
  v14 = (char *)v47;
  if ( v47[3] > 7uLL )
    v14 = (char *)v47[0];
  v15 = v47[2];
  v16 = v11;
  v17 = v30;
  v18 = sqlite3_prepare_v2(*(_QWORD *)v30, v16, (unsigned int)v13, &v46);
  v27 = v14;
  v28 = v15;
  v19 = Microsoft::Diagnostics::VerifySqlCall(v18, &v27);
  if ( v19 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v19,
      0);
  v48 = sqlite3_column_count(v46);
  std::string::_Tidy_deallocate(v41);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)&v27,
    v46,
    v48);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(&v27, v31);
  if ( v32 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v31);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v27);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>(v33);
  v20 = std::operator<<<std::char_traits<char>>(v34, "PRAGMA wal_autocheckpoint = ");
  std::ostream::operator<<(v20, v29);
  if ( *((_QWORD *)v7 + 3) > 7uLL )
    v7 = *(char **)v7;
  v21 = *v9;
  std::stringbuf::str(v35, v41);
  v22 = v41;
  if ( v42 > 0xF )
    v22 = (_QWORD *)v41[0];
  do
    ++v12;
  while ( *((_BYTE *)v22 + v12) );
  v27 = v7;
  v28 = v21;
  v43 = 0LL;
  std::wstring::wstring(v44, &v27);
  v23 = (char *)v44;
  if ( v44[3] > 7uLL )
    v23 = (char *)v44[0];
  v24 = v44[2];
  v25 = sqlite3_prepare_v2(*(_QWORD *)v17, v22, (unsigned int)v12, &v43);
  v27 = v23;
  v28 = v24;
  v26 = Microsoft::Diagnostics::VerifySqlCall(v25, &v27);
  if ( v26 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v26,
      0);
  v45 = sqlite3_column_count(v43);
  std::string::_Tidy_deallocate(v41);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)&v27,
    v43,
    v45);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(&v27, v31);
  if ( v32 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v31);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v27);
  std::wstring::_Tidy_deallocate(v44);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(&v43);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>(v36);
  std::ios::~ios<char,std::char_traits<char>>(v36);
  std::wstring::_Tidy_deallocate(v47);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(&v46);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>(v40);
  std::ios::~ios<char,std::char_traits<char>>(v40);
}
