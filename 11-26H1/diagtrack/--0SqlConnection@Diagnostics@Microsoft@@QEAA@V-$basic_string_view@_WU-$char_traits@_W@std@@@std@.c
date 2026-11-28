/*
 * XREFs of ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUOptions@012@@Z @ 0x18010B5A4
 * Callers:
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18010B464 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??$make_unique@VSqlConnection@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUOptions@123@$0A@@std@@YA?AV?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAUOptions@SqlConnection@Diagnostics@Microsoft@@@Z @ 0x1801E2D34 (--$make_unique@VSqlConnection@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180046EB8 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180048E08 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18006CCE8 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18006DC44 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$_Traits_equal@U?$char_traits@D@std@@@std@@YA_NQEBD_K01@Z @ 0x18010B1B0 (--$_Traits_equal@U-$char_traits@D@std@@@std@@YA_NQEBD_K01@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18010BEB0 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x180116B84 (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateOpenSqlConnection@SqlConnection@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1801EC6B8 (-ValidateOpenSqlConnection@SqlConnection@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?Throw_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1802BA488 (-Throw_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

// Hidden C++ exception states: #wind=12
Microsoft::Diagnostics::SqlConnection *__fastcall Microsoft::Diagnostics::SqlConnection::SqlConnection(
        Microsoft::Diagnostics::SqlConnection *this,
        _QWORD *a2,
        _BYTE *a3)
{
  char **v6; // rdi
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // r12
  __int16 *appended; // rax
  __int64 v11; // r8
  const char *v12; // r9
  wchar_t *v13; // rdx
  char *v14; // r15
  char *v15; // rbx
  _QWORD *v16; // rcx
  int v17; // eax
  int v18; // eax
  __int128 v19; // xmm6
  char **v20; // rcx
  int v21; // eax
  int v22; // eax
  char *v23; // rax
  char *v24; // rdi
  char *v25; // rbx
  int v26; // eax
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rax
  char **v30; // rcx
  const char *v31; // rax
  __int64 *v32; // rdi
  __int64 v33; // rbx
  int v34; // eax
  int v36; // [rsp+28h] [rbp-E0h]
  char *v37[2]; // [rsp+38h] [rbp-D0h] BYREF
  char v38; // [rsp+50h] [rbp-B8h]
  _QWORD v39[2]; // [rsp+60h] [rbp-A8h] BYREF
  char *v40[4]; // [rsp+70h] [rbp-98h] BYREF
  char *v41[2]; // [rsp+90h] [rbp-78h] BYREF
  size_t v42; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v43; // [rsp+A8h] [rbp-60h]
  struct sqlite3_stmt *v44; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v45[4]; // [rsp+B8h] [rbp-50h] BYREF
  int v46; // [rsp+D8h] [rbp-30h]
  _QWORD Src[6]; // [rsp+E0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v40[3] = (char *)this;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_BYTE *)this + 32) = 0;
  v6 = (char **)((char *)this + 40);
  std::wstring::wstring((__int64)this + 40, a2);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v9 = a2[1];
  if ( v9 )
  {
    *(_OWORD *)v37 = *(_OWORD *)a2;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, (__int128 *)v37, v7, v8);
    v13 = (wchar_t *)&::Src;
    if ( !a3[2] )
      v13 = L"\\EventStore.db";
    Microsoft::Diagnostics::WideStringStream::operator<<(appended, v13, v11, v12);
  }
  if ( a3[1] )
  {
    *(_OWORD *)v37 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, v40);
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v41, (__int64)v37);
    v19 = *(_OWORD *)std::wstring::operator std::wstring_view(v6, v39);
    v20 = v41;
    if ( a3[3] )
    {
      if ( v43 > 0xF )
        v20 = (char **)v41[0];
      v21 = sqlite3_open_v2(v20, this, 1LL);
    }
    else
    {
      if ( v43 > 0xF )
        v20 = (char **)v41[0];
      v21 = sqlite3_open(v20, this);
    }
    *(_OWORD *)v37 = v19;
    v22 = Microsoft::Diagnostics::VerifySqlCall(v21, (__int128 *)v37);
    Microsoft::Diagnostics::SqlConnection::ValidateOpenSqlConnection(this, v22);
    std::string::_Tidy_deallocate(v41);
  }
  else
  {
    if ( a3[3] )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x144,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
        (const char *)0x80004001LL,
        v36);
    v14 = (char *)v6;
    if ( (unsigned __int64)v6[3] > 7 )
      v14 = *v6;
    v15 = v6[2];
    v16 = Src;
    if ( Src[3] > 7uLL )
      v16 = (_QWORD *)Src[0];
    v17 = sqlite3_open16(v16, this);
    v37[0] = v14;
    v37[1] = v15;
    v18 = Microsoft::Diagnostics::VerifySqlCall(v17, (__int128 *)v37);
    Microsoft::Diagnostics::SqlConnection::ValidateOpenSqlConnection(this, v18);
  }
  if ( v9 && !*a3 )
  {
    v23 = (char *)v6;
    if ( (unsigned __int64)v6[3] > 7 )
      v23 = *v6;
    v37[0] = v23;
    v37[1] = v6[2];
    v44 = 0LL;
    std::wstring::wstring((__int64)v45, v37);
    v24 = (char *)v45;
    if ( v45[3] > 7uLL )
      v24 = (char *)v45[0];
    v25 = (char *)v45[2];
    v26 = sqlite3_prepare_v2(*(_QWORD *)this, "PRAGMA quick_check;", 19LL, &v44);
    v37[0] = v24;
    v37[1] = v25;
    v27 = Microsoft::Diagnostics::VerifySqlCall(v26, (__int128 *)v37);
    if ( v27 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xD9,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
        (const char *)(unsigned int)v27,
        0);
    v46 = sqlite3_column_count(v44);
    Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
      (Microsoft::Diagnostics::SqliteBoundStatement *)v40,
      v44,
      v46);
    v28 = Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v40, (__int64)v37);
    v29 = Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v28, v39);
    *(_OWORD *)v41 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    std::string::_Construct<1,char const *>(v41, *(const void **)v29, *(_QWORD *)(v29 + 8));
    if ( v38 )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v37);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v40);
    v30 = v41;
    if ( v43 > 0xF )
      v30 = (char **)v41[0];
    if ( !std::_Traits_equal<std::char_traits<char>>(v30, v42, "ok", 2LL) )
    {
      v31 = (const char *)v41;
      if ( v43 > 0xF )
        v31 = v41[0];
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0x15B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
        (const char *)0x87C52301LL,
        (int)"%hs",
        v31);
    }
    std::string::_Tidy_deallocate(v41);
    std::wstring::_Tidy_deallocate((__int64)v45);
    wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(&v44);
  }
  v32 = &qword_180487A18;
  if ( (unsigned __int64)qword_180487A30 > 7 )
    v32 = (__int64 *)qword_180487A18;
  v33 = qword_180487A28;
  v34 = sqlite3_extended_result_codes(*(_QWORD *)this, 1LL);
  v37[0] = (char *)v32;
  v37[1] = (char *)v33;
  Microsoft::Diagnostics::VerifySqlCall(v34, (__int128 *)v37);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return this;
}
