/*
 * XREFs of DragGetSnappedScalePercentForWindow
 * Callers:
 *     DragGetThemeDpiForWindow
 *     DragTargetLogicalToPhysical
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     __security_check_cookie
 *     SnapDragScaleFactor
 */

__int64 __fastcall DragGetSnappedScalePercentForWindow(__int64 a1)
{
  int v3; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  v3 = 0;
  if ( (int)GetScaleFactorForWindow(a1, (__int64)&v3) >= 0 && v3 )
  {
    return SnapDragScaleFactor(v3);
  }
  else
  {
    return 100LL;
  }
}
