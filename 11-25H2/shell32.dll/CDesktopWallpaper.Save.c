/*
 * XREFs of ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ
 *     ?_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z
 *     ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z
 *     ?_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z
 *     ?_WriteOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z
 *     ?_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z
 *     __security_check_cookie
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
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
    {
      CDesktopWallpaper::_EnsureImagesInitialized((__int64)this - 24, 5);
    }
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
            {
              return CDesktopWallpaper::_WriteSlideshow(v5, a2);
            }
          }
        }
      }
    }
  }
  return result;
}
