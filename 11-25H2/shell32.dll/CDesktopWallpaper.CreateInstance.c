/*
 * XREFs of ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z
 *     ?QueryInterface@CDesktopWallpaper@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CDesktopWallpaper::CreateInstance(
        CDesktopWallpaper *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT Interface; // ebx

  *a4 = 0LL;
  Interface = -2147221232;
  if ( !a2 )
  {
    Interface = CDesktopWallpaper::QueryInterface(this, a3, a4);
    if ( Interface >= 0 )
    {
      CDesktopWallpaper::Initialize((CDesktopWallpaper *)((char *)this - 16));
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
      {
        CWallpaperRenderer::InitializeImages((CDesktopWallpaper *)((char *)this + 32), 0);
      }
      CDesktopWallpaper::_FullyInitializeSlideshow((HWND *)this - 2);
    }
  }
  return (unsigned int)Interface;
}
