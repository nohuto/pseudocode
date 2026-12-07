/*
 * XREFs of ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z
 * Callers:
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::UpdateImage(CWallpaperRenderer *this, int a2, const unsigned __int16 *a3)
{
  unsigned int v6; // ebx
  HDPA *v7; // rcx
  struct CTranscodedImage *ImageAt; // rax
  __int64 v9; // r9
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  _BYTE v14[80]; // [rsp+20h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v14, (__int64)"CWallpaperRenderer::UpdateImage");
  *((_BYTE *)this + 48) = 0;
  v6 = -2147467259;
  v7 = (HDPA *)*((_QWORD *)this + 2);
  if ( v7 )
  {
    ImageAt = CMultimonWallpaperState::GetImageAt(v7, a2);
    v10 = CWallpaperRenderer::_ApplyStaticImage(this, ImageAt, a3, v9);
    v6 = v10;
    v11 = retaddr;
    if ( v10 < 0 )
    {
      v12 = 8203LL;
LABEL_6:
      wil::details::in1diag3::_Log_Hr(
        v11,
        v12,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_7;
    }
    CWallpaperRenderer::SetLastUpdatedIndex(this, a2);
    v10 = CWallpaperRenderer::s_SetWallpaperToInternalFile();
    v11 = retaddr;
    if ( v10 < 0 )
    {
      v12 = 8208LL;
      goto LABEL_6;
    }
  }
LABEL_7:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v14);
  return v6;
}
