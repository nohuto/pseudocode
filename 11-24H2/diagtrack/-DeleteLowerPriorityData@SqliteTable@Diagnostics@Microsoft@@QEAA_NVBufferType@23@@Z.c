/*
 * XREFs of ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x180314344
 * Callers:
 *     ?DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z @ 0x180311F30 (-DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?HandleEventStoreFull@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1803121A0 (-HandleEventStoreFull@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     _Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::catch$18 @ 0x180354C96 (_Microsoft--Diagnostics--SqliteTable--TryInsert_--_1_--catch$18.c)
 * Callees:
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x1800189E8 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x180035E7C (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18005AC08 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005AD44 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801103C8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180123800 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ?_from_integral@TriggerLatency@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801242D4 (-_from_integral@TriggerLatency@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_integral@TriggerPersistence@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801255A0 (-_from_integral@TriggerPersistence@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ??$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAPEAW4_TDH_IN_TYPE@@QEAW42@AEBW42@@Z @ 0x1802399D8 (--$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@.c)
 *     ?IncreaseEnteringCriticalOverflowDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1802F6178 (-IncreaseEnteringCriticalOverflowDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180314514 (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV-$vector@JV-$allocator@J@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData(__int64 a1, int a2)
{
  _BYTE *v4; // r14
  char v5; // si
  _BYTE *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9; // eax
  int v10; // ecx
  int v11; // ebx
  __int128 v12; // xmm6
  int v13; // eax
  __int128 v15; // [rsp+38h] [rbp-39h] BYREF
  _BYTE v16[32]; // [rsp+48h] [rbp-29h] BYREF
  __int128 v17; // [rsp+68h] [rbp-9h] BYREF
  _BYTE *v18; // [rsp+78h] [rbp+7h]
  std::_Ref_count_base *v19[5]; // [rsp+80h] [rbp+Fh] BYREF
  int v20; // [rsp+D8h] [rbp+67h] BYREF
  int v21; // [rsp+E8h] [rbp+77h] BYREF
  int v22; // [rsp+F0h] [rbp+7Fh] BYREF

  v17 = 0LL;
  v4 = 0LL;
  v18 = 0LL;
  Microsoft::Diagnostics::SqliteStatement::Bind<>(*(_QWORD *)(a1 + 120), v19);
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v19, (__int64)v16);
  v5 = 1;
  v6 = (_BYTE *)*((_QWORD *)&v17 + 1);
  while ( v16[24] && (unsigned __int64)((__int64)&v6[-v17] >> 2) < 0x32 )
  {
    LOBYTE(v7) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v16);
    Microsoft::Diagnostics::TriggerLatency::_from_integral((__int64)&v20, v7);
    LOBYTE(v8) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v16);
    Microsoft::Diagnostics::TriggerPersistence::_from_integral((__int64)&v21, v8);
    v9 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v16);
    if ( (_BYTE)v20 == 2 )
      v10 = 3;
    else
      v10 = (_BYTE)v20 == 1 ? 2 : (_BYTE)v21 == 1;
    if ( v10 > a2 )
      break;
    v22 = v9;
    if ( v6 == v4 )
    {
      std::vector<enum _TDH_IN_TYPE>::_Emplace_reallocate<enum _TDH_IN_TYPE const &>((const void **)&v17, v6, &v22);
      v4 = v18;
      v6 = (_BYTE *)*((_QWORD *)&v17 + 1);
    }
    else
    {
      *(_DWORD *)v6 = v9;
      v6 += 4;
      *((_QWORD *)&v17 + 1) = v6;
    }
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v16);
    Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v19, (__int64)v16);
  }
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v16);
  if ( (_BYTE *)v17 == v6 || (v11 = Microsoft::Diagnostics::SqliteTable::DeleteTableData(a1, &v17)) == 0 )
  {
    v5 = 0;
  }
  else
  {
    v21 = 0;
    v20 = 0;
    v12 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&qword_180472B98);
    v13 = sqlite3_wal_checkpoint_v2(**(_QWORD **)(a1 + 8), 0LL, 3LL, &v21);
    v15 = v12;
    Microsoft::Diagnostics::VerifySqlCall(v13, &v15);
    Microsoft::Diagnostics::HeartBeat::IncreaseEnteringCriticalOverflowDroppedCounter(
      *(Microsoft::Diagnostics::HeartBeat **)(a1 + 32),
      v11);
  }
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v19);
  std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64)&v17);
  return v5;
}
