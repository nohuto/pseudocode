/*
 * XREFs of ??0XamlExplorerHostWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@IAEBURect@Foundation@56@I@Z
 * Callers:
 *     ??$make@UXamlExplorerHostWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAIAEBURect@Foundation@67@@winrt@@YA?A_PAEAIAEBURect@Foundation@Windows@0@@Z
 *     ??$make@UXamlExplorerHostWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAIAEBURect@Foundation@67@AEAI@winrt@@YA?A_PAEAIAEBURect@Foundation@Windows@0@0@Z
 * Callees:
 *     ??0DesktopWindowXamlSource@Hosting@Xaml@UI@Microsoft@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerSmoothResize@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?Child@?$consume_Windows_UI_Xaml_Controls_IBorder@UIBorder@Controls@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUUIElement@Xaml@UI@Windows@3@@Z
 *     ?GetForCurrentProcess@?$consume_Windows_UI_Internal_Input_IInputSiteStatics@UIInputSiteStatics@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryEnable@SmoothResize@@YAXAEBUDesktopChildSiteBridge@Content@UI@Microsoft@winrt@@@Z
 *     ?WindowId@?$consume_Microsoft_UI_Content_IDesktopSiteBridge@UDesktopChildSiteBridge@Content@UI@Microsoft@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     winrt::Microsoft::UI::EnsureInteropImplLoaded
 */

// Hidden C++ exception states: #wind=6
winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow_WASDK *__fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow_WASDK::XamlExplorerHostWindow_WASDK(
        winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow_WASDK *this,
        int a2,
        const struct winrt::Windows::Foundation::Rect *a3,
        int a4)
{
  RTL_SRWLOCK *v8; // r12
  const char *v9; // r9
  int v10; // r14d
  int v11; // r15d
  const char *v12; // r9
  __int64 *v13; // rax
  __int64 v14; // rbx
  signed int v15; // eax
  _QWORD *v16; // rax
  __int64 v17; // r8
  _QWORD *v18; // rbx
  signed int v19; // eax
  SmoothResize *v20; // rax
  const struct winrt::Microsoft::UI::Content::DesktopChildSiteBridge *v21; // rdx
  __int64 v23; // [rsp+20h] [rbp-E0h]
  __int64 cy; // [rsp+28h] [rbp-D8h]
  __int64 uFlags; // [rsp+30h] [rbp-D0h]
  __int64 v26; // [rsp+38h] [rbp-C8h]
  __int64 v27; // [rsp+60h] [rbp-A0h]
  signed int v28; // [rsp+70h] [rbp-90h] BYREF
  signed int v29; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v30; // [rsp+78h] [rbp-88h] BYREF
  __int64 v31; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v32; // [rsp+88h] [rbp-78h] BYREF
  __int128 v33; // [rsp+90h] [rbp-70h]
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow_WASDK *v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v37[3]; // [rsp+B8h] [rbp-48h] BYREF
  WNDCLASSW WndClass; // [rsp+D0h] [rbp-30h] BYREF
  int v39; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v34 = this;
  *((_QWORD *)this + 1) = &winrt::impl::produce<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow_WASDK,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow_WASDK>::`vftable';
  *((_QWORD *)this + 2) = &winrt::impl::produce<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow_WASDK,winrt::Windows::Foundation::IClosable>::`vftable';
  *(_QWORD *)this = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IBaseExperienceManager *,Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs *>::`vftable';
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *((_QWORD *)this + 4) = 1LL;
  *(_QWORD *)this = &winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow_WASDK::`vftable'{for `winrt::impl::producers_base<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow_WASDK,std::tuple<winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow_WASDK,winrt::Windows::Foundation::IClosable,IXamlExplorerHostWindowLocal>>'};
  *((_QWORD *)this + 3) = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow_WASDK>::`vftable'{for `winrt::impl::root_implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow_WASDK,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow_WASDK,winrt::Windows::Foundation::IClosable,IXamlExplorerHostWindowLocal>'};
  *((_QWORD *)this + 5) = 0LL;
  v8 = (RTL_SRWLOCK *)((char *)this + 48);
  *((_QWORD *)this + 6) = 0LL;
  *((_WORD *)this + 28) = 0;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = GetCurrentThreadId();
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)GetStockObject(4);
  WndClass.lpszClassName = L"XamlExplorerHostIslandWindow_WASDK";
  WndClass.style = 3;
  WndClass.lpfnWndProc = (WNDPROC)winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow_WASDK::WndProc;
  RegisterClassW(&WndClass);
  if ( *((_QWORD *)this + 5) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      120LL,
      (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\XamlExplorerHostIslandWindow_WASDK.cpp",
      v9);
  }
  v10 = (int)*((float *)a3 + 2);
  v11 = (int)*((float *)a3 + 3);
  LODWORD(v27) = a2;
  LODWORD(v26) = v11;
  LODWORD(uFlags) = v10;
  LODWORD(cy) = (int)*((float *)a3 + 1);
  LODWORD(v23) = (int)*(float *)a3;
  CreateWindowInBand(
    a4 | 0x200000u,
    (__int64)WndClass.lpszClassName,
    (__int64)&pvData,
    0x80000000LL,
    v23,
    cy,
    uFlags,
    v26,
    0LL,
    0LL,
    (__int64)WndClass.hInstance,
    (__int64)this,
    v27);
  if ( !*((_QWORD *)this + 5) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      142LL,
      (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\XamlExplorerHostIslandWindow_WASDK.cpp",
      v12);
  }
  v39 = 1;
  v37[0] = 13LL;
  v37[1] = &v39;
  v37[2] = 4LL;
  SetWindowCompositionAttribute(*((_QWORD *)this + 5), (__int64)v37);
  SetPropW(*((HWND *)this + 5), L"NonRudeHWND", HANDLE_FLAG_INHERIT);
  SetPropW(*((HWND *)this + 5), L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT);
  v13 = (__int64 *)winrt::Microsoft::UI::Xaml::Hosting::DesktopWindowXamlSource::DesktopWindowXamlSource((winrt::Microsoft::UI::Xaml::Hosting::DesktopWindowXamlSource *)&v36);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v8, v13);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v36);
  v14 = *((_QWORD *)this + 5);
  v36 = 0LL;
  winrt::Microsoft::UI::EnsureInteropImplLoaded();
  v32 = 0;
  v33 = 0LL;
  v15 = winrt::Microsoft::UI::s_impl(v14, &v36);
  winrt::check_hresult(&v28, v15, &v32);
  winrt::impl::consume_Windows_UI_Xaml_Controls_IBorder<winrt::Windows::UI::Xaml::Controls::IBorder>::Child(
    (struct IUnknown *)v8,
    &v36);
  v16 = winrt::impl::consume_Windows_UI_Internal_Input_IInputSiteStatics<winrt::Windows::UI::Internal::Input::IInputSiteStatics>::GetForCurrentProcess(
          (__int64 *)v8,
          &v30);
  v18 = winrt::impl::consume_Microsoft_UI_Content_IDesktopSiteBridge<winrt::Microsoft::UI::Content::DesktopChildSiteBridge>::WindowId(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v16,
          &v35,
          v17);
  v36 = 0LL;
  winrt::Microsoft::UI::EnsureInteropImplLoaded();
  v32 = 0;
  v33 = 0LL;
  v19 = ((__int64 (__fastcall *)(_QWORD, __int64 *))qword_18095EED0)(*v18, &v36);
  winrt::check_hresult(&v29, v19, &v32);
  *((_QWORD *)this + 8) = v36;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v30);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerSmoothResize>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ExplorerSmoothResize>::GetImpl'::`2'::impl) )
  {
    v20 = (SmoothResize *)winrt::impl::consume_Windows_UI_Internal_Input_IInputSiteStatics<winrt::Windows::UI::Internal::Input::IInputSiteStatics>::GetForCurrentProcess(
                            (__int64 *)v8,
                            &v31);
    SmoothResize::TryEnable(v20, v21);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v31);
  }
  SetWindowPos(*((HWND *)this + 8), 0LL, 0, 0, v10, v11, 0x56u);
  ShowWindow(*((HWND *)this + 5), 5);
  UpdateWindow(*((HWND *)this + 5));
  return this;
}
