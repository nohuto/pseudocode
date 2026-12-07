/*
 * XREFs of ?_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ
 * Callers:
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z
 * Callees:
 *     ?RegisterNotify@@YAKPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@KIH@Z
 *     ?SetExplorerReadyCallback@CPerfTrackProvider@@QEAAXPEAUHWND__@@I@Z
 *     __security_check_cookie
 *     memset_0
 *     SHFusionCreateWindowEx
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
    {
      CPerfTrackProvider::SetExplorerReadyCallback(v3, Window, 0x401u);
    }
    v4 = (HWND)*((_QWORD *)this + 56);
    if ( v4 )
    {
      *((_DWORD *)this + 2) = RegisterNotify(v4, 0x410u, 0LL, 20692, v6, 1);
    }
  }
  return *((_QWORD *)this + 56) == 0LL ? 0x80004005 : 0;
}
