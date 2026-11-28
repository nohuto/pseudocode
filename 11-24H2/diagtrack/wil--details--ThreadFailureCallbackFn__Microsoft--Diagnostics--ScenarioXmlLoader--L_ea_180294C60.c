/*
 * XREFs of wil::details::ThreadFailureCallbackFn__Microsoft::Diagnostics::ScenarioXmlLoader::LoadScenario_::_33_::_lambda_1___::NotifyFailure @ 0x180294C60
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_back_with_unused_capacity@AEBUFailureInfo@wil@@@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@AEAAAEAUFailureInfo@wil@@AEBU23@@Z @ 0x180294A48 (--$_Emplace_back_with_unused_capacity@AEBUFailureInfo@wil@@@-$vector@UFailureInfo@wil@@V-$alloca.c)
 *     ??$_Emplace_reallocate@AEBUFailureInfo@wil@@@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@AEAAPEAUFailureInfo@wil@@QEAU23@AEBU23@@Z @ 0x180294A74 (--$_Emplace_reallocate@AEBUFailureInfo@wil@@@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInf.c)
 */

char __fastcall wil::details::ThreadFailureCallbackFn__Microsoft::Diagnostics::ScenarioXmlLoader::LoadScenario_::_33_::_lambda_1___::NotifyFailure(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 56);
  if ( *(_QWORD *)(v2 + 8) == *(_QWORD *)(v2 + 16) )
    std::vector<wil::FailureInfo>::_Emplace_reallocate<wil::FailureInfo const &>(v2, *(_BYTE **)(v2 + 8), a2);
  else
    std::vector<wil::FailureInfo>::_Emplace_back_with_unused_capacity<wil::FailureInfo const &>(v2, a2);
  return 0;
}
