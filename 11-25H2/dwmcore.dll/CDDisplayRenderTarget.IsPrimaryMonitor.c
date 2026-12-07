/*
 * XREFs of ?IsPrimaryMonitor@CDDisplayRenderTarget@@UEBA_NXZ
 * Callers:
 *     ?CheckForFullscreenVideoNotifications@CFSVPProvider@@QEAAXXZ
 *     ?Render@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?IsPrimary@CMonitorTransform@@QEBA?B_NXZ
 */

char __fastcall CDDisplayRenderTarget::IsPrimaryMonitor(CDDisplayRenderTarget *this, __int64 a2, __int64 a3)
{
  CMonitorTransform *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // r8
  char v7; // bl
  float *TreeBounds; // rax

  v4 = (CDDisplayRenderTarget *)((char *)this + 30336);
  v7 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl,
         a2,
         a3) )
  {
    if ( !CMonitorTransform::IsPrimary(v4) )
    {
      return v7;
    }
  }
  else
  {
    TreeBounds = (float *)CMonitorTransform::GetTreeBounds((__int64)v4, v5, v6);
    if ( *TreeBounds != 0.0 || TreeBounds[1] != 0.0 )
    {
      return v7;
    }
  }
  if ( *((_BYTE *)this + 33369) )
  {
    return 1;
  }
  return v7;
}
