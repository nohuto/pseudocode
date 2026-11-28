/*
 * XREFs of ??$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEBVETWTriggerDef@23@@std@@YAXAEAVETWForwarder@Diagnostics@Microsoft@@AEBVETWTriggerDef@23@@Z @ 0x1802681F8
 * Callers:
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1802682FC (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA-AV-$shared_ptr.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180270C44 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::ETWForwarder *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef const &>(
        Microsoft::Diagnostics::ETWForwarder *a1,
        const struct Microsoft::Diagnostics::ETWTriggerDef *a2)
{
  return Microsoft::Diagnostics::ETWForwarder::ETWForwarder(a1, a2, 0);
}
