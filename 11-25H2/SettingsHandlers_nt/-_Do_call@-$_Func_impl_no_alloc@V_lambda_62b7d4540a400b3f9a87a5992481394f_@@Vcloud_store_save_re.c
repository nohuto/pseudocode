/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@Vcloud_store_save_result@wil@@$$V@std@@EEAA?AVcloud_store_save_result@wil@@XZ @ 0x18026C960
 * Callers:
 *     <none>
 * Callees:
 *     ??$RunWithTelemetry@V_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@@Z @ 0x18026198C (--$RunWithTelemetry@V_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@@cloud_store@wil@@CA-AVcloud_sto.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc<_lambda_62b7d4540a400b3f9a87a5992481394f_,wil::cloud_store_save_result,>::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  wil::cloud_store::RunWithTelemetry<_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_>(
    a2,
    (const struct DiagnosticsInfo *)(a1 + 8),
    *(_BYTE *)(a1 + 40),
    a1 + 48);
  return a2;
}
