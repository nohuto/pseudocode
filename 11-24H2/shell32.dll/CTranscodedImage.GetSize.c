/*
 * XREFs of ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z
 * Callers:
 *     ?_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedImage@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z
 * Callees:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 */

__int64 __fastcall CTranscodedImage::GetSize(CTranscodedImage *this, unsigned int *a2, unsigned int *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int Size; // eax
  int v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0;
  *a3 = 0;
  v6 = CTranscodedImage::_CheckForRetranscode(this, 0LL, 0LL);
  v7 = v6;
  if ( v6 >= 0 )
  {
    Size = CMemoryCachedImage::GetSize(this, a2, a3);
    v10 = -2147418113;
    return (unsigned int)wil::details::in1diag3::Log_IfFailedWithExpected(
                           retaddr,
                           2746LL,
                           (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                           (const char *)Size,
                           1u,
                           v10);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2744LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v6);
  }
  return v7;
}
