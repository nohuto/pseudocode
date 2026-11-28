/*
 * XREFs of DragGetSnappedScalePercentForWindow @ 0x18028BF38
 * Callers:
 *     DragGetThemeDpiForWindow @ 0x18028BFA8 (DragGetThemeDpiForWindow.c)
 *     DragTargetLogicalToPhysical @ 0x18028C138 (DragTargetLogicalToPhysical.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     SnapDragScaleFactor @ 0x18028E630 (SnapDragScaleFactor.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802900BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall DragGetSnappedScalePercentForWindow(__int64 a1)
{
  int v3; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  v3 = 0;
  if ( (int)GetScaleFactorForWindow(a1, &v3) >= 0 && v3 )
    return SnapDragScaleFactor();
  else
    return 100LL;
}
