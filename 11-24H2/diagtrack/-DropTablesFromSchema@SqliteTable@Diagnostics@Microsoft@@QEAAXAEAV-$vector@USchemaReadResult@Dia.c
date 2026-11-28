/*
 * XREFs of ?DropTablesFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180314864
 * Callers:
 *     ?VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x180312758 (-VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18005AC08 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800D52CC (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x1800D5320 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@DU-$char_traits@D@std@.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x1800DB1C4 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@st.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801103C8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180123800 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18014E550 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180150F14 (--1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::SqliteTable::DropTablesFromSchema(__int64 a1, __int64 *a2)
{
  _UNKNOWN **v2; // rax
  __int64 v4; // rbx
  __int64 v5; // rsi
  _QWORD *v6; // rdi
  __m128i v7; // xmm6
  __int64 v8; // rax
  __m128i *v9; // rax
  __int64 v10; // r9
  __int64 v11; // rcx
  std::_Ref_count_base **v12; // rax
  __m128i v14; // [rsp+28h] [rbp-E0h] BYREF
  __m128i v15; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v16; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v17; // [rsp+78h] [rbp-90h]
  __m128i v18; // [rsp+88h] [rbp-80h]
  __m128i *v19; // [rsp+98h] [rbp-70h]
  char v20; // [rsp+A0h] [rbp-68h]
  __int64 v21; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v22; // [rsp+B8h] [rbp-50h] BYREF
  wilp *v23[6]; // [rsp+D8h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+140h] [rbp+38h] BYREF

  v2 = &retaddr;
  v4 = *a2;
  v5 = a2[1];
  if ( *a2 != v5 )
  {
    v14.m128i_i64[0] = (__int64)"AsimovEvents";
    v14.m128i_i64[1] = 12LL;
    v6 = (_QWORD *)(v4 + 32);
    v7 = v14;
    do
    {
      v16 = v7;
      v15 = *(__m128i *)std::string::operator std::string_view(v6, &v21);
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v15, (__int64)&v16)
        || (v17.m128i_i64[0] = (__int64)"CREATE TABLE AsimovEvents (RowId ",
            v17.m128i_i64[1] = 33LL,
            v15 = v17,
            v16 = *(__m128i *)std::string::operator std::string_view(v6 + 9, &v22),
            LOBYTE(v2) = Microsoft::Diagnostics::Utils::String::IStartsWith(&v16, &v15),
            !(_BYTE)v2) )
      {
        v8 = std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v6);
        v14.m128i_i64[0] = sqlite3_mprintf("DROP TABLE IF EXISTS %Q;", v8);
        v19 = &v14;
        v20 = 1;
        v9 = (__m128i *)std::wstring::operator std::wstring_view((__int64)&qword_180472B98);
        v18.m128i_i64[0] = v10;
        v11 = -1LL;
        do
          ++v11;
        while ( *(_BYTE *)(v10 + v11) );
        v18.m128i_i64[1] = v11;
        v15 = *v9;
        v16 = v18;
        Microsoft::Diagnostics::SqliteStatement::SqliteStatement(
          (__int64)v23,
          *(_QWORD **)(a1 + 8),
          (__int64)&v16,
          &v15);
        v12 = Microsoft::Diagnostics::SqliteStatement::Bind<>((__int64)v23, (std::_Ref_count_base **)&v15);
        Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v12, (__int64)&v16);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)&v16);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v15);
        Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(v23);
        v20 = 0;
        LOBYTE(v2) = sqlite3_free(v14.m128i_i64[0]);
      }
      v4 += 136LL;
      v6 += 17;
    }
    while ( v4 != v5 );
  }
  return (char)v2;
}
