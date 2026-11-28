/*
 * XREFs of ?DropIndicesFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18032EEFC
 * Callers:
 *     ?VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DD268 (-VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18006DC20 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1801054A8 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010BE88 (--1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x180131520 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@st.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18015F488 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18019315C (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SqliteTable::DropIndicesFromSchema(__int64 a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int64 v4; // r14
  _QWORD *v5; // rbx
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  Microsoft::Diagnostics::SqliteBoundStatement *v10; // rax
  _OWORD v11[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v13[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v14[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v15[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v16[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v17[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v18[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v19[3]; // [rsp+B0h] [rbp-50h] BYREF
  char v20; // [rsp+C8h] [rbp-38h]
  __int64 v21; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v23; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v24; // [rsp+100h] [rbp+0h] BYREF
  __int64 v25; // [rsp+110h] [rbp+10h] BYREF
  __int64 v26; // [rsp+120h] [rbp+20h] BYREF
  __int64 v27; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v28[32]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v29[48]; // [rsp+160h] [rbp+60h] BYREF

  v3 = *a2;
  v4 = a2[1];
  if ( *a2 != v4 )
  {
    v5 = (_QWORD *)(v3 + 32);
    do
    {
      v13[0] = "Latency";
      v13[1] = 7LL;
      v11[0] = *(_OWORD *)std::string::operator std::string_view(v5, &v21);
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)v11, (__int64)v13)
        || (v14[0] = "CREATE INDEX Latency ON AsimovEvents (Latency)",
            v14[1] = 46LL,
            v11[0] = *(_OWORD *)std::string::operator std::string_view(v5 + 9, &v22),
            Microsoft::Diagnostics::Utils::String::ICompare((__int64)v11, (__int64)v14)) )
      {
        v15[0] = "Persistence";
        v15[1] = 11LL;
        v11[0] = *(_OWORD *)std::string::operator std::string_view(v5, &v23);
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)v11, (__int64)v15)
          || (v16[0] = "CREATE INDEX Persistence ON AsimovEvents (Persistence)",
              v16[1] = 54LL,
              v11[0] = *(_OWORD *)std::string::operator std::string_view(v5 + 9, &v24),
              Microsoft::Diagnostics::Utils::String::ICompare((__int64)v11, (__int64)v16)) )
        {
          v17[0] = "LatencyAndPersistence";
          v17[1] = 21LL;
          v11[0] = *(_OWORD *)std::string::operator std::string_view(v5, &v25);
          if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)v11, (__int64)v17)
            || (v18[0] = "CREATE INDEX LatencyAndPersistence ON AsimovEvents (Latency, Persistence)",
                v18[1] = 73LL,
                v11[0] = *(_OWORD *)std::string::operator std::string_view(v5 + 9, &v26),
                Microsoft::Diagnostics::Utils::String::ICompare((__int64)v11, (__int64)v18)) )
          {
            v6 = v5;
            if ( v5[3] > 0xFuLL )
              v6 = (_QWORD *)*v5;
            v12 = sqlite3_mprintf("DROP INDEX IF EXISTS %Q;", v6);
            v19[2] = &v12;
            v20 = 1;
            v7 = std::wstring::operator std::wstring_view(qword_1804886D8, &v27);
            v9 = -1LL;
            do
              ++v9;
            while ( *(_BYTE *)(v8 + v9) );
            v11[0] = *(_OWORD *)v7;
            v19[0] = v8;
            v19[1] = v9;
            Microsoft::Diagnostics::SqliteStatement::SqliteStatement(
              (__int64)v29,
              *(_QWORD **)(a1 + 8),
              (__int64)v19,
              v11);
            v10 = Microsoft::Diagnostics::SqliteStatement::Bind<>(
                    (__int64)v29,
                    (Microsoft::Diagnostics::SqliteBoundStatement *)v11);
            Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v10, (__int64)v28);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v28);
            std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v11);
            Microsoft::Diagnostics::SqliteStatement::~SqliteStatement((Microsoft::Diagnostics::SqliteStatement *)v29);
            v20 = 0;
            sqlite3_free(v12);
          }
        }
      }
      v3 += 136LL;
      v5 += 17;
    }
    while ( v3 != v4 );
  }
}
