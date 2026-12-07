/*
 * XREFs of ?SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CAJPEAUHWND__@@@Z
 * Callers:
 *     ?s_AltTabProxyWndProc@FullscreenCXHExperienceManagerBase@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?HICONFromBitmap@FullscreenCXHExperienceManagerBase@@CAPEAUHICON__@@PEAUHBITMAP__@@@Z
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullscreenCXHExperienceManagerBase::SetDefaultIconForProxyWindowThumbnail(HWND hWnd)
{
  HMONITOR v2; // rax
  unsigned int DpiForMonitor; // ebx
  __int64 v4; // rdx
  int ImmersiveIcon; // eax
  HICON v6; // rax
  ImmersiveIcons *v8; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  POINT pt; // [rsp+68h] [rbp+10h] BYREF
  int v11; // [rsp+70h] [rbp+18h] BYREF
  HBITMAP v12; // [rsp+78h] [rbp+20h] BYREF

  pt = 0LL;
  v2 = MonitorFromPoint(0LL, 1u);
  if ( v2 )
  {
    pt.x = 0;
    v11 = 0;
    DpiForMonitor = GetDpiForMonitor((__int64)v2, 0LL, (__int64)&pt, (__int64)&v11);
    if ( (DpiForMonitor & 0x80000000) != 0 )
    {
      v4 = 536LL;
      goto LABEL_3;
    }
    LODWORD(v8) = GetSystemMetrics(11);
    HIDWORD(v8) = GetSystemMetrics(12);
    v12 = 0LL;
    ImmersiveIcon = ImmersiveIcons::LoadImmersiveIcon(
                      v8,
                      (struct tagSIZE)v8,
                      (struct tagSIZE)v8,
                      0LL,
                      pt.x,
                      0,
                      (ImmersiveIcons *)L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App",
                      (struct ImmersiveIcons::LoadIconParams *)&v12);
    DpiForMonitor = ImmersiveIcon;
    if ( ImmersiveIcon != -2147023564 )
    {
      if ( ImmersiveIcon < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          547LL,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          (const char *)(unsigned int)ImmersiveIcon);
LABEL_12:
        wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>((void **)&v12);
        return DpiForMonitor;
      }
      v6 = FullscreenCXHExperienceManagerBase::HICONFromBitmap(v12);
      if ( v6 )
      {
        SendMessageW(hWnd, 0x80u, 0LL, (LPARAM)v6);
      }
    }
    DpiForMonitor = 0;
    goto LABEL_12;
  }
  DpiForMonitor = -2147418113;
  v4 = 533LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
    (const char *)DpiForMonitor);
  return DpiForMonitor;
}
