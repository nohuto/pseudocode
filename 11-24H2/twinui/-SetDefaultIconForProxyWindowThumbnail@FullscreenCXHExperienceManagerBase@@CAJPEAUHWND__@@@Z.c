/*
 * XREFs of ?SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CAJPEAUHWND__@@@Z @ 0x180108334
 * Callers:
 *     ?s_AltTabProxyWndProc@FullscreenCXHExperienceManagerBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800D31E0 (-s_AltTabProxyWndProc@FullscreenCXHExperienceManagerBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18010A894 (--1-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integral.c)
 *     ?HICONFromBitmap@FullscreenCXHExperienceManagerBase@@CAPEAUHICON__@@PEAUHBITMAP__@@@Z @ 0x18027E8CC (-HICONFromBitmap@FullscreenCXHExperienceManagerBase@@CAPEAUHICON__@@PEAUHBITMAP__@@@Z.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x180379890 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z.c)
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
    DpiForMonitor = GetDpiForMonitor(v2, 0LL, &pt, &v11);
    if ( (DpiForMonitor & 0x80000000) != 0 )
    {
      v4 = 542LL;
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
                      (bool)L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App",
                      (const unsigned __int16 *)&v12,
                      (HBITMAP *)v8);
    DpiForMonitor = ImmersiveIcon;
    if ( ImmersiveIcon != -2147023564 )
    {
      if ( ImmersiveIcon < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x229,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          (const char *)(unsigned int)ImmersiveIcon);
LABEL_12:
        wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>(&v12);
        return DpiForMonitor;
      }
      v6 = FullscreenCXHExperienceManagerBase::HICONFromBitmap(v12);
      if ( v6 )
        SendMessageW(hWnd, 0x80u, 0LL, (LPARAM)v6);
    }
    DpiForMonitor = 0;
    goto LABEL_12;
  }
  DpiForMonitor = -2147418113;
  v4 = 539LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
    (const char *)DpiForMonitor);
  return DpiForMonitor;
}
