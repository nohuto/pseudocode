/*
 * XREFs of ??$_Destroy_range@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801FBBC8
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180087870 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 *     ??$_Uninitialized_copy@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@PEAU1234@00AEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@0@@Z @ 0x1802ACCFC (--$_Uninitialized_copy@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@PEAU1234.c)
 *     ??$_Uninitialized_move@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@0@@Z @ 0x1802ACD98 (--$_Uninitialized_move@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V-$alloc.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802AD4C4 (--1-$_Uninitialized_backout_al@V-$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@M.c)
 *     ??1?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802AD528 (--1-$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V-$allocator@UDependen.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802AD5C0 (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1_Reallocation_guard@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802AD9D4 (--1_Reallocation_guard@-$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V-.c)
 *     ?_Change_array@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@_K1@Z @ 0x1802B09FC (-_Change_array@-$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V-$allocat.c)
 * Callees:
 *     ??1DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802AD590 (--1DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(
        Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *this,
        Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *a2)
{
  Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo::~DependentScenarioInfo(v3);
      v3 = (Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)((char *)v3 + 40);
    }
    while ( v3 != a2 );
  }
}
