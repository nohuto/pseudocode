/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802AD4C4
 * Callers:
 *     _std::_Uninitialized_move_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo___std::allocator_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo____::_1_::dtor$0 @ 0x1803840D0 (_std--_Uninitialized_move_Microsoft--Diagnostics--ScenarioManager--DependentScenarioInfo___std--.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>::~_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(
        Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo **a1)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(*a1, a1[1]);
}
