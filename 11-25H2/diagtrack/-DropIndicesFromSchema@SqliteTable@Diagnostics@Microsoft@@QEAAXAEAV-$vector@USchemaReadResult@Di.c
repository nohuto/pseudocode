/*
 * XREFs of ?DropIndicesFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180312E68
 * Callers:
 *     ?VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x180311078 (-VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18005AC08 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800D52AC (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x1800DB1A4 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@st.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18010F0B8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180122BC0 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18014D910 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801502D4 (--1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
int __fastcall Microsoft::Diagnostics::SqliteTable::DropIndicesFromSchema(__int64 a1, __int64 *a2)
{
  _UNKNOWN **v2; // rax
  __int64 v4; // rbx
  __int64 v5; // r14
  _QWORD *v6; // rdi
  __int128 v7; // xmm6
  __int64 v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // r9
  __int64 v11; // rcx
  std::_Ref_count_base **v12; // rax
  __int128 v14; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v15; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v16; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v17; // [rsp+78h] [rbp-90h]
  __int128 v18; // [rsp+88h] [rbp-80h]
  __int128 v19; // [rsp+98h] [rbp-70h]
  __int128 v20; // [rsp+A8h] [rbp-60h]
  __int128 v21; // [rsp+B8h] [rbp-50h]
  __int128 v22; // [rsp+C8h] [rbp-40h]
  __int128 *v23; // [rsp+D8h] [rbp-30h]
  char v24; // [rsp+E0h] [rbp-28h]
  __int64 v25; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v26; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v27; // [rsp+108h] [rbp+0h] BYREF
  __int64 v28; // [rsp+118h] [rbp+10h] BYREF
  __int64 v29; // [rsp+128h] [rbp+20h] BYREF
  __int64 v30; // [rsp+138h] [rbp+30h] BYREF
  wilp *v31[6]; // [rsp+158h] [rbp+50h] BYREF
  _UNKNOWN *retaddr; // [rsp+1D0h] [rbp+C8h] BYREF

  v2 = &retaddr;
  v4 = *a2;
  v5 = a2[1];
  if ( *a2 != v5 )
  {
    *(_QWORD *)&v16 = "Latency";
    *((_QWORD *)&v16 + 1) = 7LL;
    v6 = (_QWORD *)(v4 + 32);
    v7 = v16;
    do
    {
      v15 = v7;
      v14 = *(_OWORD *)std::string::operator std::string_view(v6, &v25);
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v14, (__int64)&v15)
        || (*(_QWORD *)&v17 = "CREATE INDEX Latency ON AsimovEvents (Latency)",
            *((_QWORD *)&v17 + 1) = 46LL,
            v14 = v17,
            v15 = *(_OWORD *)std::string::operator std::string_view(v6 + 9, &v26),
            LODWORD(v2) = Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v15, (__int64)&v14),
            (_DWORD)v2) )
      {
        *(_QWORD *)&v18 = "Persistence";
        *((_QWORD *)&v18 + 1) = 11LL;
        v14 = v18;
        v15 = *(_OWORD *)std::string::operator std::string_view(v6, &v27);
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v15, (__int64)&v14)
          || (*(_QWORD *)&v19 = "CREATE INDEX Persistence ON AsimovEvents (Persistence)",
              *((_QWORD *)&v19 + 1) = 54LL,
              v14 = v19,
              v15 = *(_OWORD *)std::string::operator std::string_view(v6 + 9, &v28),
              LODWORD(v2) = Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v15, (__int64)&v14),
              (_DWORD)v2) )
        {
          *(_QWORD *)&v20 = "LatencyAndPersistence";
          *((_QWORD *)&v20 + 1) = 21LL;
          v14 = v20;
          v15 = *(_OWORD *)std::string::operator std::string_view(v6, &v29);
          if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v15, (__int64)&v14)
            || (*(_QWORD *)&v21 = "CREATE INDEX LatencyAndPersistence ON AsimovEvents (Latency, Persistence)",
                *((_QWORD *)&v21 + 1) = 73LL,
                v14 = v21,
                v15 = *(_OWORD *)std::string::operator std::string_view(v6 + 9, &v30),
                LODWORD(v2) = Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v15, (__int64)&v14),
                (_DWORD)v2) )
          {
            v8 = std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v6);
            *(_QWORD *)&v16 = sqlite3_mprintf("DROP INDEX IF EXISTS %Q;", v8);
            v23 = &v16;
            v24 = 1;
            v9 = std::wstring::operator std::wstring_view((__int64)&qword_180470B98);
            *(_QWORD *)&v22 = v10;
            v11 = -1LL;
            do
              ++v11;
            while ( *(_BYTE *)(v10 + v11) );
            *((_QWORD *)&v22 + 1) = v11;
            v14 = *(_OWORD *)v9;
            v15 = v22;
            Microsoft::Diagnostics::SqliteStatement::SqliteStatement(
              (__int64)v31,
              *(_QWORD **)(a1 + 8),
              (__int64)&v15,
              &v14);
            v12 = Microsoft::Diagnostics::SqliteStatement::Bind<>((__int64)v31, (std::_Ref_count_base **)&v14);
            Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v12, (__int64)&v15);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)&v15);
            std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v14);
            Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(v31);
            v24 = 0;
            LODWORD(v2) = sqlite3_free(v16);
          }
        }
      }
      v4 += 136LL;
      v6 += 17;
    }
    while ( v4 != v5 );
  }
  return (int)v2;
}
