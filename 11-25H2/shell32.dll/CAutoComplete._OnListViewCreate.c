/*
 * XREFs of ?_OnListViewCreate@CAutoComplete@@IEAAXXZ
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 * Callees:
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     __security_check_cookie
 *     _lambda_8edc180284e1eaa63714920e16b74f87_::operator()
 *     SetWindowSubclass
 *     SHFusionCreateWindowEx
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoComplete::_OnListViewCreate(CAutoComplete *this)
{
  HWND Window; // rax
  LPARAM v3; // r9
  HWND v4; // rax
  __int64 v5; // rsi
  __int64 v6; // rdx
  HWND v7; // rax
  _QWORD *v8; // rbx
  int v9; // eax
  int v10[2]; // [rsp+60h] [rbp-39h] BYREF
  int v11; // [rsp+6Ch] [rbp-2Dh]
  unsigned int v12[2]; // [rsp+70h] [rbp-29h] BYREF
  const char *v13; // [rsp+78h] [rbp-21h]
  const char *v14; // [rsp+80h] [rbp-19h]
  __int16 v15; // [rsp+88h] [rbp-11h]
  __int64 v16; // [rsp+90h] [rbp-9h] BYREF
  LPARAM lParam[2]; // [rsp+98h] [rbp-1h] BYREF
  __int128 v18; // [rsp+A8h] [rbp+Fh]
  __int128 v19; // [rsp+B8h] [rbp+1Fh]
  __int64 v20; // [rsp+C8h] [rbp+2Fh]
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
    {
      SendMessageW(Window, 0x1001u, 0LL, *((unsigned int *)this + 363));
    }
    if ( SetPropW(*((HWND *)this + 161), L"CAutoComplete_This", this) )
    {
      *((_QWORD *)this + 146) = SetWindowLongPtrW(*((HWND *)this + 161), -4, (LONG_PTR)CAutoComplete::s_ListViewWndProc);
    }
    v3 = 65640LL;
    if ( *((_QWORD *)this + 192) )
    {
      v4 = (HWND)SendMessageW(*((HWND *)this + 161), 0x104Eu, 0LL, 0LL);
      v5 = (__int64)v4;
      if ( v4 )
      {
        SetWindowPos(v4, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
      {
        v3 = 82024LL;
        if ( *((_DWORD *)this + 356) && v5 && *((_BYTE *)this + 1449) )
        {
          LOBYTE(v6) = 1;
          AllowDarkModeForWindowWithParentFallback(v5, v6);
          v3 = 82024LL;
        }
      }
      else
      {
        v3 = 82024LL;
      }
    }
    SendMessageW(*((HWND *)this + 161), 0x1036u, 0LL, v3);
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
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
    v7 = SHFusionCreateWindowEx(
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
    *((_QWORD *)this + 163) = v7;
    if ( v7 )
    {
      SetWindowTheme(*((HWND *)this + 161), L"Explorer", 0LL);
      v8 = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::abi_guard::abi_guard(
             &v16,
             (__int64)this);
      *(_QWORD *)v12 = retaddr;
      v13 = "shell\\shell32\\autocomp.cpp";
      v14 = "AutoComp_ScrollInit";
      v15 = 4300;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
        `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
        3u);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10);
      v9 = lambda_8edc180284e1eaa63714920e16b74f87_::operator()((__int64)v8);
      if ( v9 < 0 )
      {
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v9,
          (__int64)v10,
          (struct wil::ThreadErrorContext *)0x9EA665,
          (__int64)v12);
      }
      if ( *(_QWORD *)v10 )
      {
        *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
      }
      SetWindowSubclass(*((HWND *)this + 163), (SUBCLASSPROC)CAutoComplete::s_GripperWndProc, 0LL, (DWORD_PTR)this);
      CAutoComplete::_UpdateGrip(this);
      CAutoComplete::_UpdateScrollbar(this);
    }
  }
}
