/*
 * XREFs of ?_Init@CBasicWallpaperWindow@@AEAAJXZ
 * Callers:
 *     ?s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z
 * Callees:
 *     ?_Resize@CBasicWallpaperWindow@@AEAAXXZ
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ
 */

__int64 __fastcall CBasicWallpaperWindow::_Init(CBasicWallpaperWindow *this)
{
  unsigned int v2; // ebx
  HWND v3; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 0;
  v3 = (HWND)SHCreateWorkerWindowW((__int64)CImpWndProc::s_WndProc, 0LL, 134217888LL, 2181038080LL, 0LL, (__int64)this);
  *((_QWORD *)this + 1) = v3;
  if ( v3 )
  {
    CWallpaperRenderer::Initialize((CBasicWallpaperWindow *)((char *)this + 24), v3, 0LL);
    if ( (unsigned int)SetShellWindow(*((_QWORD *)this + 1)) )
    {
      CBasicWallpaperWindow::_Resize((HWND *)this);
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
             11653LL,
             (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
             (const char *)0x80004005LL);
      DestroyWindow(*((HWND *)this + 1));
    }
  }
  else
  {
    return (unsigned int)wil::details::in1diag3::Log_Hr(
                           retaddr,
                           11659LL,
                           (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                           (const char *)0x8007000ELL);
  }
  return v2;
}
