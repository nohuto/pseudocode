/*
 * XREFs of ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18050AB30
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1801476F4 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x1801971E0 (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x1801E8890 (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 *     ?QueryInterface@CDesktopWallpaper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E8940 (-QueryInterface@CDesktopWallpaper@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ @ 0x1801FF19C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHe_ea_1801FF19C.c)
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
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
        CWallpaperRenderer::InitializeImages((CDesktopWallpaper *)((char *)this + 32), 0);
      CDesktopWallpaper::_FullyInitializeSlideshow((HWND *)this - 2);
    }
  }
  return (unsigned int)Interface;
}
