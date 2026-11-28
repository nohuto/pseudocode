/*
 * XREFs of ??$emplace_back@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@1@$$QEAV21@@Z @ 0x1802B56F8
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x180039450 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     ??$_Emplace_reallocate@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x180174B90 (--$_Emplace_reallocate@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@-$vector@V-$sha.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx

  v3 = a1[1];
  if ( v3 == a1[2] )
    return std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>(
             a1,
             (char *)v3,
             a2);
  *(_QWORD *)v3 = 0LL;
  *(_QWORD *)(v3 + 8) = 0LL;
  *(_QWORD *)v3 = *a2;
  *(_QWORD *)(v3 + 8) = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  v4 = a1[1];
  a1[1] = v4 + 16;
  return (_QWORD *)v4;
}
