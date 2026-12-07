/*
 * XREFs of ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z
 * Callers:
 *     ?_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedImage@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z
 * Callees:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z
 */

__int64 __fastcall CTranscodedImage::CreateScaledDIB(
        CTranscodedImage *a1,
        HDC a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        HGDIOBJ *a6,
        int a7)
{
  int ScaledDIB; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v15; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a6 = 0LL;
  ScaledDIB = CTranscodedImage::_CheckForRetranscode(a1, (void *)a3, (void *)a4);
  v12 = ScaledDIB;
  if ( ScaledDIB < 0 )
  {
    v13 = 3589LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v13,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)ScaledDIB);
    return v12;
  }
  LODWORD(v15) = a7;
  ScaledDIB = CMemoryCachedImage::CreateScaledDIB((__int64)a1, a2, (void *)a3, a4, a5, a6, v15);
  v12 = ScaledDIB;
  if ( ScaledDIB < 0 )
  {
    v13 = 3591LL;
    goto LABEL_5;
  }
  return v12;
}
