/*
 * XREFs of ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18001A298
 * Callers:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x180019CC8 (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 * Callees:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x18001A338 (IsWallpaperDisabledByTerminalServerClient.c)
 *     ?_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedImage@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18001A410 (-_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedIm.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001A85C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wi.c)
 *     ?GetImageForMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@PEBUtagRECT@@@Z @ 0x18001ACB8 (-GetImageForMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@PEBUtagRECT@@@Z.c)
 */

bool __fastcall CWallpaperRenderer::_GetWallpaperBitmap(
        CWallpaperRenderer *this,
        HDC a2,
        const struct tagRECT *a3,
        enum DESKTOP_WALLPAPER_POSITION *a4,
        HBITMAP *a5)
{
  const struct tagRECT *v6; // rsi
  HDC v7; // rbp
  struct CMemoryCachedImage *v9; // rbx
  CMultimonWallpaperState *v10; // rcx
  struct CTranscodedImage *ImageForMonitor; // rax

  v6 = a3;
  v7 = a2;
  LOBYTE(a3) = 3;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::GetImpl'::`2'::impl,
    a2,
    a3);
  *a5 = 0LL;
  v9 = 0LL;
  if ( !(unsigned int)IsWallpaperDisabledByTerminalServerClient() )
  {
    v10 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
    if ( !v10
      || (ImageForMonitor = CMultimonWallpaperState::GetImageForMonitor(v10, v6), (v9 = ImageForMonitor) == 0LL)
      || !*((_WORD *)ImageForMonitor + 20) )
    {
      v9 = (struct CMemoryCachedImage *)*((_QWORD *)this + 1);
    }
  }
  return CWallpaperRenderer::_GetWallpaperBitmapHelper(this, v7, v6, v9, a4, a5);
}
