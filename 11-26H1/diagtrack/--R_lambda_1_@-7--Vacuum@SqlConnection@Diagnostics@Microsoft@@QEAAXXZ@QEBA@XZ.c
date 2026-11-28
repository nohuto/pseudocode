/*
 * XREFs of ??R_lambda_1_@?7??Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ@QEBA@XZ @ 0x1802B7428
 * Callers:
 *     ??1?$lambda_call@V_lambda_1_@?7??Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ@@details@wil@@QEAA@XZ @ 0x1802B7084 (--1-$lambda_call@V_lambda_1_@-7--Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ@@details@wi.c)
 *     ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802BA4C0 (-Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18006DC20 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010BE88 (--1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1801148E8 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1801165B0 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180116678 (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18015F488 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18019315C (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall `Microsoft::Diagnostics::SqlConnection::Vacuum'::`8'::_lambda_1_::operator()(unsigned int *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int128 v4; // xmm6
  _QWORD *v5; // rax
  __int64 v6; // rcx
  Microsoft::Diagnostics::SqliteBoundStatement *v7; // rax
  _OWORD v9[2]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v10[4]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v12[16]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v13[240]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v14[4]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v15[48]; // [rsp+198h] [rbp+90h] BYREF

  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v12);
  v2 = std::operator<<<std::char_traits<char>>((__int64)v13, (__int64)"PRAGMA mmap_size = ");
  v3 = std::ostream::operator<<(v2, *a1);
  std::operator<<<std::char_traits<char>>(v3, (__int64)";");
  v4 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(*((_QWORD *)a1 + 1) + 40LL), &v11);
  v5 = (_QWORD *)std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str(
                   (__int64)v12,
                   (__int64)v14);
  if ( v5[3] > 0xFuLL )
    v5 = (_QWORD *)*v5;
  v6 = -1LL;
  do
    ++v6;
  while ( *((_BYTE *)v5 + v6) );
  v9[0] = v4;
  v10[0] = v5;
  v10[1] = v6;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v15, *((_QWORD **)a1 + 1), (__int64)v10, v9);
  std::string::_Tidy_deallocate(v14);
  v7 = Microsoft::Diagnostics::SqliteStatement::Bind<>((__int64)v15, (Microsoft::Diagnostics::SqliteBoundStatement *)v9);
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v7, (__int64)v10);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v10);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v9);
  Microsoft::Diagnostics::SqliteStatement::~SqliteStatement((Microsoft::Diagnostics::SqliteStatement *)v15);
  return std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v12);
}
