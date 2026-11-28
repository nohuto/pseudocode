/*
 * XREFs of ?DropTriggersFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180314A58
 * Callers:
 *     ?VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x180312758 (-VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18005AC08 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801103C8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180123800 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18014E550 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180150F14 (--1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SqliteTable::DropTriggersFromSchema(__int64 a1, __int64 *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // r9
  __int64 v8; // rcx
  std::_Ref_count_base **v9; // rax
  __int64 v10; // [rsp+20h] [rbp-79h] BYREF
  __int128 v11; // [rsp+30h] [rbp-69h]
  __int64 *v12; // [rsp+40h] [rbp-59h]
  char v13; // [rsp+48h] [rbp-51h]
  _OWORD v14[2]; // [rsp+50h] [rbp-49h] BYREF
  _OWORD v15[2]; // [rsp+70h] [rbp-29h] BYREF
  wilp *v16[6]; // [rsp+A0h] [rbp+7h] BYREF

  v3 = *a2;
  v4 = a2[1];
  while ( v3 != v4 )
  {
    v5 = std::_String_val<std::_Simple_types<char>>::_Myptr(v3 + 32);
    v10 = sqlite3_mprintf("DROP TRIGGER IF EXISTS %Q;", v5);
    v12 = &v10;
    v13 = 1;
    v6 = std::wstring::operator std::wstring_view((__int64)&qword_180472B98);
    *(_QWORD *)&v11 = v7;
    v8 = -1LL;
    do
      ++v8;
    while ( *(_BYTE *)(v7 + v8) );
    *((_QWORD *)&v11 + 1) = v8;
    v15[0] = *(_OWORD *)v6;
    v14[0] = v11;
    Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v16, *(_QWORD **)(a1 + 8), (__int64)v14, v15);
    v9 = Microsoft::Diagnostics::SqliteStatement::Bind<>((__int64)v16, (std::_Ref_count_base **)v14);
    Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v9, (__int64)v15);
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v15);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v14);
    Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(v16);
    v13 = 0;
    sqlite3_free(v10);
    v3 += 136LL;
  }
}
