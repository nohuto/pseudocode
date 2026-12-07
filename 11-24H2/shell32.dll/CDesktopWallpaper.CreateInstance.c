/*
 * XREFs of ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z
 */

__int64 __fastcall CDesktopWallpaper::CreateInstance(
        CDesktopWallpaper *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v5; // edi
  CDesktopWallpaper *v6; // rbx

  *a4 = 0LL;
  v5 = -2147221232;
  if ( !a2 )
  {
    v6 = (CDesktopWallpaper *)((char *)this - 16);
    v5 = QISearch((char *)this - 16, &stru_18060E0D0, a3, a4);
    if ( v5 >= 0 )
    {
      CDesktopWallpaper::Initialize(v6);
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
      {
        CWallpaperRenderer::InitializeImages((CDesktopWallpaper *)((char *)this + 32), 0);
      }
      CDesktopWallpaper::_FullyInitializeSlideshow((HWND *)v6);
    }
  }
  return (unsigned int)v5;
}
