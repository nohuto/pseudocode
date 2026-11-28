/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_a501230ddd6c8514d8493374234c8b81_@@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@$$V@std@@EEAA?AV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@XZ @ 0x1802400E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$RunWithTelemetry@V_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@@cloud_store@wil@@CA?AV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@@Z @ 0x180236A6C (--$RunWithTelemetry@V_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc<_lambda_a501230ddd6c8514d8493374234c8b81_,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store::RunWithTelemetry<_lambda_c86cb25bdc39214cf78eec981cdcbdc4_>(
    a2,
    (const struct DiagnosticsInfo *)(a1 + 8),
    *(_BYTE *)(a1 + 40),
    a1 + 48);
  return a2;
}
