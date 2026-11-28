/*
 * XREFs of ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800B9D70
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800B91CC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     SetWindowSubclass @ 0x18000F1B0 (SetWindowSubclass.c)
 *     SHFusionCreateWindowEx @ 0x18001158C (SHFusionCreateWindowEx.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180099B88 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18009A3E8 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18009CCC8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800B9A60 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x180197860 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ @ 0x18020E904 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ.c)
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z @ 0x18021721C (--0abi_guard@-$root_implements@Uiterator@-$iterable_base@U-$map_impl@W4WallpaperAttribute@Deskto.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _lambda_8edc180284e1eaa63714920e16b74f87_::operator() @ 0x18044D17C (_lambda_8edc180284e1eaa63714920e16b74f87_--operator().c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoComplete::_OnListViewCreate(CAutoComplete *this)
{
  HWND Window; // rax
  LPARAM v3; // r9
  HWND v4; // rax
  HWND v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // r8
  HWND v8; // rax
  __int64 v9; // rbx
  bool v10; // dl
  int v11; // eax
  int v12[2]; // [rsp+60h] [rbp-39h] BYREF
  int v13; // [rsp+6Ch] [rbp-2Dh]
  unsigned int v14[2]; // [rsp+70h] [rbp-29h] BYREF
  const char *v15; // [rsp+78h] [rbp-21h]
  const char *v16; // [rsp+80h] [rbp-19h]
  __int16 v17; // [rsp+88h] [rbp-11h]
  _BYTE v18[8]; // [rsp+90h] [rbp-9h] BYREF
  LPARAM lParam[2]; // [rsp+98h] [rbp-1h] BYREF
  __int128 v20; // [rsp+A8h] [rbp+Fh]
  __int128 v21; // [rsp+B8h] [rbp+1Fh]
  __int64 v22; // [rsp+C8h] [rbp+2Fh]
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+5Fh]

  Window = SHFusionCreateWindowEx(
             0,
             L"SysListView32",
             L"Internet Explorer",
             0x54005405u,
             0,
             0,
             30000,
             30000,
             *((HWND *)this + 160),
             0LL,
             g_hinst,
             0LL);
  *((_QWORD *)this + 161) = Window;
  if ( Window )
  {
    if ( *((_BYTE *)this + 1449) )
      SendMessageW(Window, 0x1001u, 0LL, *((unsigned int *)this + 363));
    if ( SetPropW(*((HWND *)this + 161), L"CAutoComplete_This", this) )
      *((_QWORD *)this + 146) = SetWindowLongPtrW(*((HWND *)this + 161), -4, (LONG_PTR)CAutoComplete::s_ListViewWndProc);
    v3 = 65640LL;
    if ( *((_QWORD *)this + 192) )
    {
      v4 = (HWND)SendMessageW(*((HWND *)this + 161), 0x104Eu, 0LL, 0LL);
      v5 = v4;
      if ( v4 )
        SetWindowPos(v4, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
      {
        v3 = 82024LL;
        if ( *((_DWORD *)this + 356) && v5 && *((_BYTE *)this + 1449) )
        {
          LOBYTE(v6) = 1;
          AllowDarkModeForWindowWithParentFallback(v5, v6, v7, 82024LL);
          v3 = 82024LL;
        }
      }
      else
      {
        v3 = 82024LL;
      }
    }
    SendMessageW(*((HWND *)this + 161), 0x1036u, 0LL, v3);
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    lParam[0] = 3LL;
    lParam[1] = 30000LL;
    SendMessageW(*((HWND *)this + 161), 0x1061u, 0LL, (LPARAM)lParam);
    *((_QWORD *)this + 164) = 0LL;
    *((_QWORD *)this + 162) = SHFusionCreateWindowEx(
                                0,
                                L"ScrollBar",
                                0LL,
                                0x40000005u,
                                0,
                                0,
                                20,
                                *((_DWORD *)this + 353),
                                *((HWND *)this + 160),
                                0LL,
                                g_hinst,
                                0LL);
    v8 = SHFusionCreateWindowEx(
           0,
           L"ScrollBar",
           0LL,
           0x5000000Cu,
           0,
           0,
           20,
           *((_DWORD *)this + 353),
           *((HWND *)this + 160),
           0LL,
           g_hinst,
           0LL);
    *((_QWORD *)this + 163) = v8;
    if ( v8 )
    {
      SetWindowTheme(*((HWND *)this + 161), L"Explorer", 0LL);
      v9 = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::abi_guard::abi_guard(
             v18,
             this);
      *(_QWORD *)v14 = retaddr;
      v15 = "shell\\shell32\\autocomp.cpp";
      v16 = "AutoComp_ScrollInit";
      v17 = 4300;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
        3u);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v12, v10);
      v11 = lambda_8edc180284e1eaa63714920e16b74f87_::operator()(v9);
      if ( v11 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v11,
          (__int64)v12,
          (struct wil::ThreadErrorContext *)0x9EA665,
          (const struct wil::FailureInfo *)v14);
      if ( *(_QWORD *)v12 )
        *(_DWORD *)(*(_QWORD *)v12 + 16LL) = v13;
      SetWindowSubclass(*((HWND *)this + 163), (SUBCLASSPROC)CAutoComplete::s_GripperWndProc, 0LL, (DWORD_PTR)this);
      CAutoComplete::_UpdateGrip(this);
      CAutoComplete::_UpdateScrollbar(this);
    }
  }
}
