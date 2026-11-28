/*
 * XREFs of ?DropTablesFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18032F1C4
 * Callers:
 *     ?VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DD268 (-VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18006DC20 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1801054A8 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010BE88 (--1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x18012D17C (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@DU-$char_traits@D@std@.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x180131520 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@st.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18015F488 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18019315C (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SqliteTable::DropTablesFromSchema(__int64 a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  _QWORD *v5; // rbx
  _QWORD *v6; // rdx
  __m128i *v7; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  Microsoft::Diagnostics::SqliteBoundStatement *v10; // rax
  __int64 v11; // [rsp+20h] [rbp-E0h] BYREF
  __m128i v12[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v13[2]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v14; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v15[3]; // [rsp+70h] [rbp-90h] BYREF
  char v16; // [rsp+88h] [rbp-78h]
  __int64 v17; // [rsp+90h] [rbp-70h] BYREF
  __int64 v18; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v19; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v20[32]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v21[48]; // [rsp+E0h] [rbp-20h] BYREF

  v3 = *a2;
  v4 = a2[1];
  if ( *a2 != v4 )
  {
    v5 = (_QWORD *)(v3 + 32);
    do
    {
      v13[0] = "AsimovEvents";
      v13[1] = 12LL;
      v12[0] = *(__m128i *)std::string::operator std::string_view(v5, &v17);
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)v12, (__int64)v13)
        || (v14.m128i_i64[0] = (__int64)"CREATE TABLE AsimovEvents (RowId ",
            v14.m128i_i64[1] = 33LL,
            v12[0] = *(__m128i *)std::string::operator std::string_view(v5 + 9, &v18),
            !Microsoft::Diagnostics::Utils::String::IStartsWith(v12, &v14)) )
      {
        v6 = v5;
        if ( v5[3] > 0xFuLL )
          v6 = (_QWORD *)*v5;
        v11 = sqlite3_mprintf("DROP TABLE IF EXISTS %Q;", v6);
        v15[2] = &v11;
        v16 = 1;
        v7 = (__m128i *)std::wstring::operator std::wstring_view(qword_1804886D8, &v19);
        v9 = -1LL;
        do
          ++v9;
        while ( *(_BYTE *)(v8 + v9) );
        v12[0] = *v7;
        v15[0] = v8;
        v15[1] = v9;
        Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v21, *(_QWORD **)(a1 + 8), (__int64)v15, v12);
        v10 = Microsoft::Diagnostics::SqliteStatement::Bind<>(
                (__int64)v21,
                (Microsoft::Diagnostics::SqliteBoundStatement *)v12);
        Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v10, (__int64)v20);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v20);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v12);
        Microsoft::Diagnostics::SqliteStatement::~SqliteStatement((Microsoft::Diagnostics::SqliteStatement *)v21);
        v16 = 0;
        sqlite3_free(v11);
      }
      v3 += 136LL;
      v5 += 17;
    }
    while ( v3 != v4 );
  }
}
