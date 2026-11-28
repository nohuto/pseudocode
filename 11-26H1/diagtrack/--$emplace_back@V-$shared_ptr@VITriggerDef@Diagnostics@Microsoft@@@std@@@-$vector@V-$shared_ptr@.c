/*
 * XREFs of ??$emplace_back@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@@Z @ 0x1802C7BF4
 * Callers:
 *     ?ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180100464 (-ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 * Callees:
 *     ??$_Emplace_reallocate@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@@Z @ 0x1800F0F94 (--$_Emplace_reallocate@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shar.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx

  v3 = a1[1];
  if ( v3 == a1[2] )
    return std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>(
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
