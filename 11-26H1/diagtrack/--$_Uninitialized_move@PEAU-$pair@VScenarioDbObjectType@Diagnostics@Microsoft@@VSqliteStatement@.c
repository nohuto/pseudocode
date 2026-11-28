/*
 * XREFs of ??$_Uninitialized_move@PEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@2@@std@@YAPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@0@@Z @ 0x1802B6EA0
 * Callers:
 *     ??$_Emplace_reallocate@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@?$vector@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@2@@std@@AEAAPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@1@QEAU21@$$QEAU21@@Z @ 0x1802B6CC4 (--$_Emplace_reallocate@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@std@@@std@@YAXPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@0@QEAU10@AEAV?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@0@@Z @ 0x1802B6B58 (--$_Destroy_range@V-$allocator@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteState.c)
 *     ??0SqliteStatement@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1802B6FE8 (--0SqliteStatement@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

_WORD *__fastcall std::_Uninitialized_move<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement> *,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>>(
        _WORD *a1,
        _WORD *a2,
        _WORD *a3)
{
  _WORD *v3; // rbx
  _WORD *v5; // r10
  signed __int64 v6; // r11
  signed __int64 v7; // rdi
  __int64 v8; // r10

  v3 = a3;
  v5 = a1;
  if ( a1 != a2 )
  {
    v6 = (char *)a1 - (char *)a3;
    v7 = (char *)a3 - (char *)a1;
    do
    {
      *v3 = *v5;
      Microsoft::Diagnostics::SqliteStatement::SqliteStatement((char *)v5 + v7 + 8, (char *)v5 + v7 + v6 + 8);
      v3 += 28;
      v5 = (_WORD *)(v8 + 56);
    }
    while ( v5 != a2 );
  }
  std::_Destroy_range<std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>>(
    (__int64)v3,
    (__int64)v3);
  return v3;
}
