/*
 * XREFs of ??$WorkAreaUpdate@AEAMAEAMMMAEAN@XamlSwitcherTelemetry@@SAXAEAM0$$QEAM1AEAN@Z
 * Callers:
 *     TaskViewFrame::UpdateWorkAreaAsync$_ResumeCoro$1
 * Callees:
 *     ?get@?$static_lazy@VXamlSwitcherTelemetry@@@details@wil@@QEAAPEAVXamlSwitcherTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@XamlSwitcherTelemetry@@SA_NE_K@Z
 *     ?WorkAreaUpdate_@XamlSwitcherTelemetry@@QEAAXMMMMN@Z
 */

void __fastcall XamlSwitcherTelemetry::WorkAreaUpdate<float &,float &,float,float,double &>(
        float *a1,
        float *a2,
        float *a3,
        float *a4,
        double *a5)
{
  __int64 v9; // rcx
  XamlSwitcherTelemetry *v10; // rcx

  if ( XamlSwitcherTelemetry::IsEnabled((__int64)a1) )
  {
    wil::details::static_lazy<XamlSwitcherTelemetry>::get(
      v9,
      (void (__cdecl *)())_lambda_2520381e1860fe6008a618d103f3de1f_::_lambda_invoker_cdecl_);
    XamlSwitcherTelemetry::WorkAreaUpdate_(v10, *a1, *a2, *a3, *a4, *a5);
  }
}
