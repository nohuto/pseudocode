/*
 * XREFs of ??R_lambda_1_@?7??Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ@QEBA@XZ @ 0x18027EE1C
 * Callers:
 *     ??1?$lambda_call@V_lambda_1_@?7??Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ@@details@wil@@QEAA@XZ @ 0x18027EA9C (--1-$lambda_call@V_lambda_1_@-7--Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ@@details@wi.c)
 *     ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x180281AD8 (-Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180037270 (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x180037428 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1800374E8 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18005AC08 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18010F0B8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180122BC0 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18014D910 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801502D4 (--1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall `Microsoft::Diagnostics::SqlConnection::Vacuum'::`8'::_lambda_1_::operator()(unsigned int *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  _QWORD *v4; // rbx
  __int128 v5; // xmm6
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  std::_Ref_count_base **v9; // rax
  __int128 v11; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v12; // [rsp+30h] [rbp-D8h]
  _OWORD v13[2]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v14[16]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v15[240]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v16[4]; // [rsp+178h] [rbp+70h] BYREF
  wilp *v17[6]; // [rsp+198h] [rbp+90h] BYREF

  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v14);
  v2 = std::operator<<<std::char_traits<char>>((__int64)v15, (__int64)"PRAGMA mmap_size = ");
  v3 = std::ostream::operator<<(v2, *a1);
  std::operator<<<std::char_traits<char>>(v3, (__int64)";");
  v4 = (_QWORD *)*((_QWORD *)a1 + 1);
  v5 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)(v4 + 5));
  v6 = std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str((__int64)v14, (__int64)v16);
  v7 = std::_String_val<std::_Simple_types<char>>::_Myptr(v6);
  *((_QWORD *)&v11 + 1) = v7;
  v8 = -1LL;
  do
    ++v8;
  while ( *(_BYTE *)(v7 + v8) );
  v12 = v8;
  v13[0] = v5;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v17, v4, (__int64)&v11 + 8, v13);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v16);
  v9 = Microsoft::Diagnostics::SqliteStatement::Bind<>((__int64)v17, (std::_Ref_count_base **)v13);
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v9, (__int64)&v11 + 8);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)&v11 + 8);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v13);
  Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(v17);
  return std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v14);
}
