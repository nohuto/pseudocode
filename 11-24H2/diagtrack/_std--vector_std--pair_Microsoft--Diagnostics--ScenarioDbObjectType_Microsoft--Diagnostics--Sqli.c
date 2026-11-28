/*
 * XREFs of _std::vector_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_Microsoft::Diagnostics::SqliteStatement__std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_Microsoft::Diagnostics::SqliteStatement_____::_Emplace_reallocate_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_Microsoft::Diagnostics::SqliteStatement____::_1_::catch$0 @ 0x180371BDB
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@std@@@std@@YAXPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@0@QEAU10@AEAV?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@0@@Z @ 0x18027FDC0 (--$_Destroy_range@V-$allocator@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteState.c)
 */

void __fastcall __noreturn std::vector_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_Microsoft::Diagnostics::SqliteStatement__std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_Microsoft::Diagnostics::SqliteStatement_____::_Emplace_reallocate_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_Microsoft::Diagnostics::SqliteStatement____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>>(
    *(_QWORD *)(a2 + 112),
    *(_QWORD *)(a2 + 136));
  std::_Deallocate<16,0>(*(char **)(a2 + 32), (const struct std::nothrow_t *)(56LL * *(_QWORD *)(a2 + 120)));
  throw;
}
