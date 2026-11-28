/*
 * XREFs of ?Create@IConfigurationDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIConfigurationDef@Diagnostics@Microsoft@@@std@@VConfigurationType@23@@Z @ 0x180292BB8
 * Callers:
 *     ??$GetScenarioObjectByHash@VIConfigurationDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18018F9FC (--$GetScenarioObjectByHash@VIConfigurationDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagno.c)
 *     ??$GetScenarioObjectByHash@VDScriptConfigurationDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVDScriptConfigurationDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180279E9C (--$GetScenarioObjectByHash@VDScriptConfigurationDef@Diagnostics@Microsoft@@@ScenarioObjectCache@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$make_shared@VDScriptConfigurationDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VDScriptConfigurationDef@Diagnostics@Microsoft@@@0@XZ @ 0x1802927BC (--$make_shared@VDScriptConfigurationDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VDScri.c)
 *     _Microsoft::Diagnostics::IConfigurationDef::Create_::_2_::_lambda_1_::operator()_0 @ 0x180292900 (_Microsoft--Diagnostics--IConfigurationDef--Create_--_2_--_lambda_1_--operator()_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::IConfigurationDef::Create(_QWORD *a1, char a2, __int64 a3, const char *a4)
{
  _QWORD *v5; // rax
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a2 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x21,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\configurationdef.cpp",
      a4);
  v5 = std::make_shared<Microsoft::Diagnostics::DScriptConfigurationDef,>(&v7);
  *a1 = *v5;
  a1[1] = v5[1];
  *v5 = 0LL;
  v5[1] = 0LL;
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  Microsoft::Diagnostics::IConfigurationDef::Create_::_2_::_lambda_1_::operator()_0();
  return a1;
}
