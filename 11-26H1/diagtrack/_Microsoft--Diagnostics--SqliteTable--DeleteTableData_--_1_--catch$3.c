/*
 * XREFs of _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::catch$3 @ 0x1803712B9
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x18005B6A0 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ??0?$vector@JV?$allocator@J@std@@@std@@QEAA@V?$initializer_list@J@1@AEBV?$allocator@J@1@@Z @ 0x180167698 (--0-$vector@JV-$allocator@J@std@@@std@@QEAA@V-$initializer_list@J@1@AEBV-$allocator@J@1@@Z.c)
 *     ?DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180171FC8 (-DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV-$vector@JV-$allocator@J@std@@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckpointDb@SqlConnection@Diagnostics@Microsoft@@QEAAJAEAH0@Z @ 0x1801FBF14 (-CheckpointDb@SqlConnection@Diagnostics@Microsoft@@QEAAJAEAH0@Z.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::catch_3(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  int v4; // eax
  __int64 v5; // r8
  int v7; // [rsp+20h] [rbp-18h]

  if ( *(_DWORD *)(*(_QWORD *)(a2 + 32) + 32LL) != -2018574323 )
    throw;
  *(_DWORD *)(a2 + 168) = 0;
  *(_DWORD *)(a2 + 160) = 0;
  v3 = *(_QWORD *)(a2 + 144);
  v4 = Microsoft::Diagnostics::SqlConnection::CheckpointDb(
         *(Microsoft::Diagnostics::SqlConnection **)(v3 + 8),
         (int *)(a2 + 168),
         (int *)(a2 + 160));
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      *(wil::details::in1diag3 **)(a2 + 136),
      (void *)0x1BF,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
      (const char *)(unsigned int)v4,
      v7);
  *(_DWORD *)(a2 + 152) = *(_DWORD *)(a2 + 152);
  *(_QWORD *)(a2 + 48) = a2 + 152;
  *(_QWORD *)(a2 + 56) = a2 + 156;
  *(_OWORD *)(a2 + 48) = *(_OWORD *)(a2 + 48);
  std::vector<long>::vector<long>((_QWORD *)(a2 + 80), (__int64 *)(a2 + 48), v5);
  Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl((_QWORD *)v3, (int **)(a2 + 80));
  std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64 *)(a2 + 80));
  return 0LL;
}
