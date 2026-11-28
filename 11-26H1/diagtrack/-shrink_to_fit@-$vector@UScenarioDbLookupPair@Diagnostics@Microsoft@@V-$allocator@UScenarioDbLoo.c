/*
 * XREFs of ?shrink_to_fit@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800A88EC
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::ScenarioDef::ParseFromBinary_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScenarioDef::ParseFromBinary_::_2_::_lambda_1___ @ 0x1800A3FE0 (wil--details--lambda_call__Microsoft--Diagnostics--ScenarioDef--ParseFromBinary_--_2_--_lambda_1.c)
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A8060 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::ScenarioStateModelDef::ParseFromBinary_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScenarioStateModelDef::ParseFromBinary_::_2_::_lambda_1___ @ 0x1800A9068 (wil--details--lambda_call__Microsoft--Diagnostics--ScenarioStateModelDef--ParseFromBinary_--_2_-.c)
 *     ?ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E2700 (-ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800EC670 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ParseFromXml_::_3_::_lambda_1_::operator() @ 0x1801E7FF4 (_Microsoft--Diagnostics--ScenarioDef--ParseFromXml_--_3_--_lambda_1_--operator().c)
 * Callees:
 *     ??$_Reallocate@$00@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEA_K@Z @ 0x1802C668C (--$_Reallocate@$00@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioD.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  result = a1[1];
  if ( result != a1[2] )
  {
    if ( *a1 == result )
    {
      return std::vector<std::wstring_view>::~vector<std::wstring_view>();
    }
    else
    {
      v2 = (result - *a1) >> 4;
      return std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Reallocate<1>(a1, &v2);
    }
  }
  return result;
}
