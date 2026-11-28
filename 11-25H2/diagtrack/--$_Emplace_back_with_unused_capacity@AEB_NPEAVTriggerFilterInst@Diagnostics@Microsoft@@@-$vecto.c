/*
 * XREFs of ??$_Emplace_back_with_unused_capacity@AEB_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAAEAU?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@1@AEB_N$$QEAPEAVTriggerFilterInst@Diagnostics@Microsoft@@@Z @ 0x180154158
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800811F8 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 * Callees:
 *     ??$_Construct_in_place@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@AEB_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@YAXAEAU?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@0@AEB_N$$QEAPEAVTriggerFilterInst@Diagnostics@Microsoft@@@Z @ 0x1802741B0 (--$_Construct_in_place@U-$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@AEB_NPEAVTri.c)
 */

__int64 __fastcall std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>::_Emplace_back_with_unused_capacity<bool const &,Microsoft::Diagnostics::TriggerFilterInst *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  std::_Construct_in_place<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>,bool const &,Microsoft::Diagnostics::TriggerFilterInst *>(
    *(_QWORD *)(a1 + 8),
    a2,
    a3,
    a1);
  result = *(_QWORD *)(v3 + 8);
  *(_QWORD *)(v3 + 8) = result + 16;
  return result;
}
