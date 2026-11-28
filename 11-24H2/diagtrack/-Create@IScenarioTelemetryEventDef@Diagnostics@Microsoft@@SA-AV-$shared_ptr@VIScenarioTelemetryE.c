/*
 * XREFs of ?Create@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@VScenarioTelemetryEventType@23@@Z @ 0x1802952A8
 * Callers:
 *     ?ParseTelemetryEvents@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802911DC (-ParseTelemetryEvents@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsi.c)
 *     ??$GetScenarioObjectByHash@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180292270 (--$GetScenarioObjectByHash@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@ScenarioObjectCac.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@VDerivedTelemetryEventDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVDerivedTelemetryEventDef@Diagnostics@Microsoft@@@Z @ 0x180294DE8 (--$_Construct_in_place@VDerivedTelemetryEventDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVDerivedT.c)
 *     _Microsoft::Diagnostics::IScenarioTelemetryEventDef::Create_::_2_::_lambda_1_::operator() @ 0x180294FAC (_Microsoft--Diagnostics--IScenarioTelemetryEventDef--Create_--_2_--_lambda_1_--operator().c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::IScenarioTelemetryEventDef::Create(_QWORD *a1, char a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _DWORD *v5; // [rsp+50h] [rbp+18h]

  if ( a2 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x30,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariotelemetryeventdef.cpp",
      (const char *)0x80070057LL);
    *a1 = 0LL;
    a1[1] = 0LL;
  }
  else
  {
    v5 = operator new(0x148uLL);
    *(_OWORD *)v5 = 0LL;
    v5[2] = 1;
    v5[3] = 1;
    *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::DerivedTelemetryEventDef>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::DerivedTelemetryEventDef,>((Microsoft::Diagnostics::DerivedTelemetryEventDef *)(v5 + 4));
    *a1 = v5 + 4;
    a1[1] = v5;
  }
  Microsoft::Diagnostics::IScenarioTelemetryEventDef::Create_::_2_::_lambda_1_::operator()();
  return a1;
}
