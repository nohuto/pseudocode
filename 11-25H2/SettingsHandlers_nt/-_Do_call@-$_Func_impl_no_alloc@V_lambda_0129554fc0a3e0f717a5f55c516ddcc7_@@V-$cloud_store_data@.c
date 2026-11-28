/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@$$V@std@@EEAA?AV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@XZ @ 0x180244E70
 * Callers:
 *     <none>
 * Callees:
 *     ??$RunWithTelemetry@V_lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_@@@Z @ 0x180241E2C (--$RunWithTelemetry@V_lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc<_lambda_0129554fc0a3e0f717a5f55c516ddcc7_,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store::RunWithTelemetry<_lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_>(
    a2,
    (const struct DiagnosticsInfo *)(a1 + 8),
    *(_BYTE *)(a1 + 40),
    a1 + 48);
  return a2;
}
