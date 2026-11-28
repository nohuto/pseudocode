/*
 * XREFs of _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash_::_1_::dtor$3 @ 0x1803552FA
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@QEAA@XZ @ 0x18014E670 (--1-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::vector<std::pair<unsigned long,unsigned long>>::~vector<std::pair<unsigned long,unsigned long>>(*(__int64 **)(a2 + 136));
  }
}
