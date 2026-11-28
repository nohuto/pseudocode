/*
 * XREFs of ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801123D4
 * Callers:
 *     ??$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18007D7BC (--$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 *     ?ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180187B60 (-ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BE0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x180112548 (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerDef@D.c)
 *     ??$make_shared@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTimeTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801125C8 (--$make_shared@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTimeTriggerDef.c)
 *     _Microsoft::Diagnostics::ITriggerDef::Create_::_2_::_lambda_1_::operator() @ 0x18011263C (_Microsoft--Diagnostics--ITriggerDef--Create_--_2_--_lambda_1_--operator().c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18017B6BC (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$make_shared@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSyntheticTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x1802B99AC (--$make_shared@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSynthetic.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::ITriggerDef::Create(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // r8
  _QWORD *v6; // rax
  std::_Ref_count_base *v7; // rcx
  unsigned __int64 v9; // rsi
  __int64 v10; // r8
  _QWORD *v11; // rax
  unsigned int v12; // [rsp+20h] [rbp-40h]
  _QWORD *v13; // [rsp+28h] [rbp-38h] BYREF
  char v14; // [rsp+30h] [rbp-30h]
  std::_Ref_count_base *v15[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v16; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v13 = a2;
  v14 = 1;
  v4 = a2[1];
  v5 = v4;
  if ( v4 >= 0xA )
    v5 = 10LL;
  if ( !(unsigned int)_o__wcsnicmp(L"etwtrigger", *a2, v5) && 10 == (_DWORD)v4 )
  {
    v6 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,>(v15);
LABEL_6:
    *a1 = *v6;
    a1[1] = v6[1];
    *v6 = 0LL;
    v6[1] = 0LL;
    v7 = v15[1];
    goto LABEL_7;
  }
  v9 = a2[1];
  v10 = v9;
  if ( v9 >= 0xB )
    v10 = 11LL;
  if ( !(unsigned int)_o__wcsnicmp(L"timetrigger", *a2, v10) && 11 == (_DWORD)v9 )
  {
    v6 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::TimeTriggerDef,>(v15);
    goto LABEL_6;
  }
  *(_OWORD *)v15 = *(_OWORD *)a2;
  v16 = *(_OWORD *)&off_18039EAC0;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v16, (__int64 *)v15) )
  {
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)0x22,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerdef.cpp",
      (const char *)0x490,
      v12);
    *a1 = 0LL;
    a1[1] = 0LL;
    return a1;
  }
  v11 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SyntheticTriggerDef,>(&v16);
  *a1 = *v11;
  a1[1] = v11[1];
  *v11 = 0LL;
  v11[1] = 0LL;
  v7 = (std::_Ref_count_base *)*((_QWORD *)&v16 + 1);
LABEL_7:
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  v14 = 0;
  Microsoft::Diagnostics::ITriggerDef::Create_::_2_::_lambda_1_::operator()(&v13);
  return a1;
}
