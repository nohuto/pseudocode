/*
 * XREFs of ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x18032ED00
 * Callers:
 *     ?DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18032D07C (-DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?HandleEventStoreFull@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NXZ @ 0x18032D2E0 (-HandleEventStoreFull@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     _Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::catch$19 @ 0x180366597 (_Microsoft--Diagnostics--SqliteTable--TryInsert_--_1_--catch$19.c)
 * Callees:
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x18005B6A0 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18006CCE8 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18006DC20 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?_from_integral@TriggerLatency@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180080C84 (-_from_integral@TriggerLatency@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_integral@TriggerPersistence@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180080D0C (-_from_integral@TriggerPersistence@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ @ 0x18010CBDC (--$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18015F488 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x180162F84 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$_Emplace_reallocate@J@?$vector@JV?$allocator@J@std@@@std@@AEAAPEAJQEAJ$$QEAJ@Z @ 0x180199E34 (--$_Emplace_reallocate@J@-$vector@JV-$allocator@J@std@@@std@@AEAAPEAJQEAJ$$QEAJ@Z.c)
 *     ?IncreaseEnteringCriticalOverflowDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18031698C (-IncreaseEnteringCriticalOverflowDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x18032EEC8 (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV-$vector@JV-$allocator@J@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData(__int64 a1, int a2)
{
  char v4; // di
  __int64 v5; // rdx
  __int64 v6; // rdx
  int v7; // eax
  int v8; // ecx
  int v9; // ebx
  __int128 v10; // xmm6
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  __int128 v15; // [rsp+38h] [rbp-29h] BYREF
  _QWORD v16[3]; // [rsp+48h] [rbp-19h] BYREF
  char v17; // [rsp+60h] [rbp-1h]
  __int128 v18; // [rsp+68h] [rbp+7h] BYREF
  __int64 v19; // [rsp+78h] [rbp+17h]
  _QWORD v20[5]; // [rsp+80h] [rbp+1Fh] BYREF
  int v21; // [rsp+C8h] [rbp+67h] BYREF
  int v22; // [rsp+D8h] [rbp+77h] BYREF
  int v23; // [rsp+E0h] [rbp+7Fh] BYREF

  v18 = 0LL;
  v19 = 0LL;
  Microsoft::Diagnostics::SqliteStatement::Bind<>(
    *(_QWORD *)(a1 + 120),
    (Microsoft::Diagnostics::SqliteBoundStatement *)v20);
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v20, (__int64)v16);
  v4 = 1;
  while ( v17 && (unsigned __int64)((__int64)(*((_QWORD *)&v18 + 1) - v18) >> 2) < 0x32 )
  {
    LOBYTE(v5) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v16);
    Microsoft::Diagnostics::TriggerLatency::_from_integral((__int64)&v21, v5);
    LOBYTE(v6) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v16);
    Microsoft::Diagnostics::TriggerPersistence::_from_integral((__int64)&v22, v6);
    v7 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>((__int64)v16);
    if ( (_BYTE)v21 == 2 )
      v8 = 3;
    else
      v8 = (_BYTE)v21 == 1 ? 2 : (_BYTE)v22 == 1;
    if ( v8 > a2 )
      break;
    v23 = v7;
    if ( *((_QWORD *)&v18 + 1) == v19 )
    {
      std::vector<long>::_Emplace_reallocate<long>((__int64 *)&v18, *((__int64 *)&v18 + 1), &v23);
    }
    else
    {
      **((_DWORD **)&v18 + 1) = v7;
      *((_QWORD *)&v18 + 1) += 4LL;
    }
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v16);
    Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v20, (__int64)v16);
  }
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v16);
  if ( (_QWORD)v18 == *((_QWORD *)&v18 + 1)
    || (v9 = Microsoft::Diagnostics::SqliteTable::DeleteTableData(a1, &v18)) == 0 )
  {
    v4 = 0;
  }
  else
  {
    v22 = 0;
    v21 = 0;
    v10 = *(_OWORD *)std::wstring::operator std::wstring_view(qword_1804886D8, v16);
    v11 = sqlite3_wal_checkpoint_v2(**(_QWORD **)(a1 + 8), 0LL, 3LL, &v22, &v21);
    v15 = v10;
    Microsoft::Diagnostics::VerifySqlCall(v11, &v15);
    Microsoft::Diagnostics::HeartBeat::IncreaseEnteringCriticalOverflowDroppedCounter(
      *(Microsoft::Diagnostics::HeartBeat **)(a1 + 32),
      v9,
      v12,
      v13);
  }
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v20);
  std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64 *)&v18);
  return v4;
}
