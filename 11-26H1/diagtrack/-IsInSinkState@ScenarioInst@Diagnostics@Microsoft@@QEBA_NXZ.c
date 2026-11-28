/*
 * XREFs of ?IsInSinkState@ScenarioInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800F4894
 * Callers:
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180038FDC (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800F4338 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::ScenarioInst::IsInSinkState(Microsoft::Diagnostics::ScenarioInst *this)
{
  char v1; // cl
  bool result; // al

  v1 = *(_BYTE *)(*((_QWORD *)this + 6) + 72LL);
  result = 1;
  if ( v1 != -5 && (unsigned __int8)(v1 + 4) > 1u )
    return 0;
  return result;
}
