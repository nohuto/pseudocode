/*
 * XREFs of ??0_lambda_dc4921c5914f1dac0ac69065375e73ef_@@QEAA@$$QEAU?$com_ptr@UIAgileReference@impl@winrt@@@winrt@@AEBUguid@2@@Z @ 0x1800DB47C
 * Callers:
 *     ??$make_agile_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@@impl@winrt@@YA?AUAsyncActionCompletedHandler@Foundation@Windows@1@AEBU2341@@Z @ 0x1800DAE38 (--$make_agile_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@@impl@winrt@@YA-AU.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _lambda_dc4921c5914f1dac0ac69065375e73ef_::_lambda_dc4921c5914f1dac0ac69065375e73ef_(
        __int64 a1,
        __int64 *a2,
        _OWORD *a3)
{
  __int64 v3; // rax
  __int64 result; // rax

  v3 = *a2;
  *a2 = 0LL;
  *(_QWORD *)a1 = v3;
  result = a1;
  *(_OWORD *)(a1 + 8) = *a3;
  return result;
}
