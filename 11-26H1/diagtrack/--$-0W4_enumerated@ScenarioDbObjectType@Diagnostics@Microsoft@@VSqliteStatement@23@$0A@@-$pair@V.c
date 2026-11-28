/*
 * XREFs of ??$?0W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@$0A@@?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@QEAA@$$QEAU?$pair@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@34@@1@@Z @ 0x1802B694C
 * Callers:
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802B77F0 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??0SqliteStatement@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1802B6FE8 (--0SqliteStatement@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

__int64 __fastcall std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>(
        _WORD *a1,
        _WORD *a2)
{
  __int64 v2; // r10

  *a1 = *a2;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement(a1 + 4, a2 + 4);
  return v2;
}
