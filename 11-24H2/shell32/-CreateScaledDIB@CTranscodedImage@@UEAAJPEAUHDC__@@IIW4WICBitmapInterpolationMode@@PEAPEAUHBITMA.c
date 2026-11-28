/*
 * XREFs of ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18001AA40
 * Callers:
 *     ?_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedImage@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18001A410 (-_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedIm.c)
 * Callees:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180019AE8 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18001AF90 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CTranscodedImage::CreateScaledDIB(
        CTranscodedImage *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        _QWORD *a6)
{
  int ScaledDIB; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int v14; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a6 = 0LL;
  ScaledDIB = CTranscodedImage::_CheckForRetranscode(a1, (void *)a3, a4);
  v11 = ScaledDIB;
  if ( ScaledDIB < 0 )
  {
    v12 = 2765LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)ScaledDIB,
      v14);
    return v11;
  }
  v14 = a5;
  ScaledDIB = CMemoryCachedImage::CreateScaledDIB(a1, a2, a3, a4);
  v11 = ScaledDIB;
  if ( ScaledDIB < 0 )
  {
    v12 = 2767LL;
    goto LABEL_5;
  }
  return v11;
}
