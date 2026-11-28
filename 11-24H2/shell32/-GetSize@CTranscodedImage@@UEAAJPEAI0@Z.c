/*
 * XREFs of ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z @ 0x18001A990
 * Callers:
 *     ?_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedImage@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18001A410 (-_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedIm.c)
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x1801E4248 (-GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x1804F6E14 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180019AE8 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x18001A91C (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z @ 0x18001AE40 (-GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CTranscodedImage::GetSize(CTranscodedImage *this, unsigned int *a2, unsigned int *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int Size; // eax
  int v10; // [rsp+20h] [rbp-18h]
  int v11; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0;
  *a3 = 0;
  v6 = CTranscodedImage::_CheckForRetranscode(this, 0LL, 0);
  v7 = v6;
  if ( v6 >= 0 )
  {
    Size = CMemoryCachedImage::GetSize(this, a2, a3);
    v11 = -2147418113;
    return (unsigned int)wil::details::in1diag3::Log_IfFailedWithExpected(
                           retaddr,
                           (void *)0xABA,
                           (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                           (const char *)Size,
                           1u,
                           v11);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xAB8,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v6,
      v10);
  }
  return v7;
}
