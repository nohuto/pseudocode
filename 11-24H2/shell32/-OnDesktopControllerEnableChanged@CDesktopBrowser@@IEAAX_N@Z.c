/*
 * XREFs of ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z @ 0x1804BFDE0
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180106934 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x180106C90 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_ShowWindowWithoutHourglass@CDesktopBrowser@@IEAAXXZ @ 0x1801DDF40 (-_ShowWindowWithoutHourglass@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ @ 0x180226D64 (-_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_N@Z @ 0x1802345E8 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?IsXamlDesktopControllerEnabled@CDesktopBrowser@@IEAA_NXZ @ 0x180234674 (-IsXamlDesktopControllerEnabled@CDesktopBrowser@@IEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802909A8 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1802CC004 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Close@?$consume_Windows_Foundation_IClosable@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1804BD69C (-Close@-$consume_Windows_Foundation_IClosable@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHos.c)
 *     ?InitializeXamlApplication@CDesktopBrowser@@IEAAJXZ @ 0x1804BF37C (-InitializeXamlApplication@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x1804C14EC (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@std@@@9@$0A@@std@@@std@@QEAAXXZ @ 0x1804C33C8 (-clear@-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHo.c)
 */

void __fastcall CDesktopBrowser::OnDesktopControllerEnableChanged(CDesktopBrowser *this, char a2)
{
  char v2; // r14
  CDesktopBrowser *v3; // rsi
  char *v4; // r15
  __int64 *v5; // rdi
  __int64 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  int v10; // eax
  int DesktopView; // eax
  const char *v12; // r9
  CDesktopBrowser *v13; // rcx
  HWND Listview; // rax
  CDesktopBrowser *v15; // rcx
  HWND v16; // rax
  IDropTarget *v17; // rdx
  UINT cbSize; // [rsp+20h] [rbp-58h]
  __int64 *v19; // [rsp+38h] [rbp-40h]
  tagGESTURECONFIG pGestureConfig; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = a2;
  v3 = this;
  if ( !a2 )
  {
    v4 = (char *)this + 864;
    *(_QWORD *)&pGestureConfig.dwID = (char *)this + 864;
    v5 = (__int64 *)*((_QWORD *)this + 109);
    v6 = (__int64 *)*v5;
    v19 = v5;
    while ( v6 != v5 )
    {
      try
      {
        winrt::impl::consume_Windows_Foundation_IClosable<winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK>::Close((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v6 + 3);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x5E3,
          (int)"shell\\shell32\\unicpp\\desktop.cpp",
          v12);
        v2 = 0;
        v5 = v19;
        v3 = this;
        v4 = *(char **)&pGestureConfig.dwID;
      }
      v6 = (__int64 *)*v6;
    }
    std::_Hash<std::_Umap_traits<HMONITOR__ *,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK>>,0>>::clear(v4);
  }
  if ( IsWindow(*((HWND *)v3 + 19)) )
  {
    if ( !DestroyWindow(*((HWND *)v3 + 19)) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x5EB,
        (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
        v9);
    *((_QWORD *)v3 + 19) = 0LL;
  }
  if ( v2 )
  {
    v10 = CDesktopBrowser::InitializeXamlApplication(v3, v7, v8, v9);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5F3,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v10);
  }
  DesktopView = CDesktopBrowser::_CreateDesktopView(v3);
  if ( DesktopView < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      1527LL,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)DesktopView,
      cbSize);
  if ( !CDesktopBrowser::IsXamlDesktopControllerEnabled(v3) )
  {
    Listview = CDesktopBrowser::_GetListview(v13, *((HWND *)v3 + 19));
    pGestureConfig.dwID = 3;
    pGestureConfig.dwWant = 0;
    pGestureConfig.dwBlock = 1;
    SetGestureConfig(Listview, 0, 1u, &pGestureConfig, 0xCu);
  }
  CDesktopBrowser::UpdateViewSize((HWND *)v3);
  CDesktopBrowser::_UpdateWallpaperWindow((HWND *)v3);
  CDesktopBrowser::_OnSystemParametersChanged(v3, 0x1Au, 0x14uLL, 0LL);
  v16 = CDesktopBrowser::_GetListview(v15, *((HWND *)v3 + 19));
  InvalidateRect(v16, 0LL, 1);
  if ( !v2 )
  {
    if ( *((_BYTE *)v3 + 776) )
    {
      if ( *((_BYTE *)v3 + 779) )
      {
        SendMessageW(*((HWND *)v3 + 18), 0x111u, 0xA220uLL, 0LL);
        CDesktopBrowser::_ShowWindowWithoutHourglass((HWND *)v3);
        v17 = (IDropTarget *)*((_QWORD *)v3 + 23);
        if ( v17 )
        {
          if ( RegisterDragDrop(*((HWND *)v3 + 18), v17) >= 0 )
            *((_DWORD *)v3 + 48) = 1;
        }
      }
    }
  }
}
