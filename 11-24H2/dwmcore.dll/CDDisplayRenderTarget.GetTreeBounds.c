/*
 * XREFs of ?GetTreeBounds@CDDisplayRenderTarget@@UEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 * Callers:
 *     ?AddDirtyRegion@CMonitorDirty@@QEAAXAEBVCTreeDirty@@AEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall CDDisplayRenderTarget::GetTreeBounds(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl,
         a2,
         a3) )
  {
    v4 = *(_BYTE *)(a1 + 30702) != 0 ? 30432LL : 30416LL;
  }
  else
  {
    v4 = 30416LL;
  }
  return a1 + v4;
}
