/*
 * XREFs of ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18022B250
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1801E7B88 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18050F220 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x180511780 (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 *     ?_WriteOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x180512480 (-_WriteOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ @ 0x1801FF19C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHe_ea_1801FF19C.c)
 *     ?_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z @ 0x180510700 (-_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::GetPosition(CDesktopWallpaper *this, enum DESKTOP_WALLPAPER_POSITION *a2)
{
  __int64 result; // rax
  __int64 v5; // rax

  result = 2147500035LL;
  if ( a2 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
      CDesktopWallpaper::_EnsureImagesInitialized((char *)this - 32, 0LL);
    v5 = *((_QWORD *)this + 90);
    if ( v5 && (*(_BYTE *)v5 & 4) != 0 )
      *(_DWORD *)a2 = *(_DWORD *)(v5 + 36);
    else
      *(_DWORD *)a2 = *((_DWORD *)this + 10);
    return 0LL;
  }
  return result;
}
