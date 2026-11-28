/*
 * XREFs of ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1800F7110
 * Callers:
 *     ?_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedImage@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800F6AD8 (-_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedIm.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x1800F61B8 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1800F7650 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 */

__int64 __fastcall CTranscodedImage::CreateScaledDIB(
        CTranscodedImage *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        _QWORD *a6,
        int a7)
{
  int ScaledDIB; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a6 = 0LL;
  ScaledDIB = CTranscodedImage::_CheckForRetranscode(a1, (void *)a3, a4);
  v12 = ScaledDIB;
  if ( ScaledDIB < 0 )
  {
    v13 = 3589LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)ScaledDIB);
    return v12;
  }
  ScaledDIB = CMemoryCachedImage::CreateScaledDIB(a1, a2, a3, a4, a5, a6, a7);
  v12 = ScaledDIB;
  if ( ScaledDIB < 0 )
  {
    v13 = 3591LL;
    goto LABEL_5;
  }
  return v12;
}
