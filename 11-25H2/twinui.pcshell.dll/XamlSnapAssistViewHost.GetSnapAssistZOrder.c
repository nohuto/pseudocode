/*
 * XREFs of ?GetSnapAssistZOrder@XamlSnapAssistViewHost@@AEAAPEAUHWND__@@AEBURect@Foundation@Windows@winrt@@@Z
 * Callers:
 *     ?Show@XamlSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ?get@?$static_lazy@VXamlSwitcherTelemetry@@@details@wil@@QEAAPEAVXamlSwitcherTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@XamlSwitcherTelemetry@@SA_NE_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SnapAssistZOrder_@XamlSwitcherTelemetry@@QEAAXAEBUtagRECT@@PEAUHWND__@@1@Z
 *     __security_check_cookie
 */

HWND __fastcall XamlSnapAssistViewHost::GetSnapAssistZOrder(
        XamlSnapAssistViewHost *this,
        const struct winrt::Windows::Foundation::Rect *a2)
{
  float v2; // xmm1_4
  float v4; // xmm0_4
  int v5; // r10d
  float v6; // xmm1_4
  int v7; // r9d
  float v8; // xmm0_4
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rcx
  XamlSwitcherTelemetry *v12; // rcx
  HWND v14; // [rsp+20h] [rbp-50h] BYREF
  HWND v15; // [rsp+28h] [rbp-48h] BYREF
  LPARAM lParam[4]; // [rsp+30h] [rbp-40h] BYREF
  struct tagRECT v17; // [rsp+50h] [rbp-20h] BYREF

  v2 = *((float *)a2 + 1);
  v4 = *(float *)a2;
  v14 = 0LL;
  v15 = 0LL;
  v5 = (int)v2;
  lParam[0] = (LPARAM)this;
  v6 = v2 + *((float *)a2 + 3);
  v7 = (int)v4;
  v8 = v4 + *((float *)a2 + 2);
  *(_QWORD *)&v17.left = __PAIR64__(v5, v7);
  v17.bottom = (int)v6;
  lParam[1] = (LPARAM)&v17;
  lParam[2] = (LPARAM)&v15;
  lParam[3] = (LPARAM)&v14;
  v17.right = (int)v8;
  EnumWindows(EnumWindowsHelpers::LambdaEnumWindowsProc__lambda_b90ba3034bff2a6798db754b0e1f537a___, (LPARAM)lParam);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    3u,
    v9);
  if ( !v14 )
  {
    v14 = (HWND)*((_QWORD *)this + 89);
  }
  if ( XamlSwitcherTelemetry::IsEnabled(v10) )
  {
    wil::details::static_lazy<XamlSwitcherTelemetry>::get(
      v11,
      (void (__cdecl *)())_lambda_2520381e1860fe6008a618d103f3de1f_::_lambda_invoker_cdecl_);
    XamlSwitcherTelemetry::SnapAssistZOrder_(v12, &v17, v14, v15);
  }
  return v14;
}
