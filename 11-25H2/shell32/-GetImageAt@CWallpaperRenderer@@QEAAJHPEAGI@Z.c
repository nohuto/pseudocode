/*
 * XREFs of ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x180502B60
 * Callers:
 *     ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1805120A0 (-_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180031CF4 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180033208 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x180169E30 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z @ 0x1801EF5B4 (-GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::GetImageAt(CWallpaperRenderer *this, int a2, char *a3)
{
  HDPA *v6; // rcx
  CTranscodedImage *ImageAt; // rax
  int Path; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  _BYTE v13[80]; // [rsp+20h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v13, (__int64)"CWallpaperRenderer::GetImageAt");
  v6 = (HDPA *)*((_QWORD *)this + 2);
  if ( v6 && a2 > 0 )
  {
    ImageAt = CMultimonWallpaperState::GetImageAt(v6, a2 - 1);
    Path = CTranscodedImage::GetPath(ImageAt, a3, 0x104u);
    v9 = Path;
    v10 = retaddr;
    if ( Path < 0 )
    {
      v11 = 8253LL;
LABEL_7:
      wil::details::in1diag3::_Log_Hr(
        v10,
        (void *)v11,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)Path);
    }
  }
  else
  {
    Path = (*(__int64 (__fastcall **)(_QWORD, char *, __int64))(**((_QWORD **)this + 1) + 48LL))(
             *((_QWORD *)this + 1),
             a3,
             260LL);
    v9 = Path;
    v10 = retaddr;
    if ( Path < 0 )
    {
      v11 = 8257LL;
      goto LABEL_7;
    }
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v13);
  return v9;
}
