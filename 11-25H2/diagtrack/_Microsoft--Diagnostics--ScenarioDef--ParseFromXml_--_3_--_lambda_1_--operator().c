/*
 * XREFs of _Microsoft::Diagnostics::ScenarioDef::ParseFromXml_::_3_::_lambda_1_::operator() @ 0x18018567C
 * Callers:
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800DF080 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::ScenarioDef::ParseFromXml_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScenarioDef::ParseFromXml_::_3_::_lambda_1___ @ 0x18018FEA0 (wil--details--lambda_call__Microsoft--Diagnostics--ScenarioDef--ParseFromXml_--_3_--_lambda_1___.c)
 * Callees:
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x1800189E8 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ?shrink_to_fit@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800E3298 (-shrink_to_fit@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 *     ??$_Reallocate@$0A@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXAEA_K@Z @ 0x18028CAC0 (--$_Reallocate@$0A@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXAEA_K.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioDef::ParseFromXml_::_3_::_lambda_1_::operator()(__int64 a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_QWORD *)(*(_QWORD *)a1 + 528LL);
  v3 = v2[1];
  if ( v3 != v2[2] )
  {
    if ( *v2 == v3 )
    {
      std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64)v2);
    }
    else
    {
      v4 = (v3 - *v2) >> 2;
      std::vector<enum _TDH_IN_TYPE>::_Reallocate<0>(v2, &v4);
    }
  }
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit((_QWORD *)(*(_QWORD *)a1 + 584LL));
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit((_QWORD *)(*(_QWORD *)a1 + 608LL));
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit((_QWORD *)(*(_QWORD *)a1 + 632LL));
}
