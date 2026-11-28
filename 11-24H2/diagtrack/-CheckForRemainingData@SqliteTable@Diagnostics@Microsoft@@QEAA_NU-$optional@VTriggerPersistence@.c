/*
 * XREFs of ?CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x180110208
 * Callers:
 *     ?HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x180110180 (-HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU-$optional@VTriggerPersistence@.c)
 * Callees:
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18005A704 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18005AC08 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005ACCC (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Next@_N@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18011037C (--$Next@_N@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801103C8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Bind@E@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@$$QEAE@Z @ 0x18018D430 (--$Bind@E@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@$$QEAE@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SqliteTable::CheckForRemainingData(__int64 a1, __int16 a2, __int16 a3)
{
  __int64 v3; // rax
  char v4; // bl
  __int64 v6; // rax
  __int64 v7; // rax
  int *v8; // rbx
  __int64 v9; // rax
  int *v10; // rbx
  std::_Ref_count_base *v11[3]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v12[3]; // [rsp+38h] [rbp-28h] BYREF
  char v13; // [rsp+50h] [rbp-10h]
  __int16 v14; // [rsp+78h] [rbp+18h] BYREF
  __int16 v15; // [rsp+80h] [rbp+20h]

  v15 = a3;
  v14 = a2;
  if ( (_BYTE)a2 )
  {
    if ( (_BYTE)a3 )
    {
      v10 = *(int **)(a1 + 96);
      Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v10);
      Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v10);
      Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(v11, *(struct sqlite3_stmt **)v10, v10[10]);
      v7 = Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v11, (__int64)v12);
    }
    else
    {
      LOBYTE(v14) = HIBYTE(v14);
      v6 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned char>(*(_QWORD *)(a1 + 112), v11, &v14);
      v7 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v6, (__int64)v12);
    }
    v4 = Microsoft::Diagnostics::SqliteQueryResult::Next<bool>(v7);
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>(v12);
  }
  else if ( (_BYTE)a3 )
  {
    v8 = *(int **)(a1 + 104);
    Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v8);
    Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(v11, *(struct sqlite3_stmt **)v8, v8[10]);
    v9 = Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v11, (__int64)v12);
    v4 = Microsoft::Diagnostics::SqliteQueryResult::Next<bool>(v9);
    if ( v13 )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v12);
  }
  else
  {
    Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
      v11,
      **(struct sqlite3_stmt ***)(a1 + 88),
      *(_DWORD *)(*(_QWORD *)(a1 + 88) + 40LL));
    v3 = Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v11, (__int64)v12);
    v4 = Microsoft::Diagnostics::SqliteQueryResult::Next<bool>(v3);
    if ( v13 )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v12);
  }
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v11);
  return v4;
}
