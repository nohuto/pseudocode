/*
 * XREFs of ?CheckpointDb@SqlConnection@Diagnostics@Microsoft@@QEAAJAEAH0@Z @ 0x1801FBF14
 * Callers:
 *     ?OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801B5580 (-OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::catch$3 @ 0x1803712B9 (_Microsoft--Diagnostics--SqliteTable--DeleteTableData_--_1_--catch$3.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::catch$0 @ 0x18038B58F (_Microsoft--Diagnostics--SqliteTable--DeleteTableData_--_1_--catch$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::SqlConnection::CheckpointDb(
        Microsoft::Diagnostics::SqlConnection *this,
        int *a2,
        int *a3)
{
  __int64 result; // rax

  result = sqlite3_wal_checkpoint_v2(*(_QWORD *)this, 0LL, 3LL, a2, a3);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x87AF0000;
  return result;
}
