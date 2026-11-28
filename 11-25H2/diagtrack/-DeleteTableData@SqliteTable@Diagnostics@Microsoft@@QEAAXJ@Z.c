/*
 * XREFs of ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x180017994
 * Callers:
 *     ?DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x180017370 (-DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@KV?$allocator@K@std@@@std@@@std@@QEAA@XZ @ 0x180016D1C (--1-$_Tidy_guard@V-$vector@KV-$allocator@K@std@@@std@@@std@@QEAA@XZ.c)
 *     ?DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180017AF0 (-DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV-$vector@JV-$allocator@J@std@@@.c)
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x1800189E8 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@YAPEAW4_TDH_IN_TYPE@@AEAV?$allocator@W4_TDH_IN_TYPE@@@0@AEA_K@Z @ 0x18017E438 (--$_Allocate_at_least_helper@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@YAPEAW4_TDH_IN_TYPE@@AEAV-.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqliteTable::DeleteTableData(
        Microsoft::Diagnostics::SqlConnection **this,
        int a2)
{
  _DWORD *v4; // rax
  int v5; // eax
  int v6; // [rsp+20h] [rbp-68h]
  wil::ResultException *v7; // [rsp+20h] [rbp-68h] BYREF
  __int128 v8; // [rsp+30h] [rbp-58h] BYREF
  _DWORD *v9; // [rsp+40h] [rbp-48h]
  _BYTE v10[56]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v13; // [rsp+98h] [rbp+10h] BYREF
  int v14; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+20h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  v15 = 1LL;
  try
  {
    v4 = (_DWORD *)std::_Allocate_at_least_helper<std::allocator<enum _TDH_IN_TYPE>>();
    *(_QWORD *)&v8 = v4;
    v9 = v4 + 1;
    *v4 = a2;
    *((_QWORD *)&v8 + 1) = v4 + 1;
    v15 = 0LL;
    std::_Tidy_guard<std::vector<unsigned long>>::~_Tidy_guard<std::vector<unsigned long>>(&v15);
    Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl(this, &v8);
    std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>(&v8);
  }
  catch ( wil::ResultException *v7 )
  {
    if ( *((_DWORD *)v7 + 8) == -2018574323 )
    {
      LODWORD(v15) = 0;
      v5 = Microsoft::Diagnostics::SqlConnection::CheckpointDb(this[1], (int *)&v15, &v14);
      if ( v5 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1BF,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
          (const char *)(unsigned int)v5,
          v6);
      *(_QWORD *)&v8 = &v13;
      *((_QWORD *)&v8 + 1) = (char *)&v13 + 4;
      std::vector<long>::vector<long>(v10, &v8);
      Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl(this, v10);
      std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>(v10);
      return;
    }
    throw;
  }
}
