/*
 * XREFs of _Microsoft::Diagnostics::ScenarioDef::ParseFromXml_::_3_::_lambda_1_::operator() @ 0x1801E7FF4
 * Callers:
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800EC670 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::ScenarioDef::ParseFromXml_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScenarioDef::ParseFromXml_::_3_::_lambda_1___ @ 0x1801F5FD8 (wil--details--lambda_call__Microsoft--Diagnostics--ScenarioDef--ParseFromXml_--_3_--_lambda_1___.c)
 * Callees:
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x18005B6A0 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ?shrink_to_fit@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800A88EC (-shrink_to_fit@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 *     ??$_Reallocate@$00@?$vector@JV?$allocator@J@std@@@std@@AEAAXAEA_K@Z @ 0x1802C7A88 (--$_Reallocate@$00@-$vector@JV-$allocator@J@std@@@std@@AEAAXAEA_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseFromXml_::_3_::_lambda_1_::operator()(__int64 a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)(*(_QWORD *)a1 + 528LL);
  v3 = v2[1];
  if ( v3 != v2[2] )
  {
    if ( *v2 == v3 )
    {
      std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>(v2);
    }
    else
    {
      v5 = (v3 - *v2) >> 2;
      std::vector<long>::_Reallocate<1>(v2, &v5);
    }
  }
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit((_QWORD *)(*(_QWORD *)a1 + 584LL));
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit((_QWORD *)(*(_QWORD *)a1 + 608LL));
  return std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit((_QWORD *)(*(_QWORD *)a1 + 632LL));
}
