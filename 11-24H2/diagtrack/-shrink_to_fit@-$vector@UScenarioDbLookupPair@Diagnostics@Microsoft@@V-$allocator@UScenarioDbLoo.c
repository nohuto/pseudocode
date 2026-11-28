/*
 * XREFs of ?shrink_to_fit@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800E32B8
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioDef::ParseFromBinary_::_2_::_lambda_1_::operator() @ 0x18005D8B8 (_Microsoft--Diagnostics--ScenarioDef--ParseFromBinary_--_2_--_lambda_1_--operator().c)
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800DF0A0 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::ScenarioDef::ParseFromBinary_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScenarioDef::ParseFromBinary_::_2_::_lambda_1___ @ 0x1800E322C (wil--details--lambda_call__Microsoft--Diagnostics--ScenarioDef--ParseFromBinary_--_2_--_lambda_1.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::ScenarioStateModelDef::ParseFromBinary_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScenarioStateModelDef::ParseFromBinary_::_2_::_lambda_1___ @ 0x1800E327C (wil--details--lambda_call__Microsoft--Diagnostics--ScenarioStateModelDef--ParseFromBinary_--_2_-.c)
 *     ?ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E3F20 (-ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ParseFromXml_::_3_::_lambda_1_::operator() @ 0x1801857DC (_Microsoft--Diagnostics--ScenarioDef--ParseFromXml_--_3_--_lambda_1_--operator().c)
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18028DAE0 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 * Callees:
 *     ??$_Reallocate@$00@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEA_K@Z @ 0x18028D818 (--$_Reallocate@$00@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioD.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1[1];
  if ( v1 != a1[2] )
  {
    if ( *a1 == v1 )
    {
      std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)a1);
    }
    else
    {
      v2 = (v1 - *a1) >> 4;
      std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Reallocate<1>(a1, &v2);
    }
  }
}
