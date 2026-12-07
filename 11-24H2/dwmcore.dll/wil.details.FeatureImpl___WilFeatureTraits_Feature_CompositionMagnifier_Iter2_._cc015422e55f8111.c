/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?Create@CValueColorTransformLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@AEBUMilColorTransform@@PEAPEAV1@@Z
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_BVIScaleFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?NotifyDirtyRegionBehindMagnifier@CVisual@@QEBA_NPEBVCVisualTree@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::ReportUsage(a1, v8[0] & 1, 0LL, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
    {
      break;
    }
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_CompositionMagnifier_Iter2__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
