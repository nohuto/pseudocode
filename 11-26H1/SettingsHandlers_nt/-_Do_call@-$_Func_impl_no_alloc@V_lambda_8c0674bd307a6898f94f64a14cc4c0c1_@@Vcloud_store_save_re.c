/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@Vcloud_store_save_result@wil@@$$V@std@@EEAA?AVcloud_store_save_result@wil@@XZ @ 0x180215660
 * Callers:
 *     <none>
 * Callees:
 *     ??$RunWithTelemetry@V_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@@Z @ 0x180209C6C (--$RunWithTelemetry@V_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@@cloud_store@wil@@CA-AVcloud_sto.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc<_lambda_8c0674bd307a6898f94f64a14cc4c0c1_,wil::cloud_store_save_result,>::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  wil::cloud_store::RunWithTelemetry<_lambda_f84fb04c7c7dffe12c28f87308c7b26e_>(
    a2,
    (const struct DiagnosticsInfo *)(a1 + 8),
    *(_BYTE *)(a1 + 40),
    a1 + 48);
  return a2;
}
