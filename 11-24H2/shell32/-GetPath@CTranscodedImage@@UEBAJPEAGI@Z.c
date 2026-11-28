/*
 * XREFs of ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x180171980
 * Callers:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180019AE8 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x1800A8AF4 (-GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180138254 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1801B7644 (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x1801E4248 (-GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x1804F35D0 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804F4570 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x1804F5270 (-GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x1804F6E14 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_IsTranscodedWallpaperLoaded@CTranscodedImage@@IEBA_NXZ @ 0x180171A50 (-_IsTranscodedWallpaperLoaded@CTranscodedImage@@IEBA_NXZ.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1801F0408 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall CTranscodedImage::GetPath(CTranscodedImage *this, char *a2, unsigned int a3)
{
  __int64 v3; // rsi
  int TranscodedImageData; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  _BYTE v10[24]; // [rsp+20h] [rbp-348h] BYREF
  unsigned __int16 v11[388]; // [rsp+38h] [rbp-330h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+0h]

  v3 = a3;
  if ( CTranscodedImage::_IsTranscodedWallpaperLoaded(this) )
  {
    memset_0(v10, 0, 0x320uLL);
    TranscodedImageData = CTranscodedImage::_GetTranscodedImageData(
                            this,
                            (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v10);
    v7 = TranscodedImageData;
    if ( TranscodedImageData < 0 )
    {
      v8 = 2805LL;
LABEL_8:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v8,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)TranscodedImageData);
      return v7;
    }
    TranscodedImageData = StringCchCopyW(a2, v3, (char *)v11);
    v7 = TranscodedImageData;
    if ( TranscodedImageData < 0 )
    {
      v8 = 2807LL;
      goto LABEL_8;
    }
  }
  else
  {
    TranscodedImageData = StringCchCopyW(a2, v3, (char *)this + 40);
    v7 = TranscodedImageData;
    if ( TranscodedImageData < 0 )
    {
      v8 = 2812LL;
      goto LABEL_8;
    }
  }
  return v7;
}
