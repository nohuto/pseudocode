/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_result@wil@@$$V@std@@EEAA?AVcloud_store_save_result@wil@@XZ @ 0x18014A0F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$RunWithTelemetry@V_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@@Z @ 0x180144EEC (--$RunWithTelemetry@V_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@@cloud_store@wil@@CA-AVcloud_sto.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc<_lambda_488a2379e7ac30262845dd5c45e1054b_,wil::cloud_store_save_result,>::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  wil::cloud_store::RunWithTelemetry<_lambda_fb44d0920ac0e1870d6ed40e337554fa_>(
    a2,
    (const struct DiagnosticsInfo *)(a1 + 8),
    *(_BYTE *)(a1 + 40),
    a1 + 48);
  return a2;
}
