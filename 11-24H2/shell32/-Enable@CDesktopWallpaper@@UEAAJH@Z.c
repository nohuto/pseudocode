/*
 * XREFs of ?Enable@CDesktopWallpaper@@UEAAJH@Z @ 0x1804FC580
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800D80F8 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x180137770 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ @ 0x18020034C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHe_ea_18020034C.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ @ 0x1804F9D28 (-s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ.c)
 *     ?_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z @ 0x1805010A0 (-_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::Enable(CDesktopWallpaper *this, int a2)
{
  int v4; // ebx
  unsigned __int16 *TranscodedImagePath; // rax
  unsigned __int16 *v6; // rax
  char pvParam[528]; // [rsp+20h] [rbp-438h] BYREF
  unsigned __int16 v9[264]; // [rsp+230h] [rbp-228h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
    CDesktopWallpaper::_EnsureImagesInitialized((char *)this - 32, 4LL);
  v4 = -2147467259;
  if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v9) >= 0 )
  {
    if ( (v9[0] != 0) == (a2 != 0) )
    {
      return 1;
    }
    else
    {
      memset_0(pvParam, 0, 0x208uLL);
      if ( !a2 )
        return (unsigned int)CWallpaperRenderer::s_SetWallpaperHelper(pvParam, 3u);
      TranscodedImagePath = CWallpaperRenderer::s_GetTranscodedImagePath();
      if ( !PathFileExistsW(TranscodedImagePath) )
        return (unsigned int)-2147024894;
      v6 = CWallpaperRenderer::s_GetTranscodedImagePath();
      v4 = StringCchCopyW(pvParam, 260LL, (char *)v6);
      if ( v4 >= 0 )
        return (unsigned int)CWallpaperRenderer::s_SetWallpaperHelper(pvParam, 3u);
    }
  }
  return (unsigned int)v4;
}
