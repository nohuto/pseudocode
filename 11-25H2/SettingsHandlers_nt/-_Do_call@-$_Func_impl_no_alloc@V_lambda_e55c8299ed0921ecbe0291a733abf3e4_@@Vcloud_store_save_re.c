/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@Vcloud_store_save_result@wil@@$$V@std@@EEAA?AVcloud_store_save_result@wil@@XZ @ 0x1802401D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$RunWithTelemetry@V_lambda_7257eba1355171cd3988497fa14e638b_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_7257eba1355171cd3988497fa14e638b_@@@Z @ 0x180236894 (--$RunWithTelemetry@V_lambda_7257eba1355171cd3988497fa14e638b_@@@cloud_store@wil@@CA-AVcloud_sto.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc<_lambda_e55c8299ed0921ecbe0291a733abf3e4_,wil::cloud_store_save_result,>::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  wil::cloud_store::RunWithTelemetry<_lambda_7257eba1355171cd3988497fa14e638b_>(
    a2,
    (const struct DiagnosticsInfo *)(a1 + 8),
    *(_BYTE *)(a1 + 40),
    a1 + 48);
  return a2;
}
