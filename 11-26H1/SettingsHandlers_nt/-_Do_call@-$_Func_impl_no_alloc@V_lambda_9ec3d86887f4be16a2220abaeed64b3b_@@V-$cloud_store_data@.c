/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@$$V@std@@EEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XZ @ 0x180215700
 * Callers:
 *     <none>
 * Callees:
 *     ??$RunWithTelemetry@V_lambda_a860f4b17bc69126f5ea97af14215b6b_@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_a860f4b17bc69126f5ea97af14215b6b_@@@Z @ 0x180209A9C (--$RunWithTelemetry@V_lambda_a860f4b17bc69126f5ea97af14215b6b_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 */

_OWORD *__fastcall std::_Func_impl_no_alloc<_lambda_9ec3d86887f4be16a2220abaeed64b3b_,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,>::_Do_call(
        __int64 a1,
        _OWORD *a2)
{
  wil::cloud_store::RunWithTelemetry<_lambda_a860f4b17bc69126f5ea97af14215b6b_>(
    a2,
    (const struct DiagnosticsInfo *)(a1 + 8),
    *(_BYTE *)(a1 + 40),
    a1 + 48);
  return a2;
}
