/*
 * XREFs of ?Create@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@VScenarioTelemetryEventType@23@@Z @ 0x1802CD5C4
 * Callers:
 *     ?ParseTelemetryEvents@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802C9A14 (-ParseTelemetryEvents@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsi.c)
 *     ??$GetScenarioObjectByHash@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1802CAA44 (--$GetScenarioObjectByHash@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@ScenarioObjectCac.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VDerivedTelemetryEventDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1802CD02C (--$-0$$V@-$_Ref_count_obj2@VDerivedTelemetryEventDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::IScenarioTelemetryEventDef::Create_::_2_::_lambda_1_::operator() @ 0x1802CD28C (_Microsoft--Diagnostics--IScenarioTelemetryEventDef--Create_--_2_--_lambda_1_--operator().c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::IScenarioTelemetryEventDef::Create(_QWORD *a1, char a2)
{
  __int64 v3; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v6; // [rsp+50h] [rbp+18h]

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
    v6 = operator new(0x148uLL);
    v3 = std::_Ref_count_obj2<Microsoft::Diagnostics::DerivedTelemetryEventDef>::_Ref_count_obj2<Microsoft::Diagnostics::DerivedTelemetryEventDef>((__int64)v6);
    *a1 = v3 + 16;
    a1[1] = v3;
  }
  Microsoft::Diagnostics::IScenarioTelemetryEventDef::Create_::_2_::_lambda_1_::operator()();
  return a1;
}
