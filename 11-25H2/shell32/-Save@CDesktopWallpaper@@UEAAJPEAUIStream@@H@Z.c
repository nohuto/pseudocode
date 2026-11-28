/*
 * XREFs of ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x18050DE90
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ @ 0x1801FF19C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHe_ea_1801FF19C.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z @ 0x180510700 (-_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z.c)
 *     ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1805120A0 (-_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x180512350 (-_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?_WriteOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x180512480 (-_WriteOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x180512534 (-_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 */

HRESULT __fastcall CDesktopWallpaper::Save(CDesktopWallpaper *this, struct IStream *a2)
{
  HRESULT result; // eax
  CDesktopWallpaper *v5; // rdi
  int pv; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h] BYREF

  result = -2147467261;
  if ( a2 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
      CDesktopWallpaper::_EnsureImagesInitialized((char *)this - 24, 5LL);
    pv = 4823;
    result = IStream_Write(a2, &pv, 4u);
    if ( result >= 0 )
    {
      v7 = 3;
      result = IStream_Write(a2, &v7, 4u);
      if ( result >= 0 )
      {
        v5 = (CDesktopWallpaper *)((char *)this - 24);
        result = CDesktopWallpaper::_WriteOptions(v5, a2);
        if ( result >= 0 )
        {
          result = CDesktopWallpaper::_WriteMonitors(v5, a2);
          if ( result >= 0 )
          {
            result = CDesktopWallpaper::_WriteImages(v5, a2);
            if ( result >= 0 )
              return CDesktopWallpaper::_WriteSlideshow(v5, a2);
          }
        }
      }
    }
  }
  return result;
}
