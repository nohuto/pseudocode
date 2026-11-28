/*
 * XREFs of ??0SqliteStatement@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1802B6FE8
 * Callers:
 *     ??$?0W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@$0A@@?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@QEAA@$$QEAU?$pair@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@34@@1@@Z @ 0x1802B694C (--$-0W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@$0A@@-$pair@V.c)
 *     ??$_Emplace_reallocate@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@?$vector@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@2@@std@@AEAAPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@1@QEAU21@$$QEAU21@@Z @ 0x1802B6CC4 (--$_Emplace_reallocate@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@.c)
 *     ??$_Uninitialized_move@PEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@2@@std@@YAPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@0@@Z @ 0x1802B6EA0 (--$_Uninitialized_move@PEAU-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802B77F0 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::SqliteStatement(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 result; // rax

  *a1 = *a2;
  *a2 = 0LL;
  std::wstring::wstring((__int64)(a1 + 1), (__int64)(a2 + 1));
  result = v3;
  *(_DWORD *)(v3 + 40) = *(_DWORD *)(v2 + 40);
  return result;
}
