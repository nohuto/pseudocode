/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::ScenarioDef::ParseFromBinary_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScenarioDef::ParseFromBinary_::_2_::_lambda_1___ @ 0x1800A3FE0
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A40B0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ParseFromBinary_::_1_::dtor$0 @ 0x18036B299 (_Microsoft--Diagnostics--ScenarioDef--ParseFromBinary_--_1_--dtor$0.c)
 * Callees:
 *     ?shrink_to_fit@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800A88EC (-shrink_to_fit@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::ScenarioDef::ParseFromBinary_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScenarioDef::ParseFromBinary_::_2_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit(*(_QWORD *)a1 + 584LL);
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit(*(_QWORD *)a1 + 608LL);
    return std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit(*(_QWORD *)a1 + 632LL);
  }
  return result;
}
