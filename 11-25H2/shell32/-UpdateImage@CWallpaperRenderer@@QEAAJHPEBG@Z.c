/*
 * XREFs of ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x180504818
 * Callers:
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x180511E00 (-_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180031CF4 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180033208 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z @ 0x1801EF5B4 (-GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z @ 0x180504354 (-SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z.c)
 *     ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z @ 0x180504ADC (-_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x1805074BC (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::UpdateImage(CWallpaperRenderer *this, int a2, const unsigned __int16 *a3)
{
  unsigned int v6; // ebx
  HDPA *v7; // rcx
  struct CTranscodedImage *ImageAt; // rax
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  _BYTE v13[80]; // [rsp+20h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v13, (__int64)"CWallpaperRenderer::UpdateImage");
  *((_BYTE *)this + 48) = 0;
  v6 = -2147467259;
  v7 = (HDPA *)*((_QWORD *)this + 2);
  if ( v7 )
  {
    ImageAt = CMultimonWallpaperState::GetImageAt(v7, a2);
    v9 = CWallpaperRenderer::_ApplyStaticImage(this, ImageAt, a3);
    v6 = v9;
    v10 = retaddr;
    if ( v9 < 0 )
    {
      v11 = 8203LL;
LABEL_6:
      wil::details::in1diag3::_Log_Hr(
        v10,
        (void *)v11,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_7;
    }
    CWallpaperRenderer::SetLastUpdatedIndex(this, a2);
    v9 = CWallpaperRenderer::s_SetWallpaperToInternalFile();
    v10 = retaddr;
    if ( v9 < 0 )
    {
      v11 = 8208LL;
      goto LABEL_6;
    }
  }
LABEL_7:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v13);
  return v6;
}
