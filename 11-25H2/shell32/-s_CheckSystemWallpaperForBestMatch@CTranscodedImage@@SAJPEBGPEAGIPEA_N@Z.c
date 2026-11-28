/*
 * XREFs of ?s_CheckSystemWallpaperForBestMatch@CTranscodedImage@@SAJPEBGPEAGIPEA_N@Z @ 0x1801EF950
 * Callers:
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x1801665F4 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ??R_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@QEAA@XZ @ 0x18050038C (--R_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@QEAA@XZ.c)
 *     ?s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z @ 0x180507630 (-s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ImageFilepathIsDefaultSystemImage@@YA_NPEBG@Z @ 0x1801C95B4 (-ImageFilepathIsDefaultSystemImage@@YA_NPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EFB14 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTransc_ea_1801EFB14.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18028FC3C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall CTranscodedImage::s_CheckSystemWallpaperForBestMatch(
        WCHAR *lpString1,
        char *a2,
        __int64 a3,
        bool *a4)
{
  char IsDefaultSystemImage; // al
  HMONITOR v8; // rax
  unsigned int v9; // eax
  unsigned int v10; // ecx
  const char *v11; // r9
  DWORD FileAttributesW; // eax
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  POINT pt[2]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl);
  IsDefaultSystemImage = ImageFilepathIsDefaultSystemImage(lpString1);
  if ( a4 )
    *a4 = IsDefaultSystemImage;
  if ( IsDefaultSystemImage )
  {
    pt[0] = 0LL;
    v8 = MonitorFromPoint(0LL, 1u);
    if ( v8 )
    {
      *(_OWORD *)&pt[0].x = 0LL;
      GetMonitorRects(v8, (struct tagRECT *)pt, 0);
      v9 = pt[1].y - pt[0].y;
      v10 = pt[1].x - pt[0].x;
      if ( pt[1].x != pt[0].x && v9 && v10 >= v9 && v10 <= 0x780 && v9 <= 0x4B0 )
      {
        memset_0(Dst, 0, 0x208uLL);
        if ( ExpandEnvironmentStringsW(L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_1920x1200.jpg", Dst, 0x104u) )
        {
          FileAttributesW = GetFileAttributesW(Dst);
          if ( FileAttributesW != -1 && (FileAttributesW & 0x10) == 0 )
          {
            v13 = StringCchCopyW(a2, 260LL, (char *)Dst);
            v14 = v13;
            if ( v13 >= 0 )
              return v14;
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x3D3,
              (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)(unsigned int)v13);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x3CD,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            v11);
        }
      }
    }
  }
  v15 = StringCchCopyW(a2, 260LL, (char *)lpString1);
  v14 = v15;
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3DE,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v15);
  return v14;
}
