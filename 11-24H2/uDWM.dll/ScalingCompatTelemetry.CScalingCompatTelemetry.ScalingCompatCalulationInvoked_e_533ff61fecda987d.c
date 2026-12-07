/*
 * XREFs of ??$ScalingCompatCalulationInvoked@AEAW4AppType@ScalingCompatTelemetry@@AEAIAEAI@CScalingCompatTelemetry@ScalingCompatTelemetry@@SAXAEAW4AppType@1@AEAI1@Z
 * Callers:
 *     ?ScalingCompatCalculationTelemetry@@YAXW4AppType@ScalingCompatTelemetry@@II@Z
 * Callees:
 *     ?get@?$static_lazy@VCScalingCompatTelemetry@ScalingCompatTelemetry@@@details@wil@@QEAAPEAVCScalingCompatTelemetry@ScalingCompatTelemetry@@P6AXXZ@Z
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 *     ?ScalingCompatCalulationInvoked_@CScalingCompatTelemetry@ScalingCompatTelemetry@@QEBAXW4AppType@2@II@Z
 */

char __fastcall ScalingCompatTelemetry::CScalingCompatTelemetry::ScalingCompatCalulationInvoked<enum ScalingCompatTelemetry::AppType &,unsigned int &,unsigned int &>(
        int *a1,
        int *a2,
        int *a3)
{
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  char result; // al
  __int64 v10; // rcx
  __int64 v11; // rcx

  v6 = wil::details::static_lazy<ScalingCompatTelemetry::CScalingCompatTelemetry>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_7c6f95392d1fa211f578d6d8eb47d107_::_lambda_invoker_cdecl_);
  result = wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v6, v7, v8);
  if ( result )
  {
    wil::details::static_lazy<ScalingCompatTelemetry::CScalingCompatTelemetry>::get(
      v10,
      (void (__cdecl *)())_lambda_7c6f95392d1fa211f578d6d8eb47d107_::_lambda_invoker_cdecl_);
    return ScalingCompatTelemetry::CScalingCompatTelemetry::ScalingCompatCalulationInvoked_(v11, *a1, *a2, *a3);
  }
  return result;
}
