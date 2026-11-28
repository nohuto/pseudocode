/*
 * XREFs of wil::details::ThreadFailureCallbackFn__Microsoft::Diagnostics::ScenarioXmlLoader::LoadScenario_::_33_::_lambda_1___::NotifyFailure @ 0x1802CCD50
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@AEBUFailureInfo@wil@@@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@AEAAPEAUFailureInfo@wil@@QEAU23@AEBU23@@Z @ 0x1802CCB00 (--$_Emplace_reallocate@AEBUFailureInfo@wil@@@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInf.c)
 */

char __fastcall wil::details::ThreadFailureCallbackFn__Microsoft::Diagnostics::ScenarioXmlLoader::LoadScenario_::_33_::_lambda_1___::NotifyFailure(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rcx
  _OWORD *v4; // rdx
  _OWORD *v5; // rdx

  v3 = *(_QWORD **)(a1 + 56);
  v4 = (_OWORD *)v3[1];
  if ( v4 == (_OWORD *)v3[2] )
  {
    std::vector<wil::FailureInfo>::_Emplace_reallocate<wil::FailureInfo const &>(v3, (__int64)v4, (__int128 *)a2);
  }
  else
  {
    *v4 = *(_OWORD *)a2;
    v4[1] = *(_OWORD *)(a2 + 16);
    v4[2] = *(_OWORD *)(a2 + 32);
    v4[3] = *(_OWORD *)(a2 + 48);
    v4[4] = *(_OWORD *)(a2 + 64);
    v4[5] = *(_OWORD *)(a2 + 80);
    v4[6] = *(_OWORD *)(a2 + 96);
    v5 = v4 + 8;
    *(v5 - 1) = *(_OWORD *)(a2 + 112);
    *v5 = *(_OWORD *)(a2 + 128);
    *((_QWORD *)v5 + 2) = *(_QWORD *)(a2 + 144);
    v3[1] += 152LL;
  }
  return 0;
}
