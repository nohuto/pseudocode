/*
 * XREFs of ?_Init@CBasicWallpaperWindow@@AEAAJXZ @ 0x180505C28
 * Callers:
 *     ?s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z @ 0x180507090 (-s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x1801474B8 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1801C2788 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18022107C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Resize@CBasicWallpaperWindow@@AEAAXXZ @ 0x18050666C (-_Resize@CBasicWallpaperWindow@@AEAAXXZ.c)
 */

__int64 __fastcall CBasicWallpaperWindow::_Init(CBasicWallpaperWindow *this)
{
  unsigned int v2; // ebx
  HWND v3; // rax
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 0;
  v3 = (HWND)SHCreateWorkerWindowW(CImpWndProc::s_WndProc, 0LL, 134217888LL);
  *((_QWORD *)this + 1) = v3;
  if ( v3 )
  {
    CWallpaperRenderer::Initialize((CBasicWallpaperWindow *)((char *)this + 24), v3, 0LL);
    if ( (unsigned int)SetShellWindow(*((_QWORD *)this + 1), v4) )
    {
      CBasicWallpaperWindow::_Resize(this);
      *((_DWORD *)this + 210) = 0;
      EnumDisplayMonitors(0LL, 0LL, CBasicWallpaperWindow::s_MonitorEnumProc, (LPARAM)this);
      CWallpaperRenderer::UpdateImage((CBasicWallpaperWindow *)((char *)this + 24));
      ShowWindow(*((HWND *)this + 1), 5);
      InvalidateRect(*((HWND *)this + 1), 0LL, 1);
    }
    else
    {
      v2 = wil::details::in1diag3::Log_Hr(
             retaddr,
             (void *)0x2D85,
             (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
             (const char *)0x80004005LL);
      DestroyWindow(*((HWND *)this + 1));
    }
  }
  else
  {
    return (unsigned int)wil::details::in1diag3::Log_Hr(
                           retaddr,
                           (void *)0x2D8B,
                           (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                           (const char *)0x8007000ELL);
  }
  return v2;
}
