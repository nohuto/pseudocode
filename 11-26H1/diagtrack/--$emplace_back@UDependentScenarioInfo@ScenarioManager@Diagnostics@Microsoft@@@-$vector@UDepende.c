/*
 * XREFs of ??$emplace_back@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x1802AD26C
 * Callers:
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x1800F24E8 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ??$_Emplace_reallocate@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802AC67C (--$_Emplace_reallocate@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@-$vector@U.c)
 *     ??$construct@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@1@QEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1802ACE04 (--$construct@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@U1234@@-$_Default_all.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>::emplace_back<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  v4 = a1[1];
  if ( v4 == a1[2] )
    return std::vector<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>(
             a1,
             v4,
             a2);
  std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>::construct<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo,Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>(
    (__int64)a1,
    v4,
    a2);
  v5 = a1[1];
  a1[1] = v5 + 40;
  return (char *)v5;
}
