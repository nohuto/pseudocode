/*
 * XREFs of ?Create@IConfigurationDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIConfigurationDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802946F8
 * Callers:
 *     ?ParseConfigurations@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18028F670 (-ParseConfigurations@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BE0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$make_shared@VDScriptConfigurationDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VDScriptConfigurationDef@Diagnostics@Microsoft@@@0@XZ @ 0x18029439C (--$make_shared@VDScriptConfigurationDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VDScri.c)
 *     _Microsoft::Diagnostics::IConfigurationDef::Create_::_2_::_lambda_1_::operator() @ 0x180294484 (_Microsoft--Diagnostics--IConfigurationDef--Create_--_2_--_lambda_1_--operator().c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::IConfigurationDef::Create(_QWORD *a1, __int128 *a2)
{
  const char *v3; // r9
  _QWORD *v4; // rax
  __int128 v6; // [rsp+30h] [rbp-48h] BYREF
  __int128 v7; // [rsp+40h] [rbp-38h] BYREF
  __int128 v8; // [rsp+50h] [rbp-28h]
  char v9; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v8 = *a2;
  v9 = 1;
  v6 = v8;
  v7 = *(_OWORD *)&off_18039DDB0;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v7, (__int64 *)&v6) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x3D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\configurationdef.cpp",
      v3);
  v4 = std::make_shared<Microsoft::Diagnostics::DScriptConfigurationDef,>(&v7);
  *a1 = *v4;
  a1[1] = v4[1];
  *v4 = 0LL;
  v4[1] = 0LL;
  if ( *((_QWORD *)&v7 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v7 + 1));
  v9 = 0;
  Microsoft::Diagnostics::IConfigurationDef::Create_::_2_::_lambda_1_::operator()();
  return a1;
}
