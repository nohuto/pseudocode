/*
 * XREFs of ??$_Emplace_back_with_unused_capacity@U?$pair@U_GUID@@U1@@std@@@?$vector@U?$pair@U_GUID@@U1@@std@@V?$allocator@U?$pair@U_GUID@@U1@@std@@@2@@std@@AEAAAEAU?$pair@U_GUID@@U1@@1@$$QEAU21@@Z @ 0x180291AE4
 * Callers:
 *     ?AddDependentWaitingScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBV?$unordered_set@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@V?$allocator@U_GUID@@@3@@std@@@Z @ 0x180291CEC (-AddDependentWaitingScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@A.c)
 * Callees:
 *     ??$_Construct_in_place@U?$pair@U_GUID@@U1@@std@@U12@@std@@YAXAEAU?$pair@U_GUID@@U1@@0@$$QEAU10@@Z @ 0x1802919BC (--$_Construct_in_place@U-$pair@U_GUID@@U1@@std@@U12@@std@@YAXAEAU-$pair@U_GUID@@U1@@0@$$QEAU10@@.c)
 */

__int64 __fastcall std::vector<std::pair<_GUID,_GUID>>::_Emplace_back_with_unused_capacity<std::pair<_GUID,_GUID>>(
        __int64 a1,
        _OWORD *a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  std::_Construct_in_place<std::pair<_GUID,_GUID>,std::pair<_GUID,_GUID>>(*(_OWORD **)(a1 + 8), a2);
  result = *(_QWORD *)(v2 + 8);
  *(_QWORD *)(v2 + 8) = result + 32;
  return result;
}
