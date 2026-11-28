/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::ScenarioStateModelDef::ParseFromBinary_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScenarioStateModelDef::ParseFromBinary_::_2_::_lambda_1___ @ 0x1800A9068
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::ParseFromBinary_::_1_::dtor$0 @ 0x18036B2AB (_Microsoft--Diagnostics--ScenarioStateModelDef--ParseFromBinary_--_1_--dtor$0.c)
 * Callees:
 *     ?shrink_to_fit@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800A88EC (-shrink_to_fit@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::ScenarioStateModelDef::ParseFromBinary_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScenarioStateModelDef::ParseFromBinary_::_2_::_lambda_1___(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit((_QWORD *)(*(_QWORD *)a1 + 24LL));
    return std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit((_QWORD *)(*(_QWORD *)a1 + 48LL));
  }
  return result;
}
