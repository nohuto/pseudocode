/*
 * XREFs of ??$_Emplace_back_with_unused_capacity@AEBUFailureInfo@wil@@@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@AEAAAEAUFailureInfo@wil@@AEBU23@@Z @ 0x180292E68
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__Microsoft::Diagnostics::ScenarioXmlLoader::LoadScenario_::_33_::_lambda_1___::NotifyFailure @ 0x180293080 (wil--details--ThreadFailureCallbackFn__Microsoft--Diagnostics--ScenarioXmlLoader--L_ea_180293080.c)
 * Callees:
 *     ??$_Construct_in_place@UFailureInfo@wil@@AEBU12@@std@@YAXAEAUFailureInfo@wil@@AEBU12@@Z @ 0x180292E08 (--$_Construct_in_place@UFailureInfo@wil@@AEBU12@@std@@YAXAEAUFailureInfo@wil@@AEBU12@@Z.c)
 */

__int64 __fastcall std::vector<wil::FailureInfo>::_Emplace_back_with_unused_capacity<wil::FailureInfo const &>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  std::_Construct_in_place<wil::FailureInfo,wil::FailureInfo const &>(*(_OWORD **)(a1 + 8), a2);
  result = *(_QWORD *)(v2 + 8);
  *(_QWORD *)(v2 + 8) = result + 152;
  return result;
}
