/*
 * XREFs of ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x18016E798
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x18001C3F0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x18016DDB0 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z @ 0x1804F8DE0 (-_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ImageFilepathIsDefaultSystemImage@@YA_NPEBG@Z @ 0x1801CF564 (-ImageFilepathIsDefaultSystemImage@@YA_NPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ @ 0x1801F0564 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details.c)
 *     ?s_CheckSystemWallpaperForBestMatch@CTranscodedImage@@SAJPEBGPEAGIPEA_N@Z @ 0x1801F08C0 (-s_CheckSystemWallpaperForBestMatch@CTranscodedImage@@SAJPEBGPEAGIPEA_N@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802909A8 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall CTranscodedImage::_CheckSystemWallpaperForBestMatch(
        CTranscodedImage *this,
        WCHAR *a2,
        unsigned __int16 *a3)
{
  bool *v5; // rbx
  unsigned int v6; // r8d
  bool IsDefaultSystemImage; // al
  HMONITOR v9; // rax
  unsigned int v10; // eax
  unsigned int v11; // ecx
  const char *v12; // r9
  DWORD FileAttributesW; // eax
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // eax
  POINT pt[2]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v5 = (bool *)this + 1461;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
    return CTranscodedImage::s_CheckSystemWallpaperForBestMatch(a2, a3, v6, v5);
  IsDefaultSystemImage = ImageFilepathIsDefaultSystemImage(a2);
  *v5 = IsDefaultSystemImage;
  if ( !IsDefaultSystemImage )
    goto LABEL_16;
  pt[0] = 0LL;
  v9 = MonitorFromPoint(0LL, 1u);
  if ( !v9 )
    goto LABEL_16;
  *(_OWORD *)&pt[0].x = 0LL;
  GetMonitorRects(v9, (struct tagRECT *)pt, 0);
  v10 = pt[1].y - pt[0].y;
  v11 = pt[1].x - pt[0].x;
  if ( pt[1].x == pt[0].x || !v10 || v11 < v10 || v11 > 0x780 || v10 > 0x4B0 )
    goto LABEL_16;
  memset_0(Dst, 0, 0x208uLL);
  if ( !ExpandEnvironmentStringsW(L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_1920x1200.jpg", Dst, 0x104u) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x366,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      v12);
    goto LABEL_16;
  }
  FileAttributesW = GetFileAttributesW(Dst);
  if ( FileAttributesW == -1 || (FileAttributesW & 0x10) != 0 )
    goto LABEL_16;
  v14 = StringCchCopyW((char *)a3, 260LL, (char *)Dst);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x36C,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v14);
LABEL_16:
    v16 = StringCchCopyW((char *)a3, 260LL, (char *)a2);
    v15 = v16;
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x377,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v16);
  }
  return v15;
}
