/*
 * XREFs of ?IsPrimaryMonitor@CDDisplayRenderTarget@@UEBA_NXZ
 * Callers:
 *     ?Render@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?IsPrimary@CMonitorTransform@@QEBA?B_NXZ
 */

char __fastcall CDDisplayRenderTarget::IsPrimaryMonitor(CDDisplayRenderTarget *this)
{
  CMonitorTransform *v2; // rsi
  char v3; // bl
  float *TreeBounds; // rax

  v2 = (CDDisplayRenderTarget *)((char *)this + 29896);
  v3 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl) )
  {
    if ( !CMonitorTransform::IsPrimary(v2) )
    {
      return v3;
    }
  }
  else
  {
    TreeBounds = (float *)CMonitorTransform::GetTreeBounds((__int64)v2);
    if ( *TreeBounds != 0.0 || TreeBounds[1] != 0.0 )
    {
      return v3;
    }
  }
  if ( *((_BYTE *)this + 32585) )
  {
    return 1;
  }
  return v3;
}
