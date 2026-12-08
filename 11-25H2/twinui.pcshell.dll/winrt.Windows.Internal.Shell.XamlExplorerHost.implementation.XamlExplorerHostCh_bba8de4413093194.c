/*
 * XREFs of ?Initialize@XamlExplorerHostChildWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAAXV?$optional@PEAUHWND__@@@std@@@Z
 * Callers:
 *     ??0XamlExplorerHostChildWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@_K0AEBUhstring@6@@Z
 *     ??0XamlExplorerHostChildWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@_KAEBUhstring@6@@Z
 * Callees:
 *     ??0DesktopWindowXamlSource@Hosting@Xaml@UI@Microsoft@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerSmoothResize@@@details@wil@@QEAA_NXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?Child@?$consume_Windows_UI_Xaml_Controls_IBorder@UIBorder@Controls@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUUIElement@Xaml@UI@Windows@3@@Z
 *     ?GetForCurrentProcess@?$consume_Windows_UI_Internal_Input_IInputSiteStatics@UIInputSiteStatics@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryEnable@SmoothResize@@YAXAEBUDesktopChildSiteBridge@Content@UI@Microsoft@winrt@@@Z
 *     ?WindowId@?$consume_Microsoft_UI_Content_IDesktopSiteBridge@UDesktopChildSiteBridge@Content@UI@Microsoft@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::Microsoft::UI::EnsureInteropImplLoaded
 */

// Hidden C++ exception states: #wind=1
BOOL __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow_WASDK::Initialize(
        __int64 a1,
        __int64 a2)
{
  __int64 *v4; // rax
  signed int v5; // eax
  _QWORD *v6; // rax
  __int64 v7; // r8
  _QWORD *v8; // rbx
  signed int v9; // eax
  SmoothResize *v10; // rax
  const struct winrt::Microsoft::UI::Content::DesktopChildSiteBridge *v11; // rdx
  signed int v13; // [rsp+40h] [rbp-40h] BYREF
  __int64 v14; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+50h] [rbp-30h] BYREF
  __int128 v16; // [rsp+58h] [rbp-28h]
  __int64 v17; // [rsp+68h] [rbp-18h] BYREF
  __int64 v18; // [rsp+70h] [rbp-10h] BYREF

  v4 = (__int64 *)winrt::Microsoft::UI::Xaml::Hosting::DesktopWindowXamlSource::DesktopWindowXamlSource((winrt::Microsoft::UI::Xaml::Hosting::DesktopWindowXamlSource *)&v18);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)(a1 + 56), v4);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
  v18 = 0LL;
  winrt::Microsoft::UI::EnsureInteropImplLoaded();
  v15 = 0;
  v16 = 0LL;
  v5 = winrt::Microsoft::UI::s_impl(*(_QWORD *)(a1 + 96), &v18);
  winrt::check_hresult(&v13, v5, &v15);
  winrt::impl::consume_Windows_UI_Xaml_Controls_IBorder<winrt::Windows::UI::Xaml::Controls::IBorder>::Child(
    (struct IUnknown *)(a1 + 56),
    &v18);
  v6 = winrt::impl::consume_Windows_UI_Internal_Input_IInputSiteStatics<winrt::Windows::UI::Internal::Input::IInputSiteStatics>::GetForCurrentProcess(
         (__int64 *)(a1 + 56),
         &v14);
  v8 = winrt::impl::consume_Microsoft_UI_Content_IDesktopSiteBridge<winrt::Microsoft::UI::Content::DesktopChildSiteBridge>::WindowId(
         (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v6,
         &v17,
         v7);
  v18 = 0LL;
  winrt::Microsoft::UI::EnsureInteropImplLoaded();
  v15 = 0;
  v16 = 0LL;
  v9 = ((__int64 (__fastcall *)(_QWORD, __int64 *))qword_18095EED0)(*v8, &v18);
  winrt::check_hresult(&v13, v9, &v15);
  *(_QWORD *)(a1 + 80) = v18;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerSmoothResize>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ExplorerSmoothResize>::GetImpl'::`2'::impl) )
  {
    v10 = (SmoothResize *)winrt::impl::consume_Windows_UI_Internal_Input_IInputSiteStatics<winrt::Windows::UI::Internal::Input::IInputSiteStatics>::GetForCurrentProcess(
                            (__int64 *)(a1 + 56),
                            &v14);
    SmoothResize::TryEnable(v10, v11);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
  }
  if ( *(_BYTE *)(a2 + 8) )
  {
    SetWindowPos(*(HWND *)(a1 + 80), *(HWND *)a2, 0, 0, 0, 0, 0x213u);
  }
  return ShowWindow(*(HWND *)(a1 + 80), 8);
}
