/*
 * XREFs of ?_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ @ 0x1801D8514
 * Callers:
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x180074320 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 * Callees:
 *     ?RegisterNotify@@YAKPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@KIH@Z @ 0x18000FD70 (-RegisterNotify@@YAKPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@KIH@Z.c)
 *     SHFusionCreateWindowEx @ 0x18001158C (SHFusionCreateWindowEx.c)
 *     ?SetExplorerReadyCallback@CPerfTrackProvider@@QEAAXPEAUHWND__@@I@Z @ 0x1801B5888 (-SetExplorerReadyCallback@CPerfTrackProvider@@QEAAXPEAUHWND__@@I@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall CExplorerBrowser::_EnsureNavigationWindow(CExplorerBrowser *this)
{
  HWND Window; // rax
  CPerfTrackProvider *v3; // rcx
  HWND v4; // rcx
  unsigned int v6; // [rsp+20h] [rbp-A8h]
  WNDCLASSW WndClass; // [rsp+60h] [rbp-68h] BYREF

  if ( !*((_QWORD *)this + 56) && !*((_DWORD *)this + 123) )
  {
    memset_0(&WndClass, 0, sizeof(WndClass));
    WndClass.cbWndExtra = 8;
    WndClass.lpfnWndProc = (WNDPROC)CExplorerBrowser::s_NavigationWndProc;
    WndClass.hInstance = g_hinst;
    WndClass.hbrBackground = (HBRUSH)2;
    WndClass.lpszClassName = L"ExplorerBrowserNavigation";
    RegisterClassW(&WndClass);
    Window = SHFusionCreateWindowEx(
               0x80u,
               L"ExplorerBrowserNavigation",
               L"ExplorerBrowserNavigation",
               0x80000000,
               0,
               0,
               0,
               0,
               0LL,
               0LL,
               0LL,
               this);
    v3 = (CPerfTrackProvider *)*((_QWORD *)this + 151);
    *((_QWORD *)this + 56) = Window;
    if ( v3 && Window )
      CPerfTrackProvider::SetExplorerReadyCallback(v3, Window, 0x401u);
    v4 = (HWND)*((_QWORD *)this + 56);
    if ( v4 )
      *((_DWORD *)this + 2) = RegisterNotify(v4, 0x410u, 0LL, 20692, v6, 1);
  }
  return *((_QWORD *)this + 56) == 0LL ? 0x80004005 : 0;
}
