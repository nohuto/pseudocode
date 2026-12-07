/*
 * XREFs of ?SetDefaultIconForProxyWindowThumbnail@SearchAppDesktopExperienceView@@CAJPEAUHWND__@@@Z
 * Callers:
 *     ?s_SearchAltTabProxyWndProc@SearchAppDesktopExperienceView@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?HICONFromBitmap@SearchAppDesktopExperienceView@@CAPEAUHICON__@@PEAUHBITMAP__@@@Z
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SearchAppDesktopExperienceView::SetDefaultIconForProxyWindowThumbnail(HWND hWnd)
{
  HMONITOR v2; // rax
  unsigned int DpiForMonitor; // ebx
  __int64 v4; // rdx
  struct tagSIZE v5; // r9
  int ImmersiveIcon; // eax
  HICON v7; // rax
  ImmersiveIcons *v9; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  POINT pt; // [rsp+68h] [rbp+10h] BYREF
  int v12; // [rsp+70h] [rbp+18h] BYREF
  HBITMAP v13; // [rsp+78h] [rbp+20h] BYREF

  pt = 0LL;
  v2 = MonitorFromPoint(0LL, 1u);
  if ( !v2 )
  {
    DpiForMonitor = -2147418113;
    v4 = 2368LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
      (const char *)DpiForMonitor);
    return DpiForMonitor;
  }
  pt.x = 0;
  v12 = 0;
  DpiForMonitor = GetDpiForMonitor((__int64)v2, 0LL, (__int64)&pt, (__int64)&v12);
  if ( (DpiForMonitor & 0x80000000) != 0 )
  {
    v4 = 2371LL;
    goto LABEL_3;
  }
  LODWORD(v9) = GetSystemMetrics(11);
  HIDWORD(v9) = GetSystemMetrics(12);
  v13 = 0LL;
  ImmersiveIcon = ImmersiveIcons::LoadImmersiveIcon(
                    v9,
                    (struct tagSIZE)v9,
                    (struct tagSIZE)v9,
                    v5,
                    pt.x,
                    0,
                    (ImmersiveIcons *)L"Microsoft.Windows.Search_cw5n1h2txyewy!CortanaUI",
                    (struct ImmersiveIcons::LoadIconParams *)&v13);
  DpiForMonitor = ImmersiveIcon;
  if ( ImmersiveIcon >= 0 )
  {
    v7 = SearchAppDesktopExperienceView::HICONFromBitmap(v13);
    if ( v7 )
    {
      SendMessageW(hWnd, 0x80u, 0LL, (LPARAM)v7);
    }
    DpiForMonitor = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2375LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
      (const char *)(unsigned int)ImmersiveIcon);
  }
  wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>((void **)&v13);
  return DpiForMonitor;
}
