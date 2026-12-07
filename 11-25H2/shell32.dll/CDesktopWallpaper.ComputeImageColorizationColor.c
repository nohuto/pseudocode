/*
 * XREFs of ?ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ
 *     ?_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z
 *     ?ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z
 */

__int64 __fastcall CDesktopWallpaper::ComputeImageColorizationColor(CDesktopWallpaper *this, unsigned int *a2)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
  {
    CDesktopWallpaper::_EnsureImagesInitialized((__int64)this - 32, 7);
  }
  return CWallpaperRenderer::ComputeImageColorizationColor((CDesktopWallpaper *)((char *)this + 16), a2);
}
