/*
 * XREFs of ?DropTriggersFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18032F39C
 * Callers:
 *     ?VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DD268 (-VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18006DC20 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010BE88 (--1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18015F488 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18019315C (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SqliteTable::DropTriggersFromSchema(__int64 a1, __int64 *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  _QWORD *v5; // rdx
  _QWORD *v6; // rax
  __int64 v7; // r8
  __int64 v8; // rcx
  Microsoft::Diagnostics::SqliteBoundStatement *v9; // rax
  __int64 v10; // [rsp+20h] [rbp-79h] BYREF
  _QWORD v11[3]; // [rsp+30h] [rbp-69h] BYREF
  char v12; // [rsp+48h] [rbp-51h]
  _OWORD v13[2]; // [rsp+50h] [rbp-49h] BYREF
  __int64 v14; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v15[32]; // [rsp+80h] [rbp-19h] BYREF
  _BYTE v16[48]; // [rsp+A0h] [rbp+7h] BYREF

  v3 = *a2;
  v4 = a2[1];
  while ( v3 != v4 )
  {
    v5 = (_QWORD *)(v3 + 32);
    if ( *(_QWORD *)(v3 + 56) > 0xFuLL )
      v5 = (_QWORD *)*v5;
    v10 = sqlite3_mprintf("DROP TRIGGER IF EXISTS %Q;", v5);
    v11[2] = &v10;
    v12 = 1;
    v6 = std::wstring::operator std::wstring_view(qword_1804886D8, &v14);
    v8 = -1LL;
    do
      ++v8;
    while ( *(_BYTE *)(v7 + v8) );
    v13[0] = *(_OWORD *)v6;
    v11[0] = v7;
    v11[1] = v8;
    Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v16, *(_QWORD **)(a1 + 8), (__int64)v11, v13);
    v9 = Microsoft::Diagnostics::SqliteStatement::Bind<>(
           (__int64)v16,
           (Microsoft::Diagnostics::SqliteBoundStatement *)v13);
    Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v9, (__int64)v15);
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v15);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v13);
    Microsoft::Diagnostics::SqliteStatement::~SqliteStatement((Microsoft::Diagnostics::SqliteStatement *)v16);
    v12 = 0;
    sqlite3_free(v10);
    v3 += 136LL;
  }
}
