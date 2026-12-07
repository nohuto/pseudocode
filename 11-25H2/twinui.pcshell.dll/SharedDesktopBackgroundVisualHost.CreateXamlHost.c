/*
 * XREFs of ?CreateXamlHost@SharedDesktopBackgroundVisualHost@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?XamlHostThreadProc@SharedDesktopBackgroundVisualHost@@AEAAKXZ
 * Callees:
 *     ??$call_factory_cast@P6A?AUColor@UI@Windows@winrt@@AEBUIColorsStatics@234@@ZUColors@234@U5234@V_lambda_d7b00691c3c9723fe1824ae9cb58901d_@@@impl@winrt@@YA?A_P$$QEAV_lambda_d7b00691c3c9723fe1824ae9cb58901d_@@@Z
 *     ??0?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0Grid@Controls@Xaml@UI@Windows@winrt@@QEAA@XZ
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0SolidColorBrush@Media@Xaml@UI@Windows@winrt@@QEAA@AEBUColor@345@@Z
 *     ??0XamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@_KAEBUhstring@6@@Z
 *     ??1?$event_revoker@UIDesktopVisualExtension@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIDesktopVisualExtension@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BGA@AA@impl@winrt@@QEAA@XZ
 *     ??1?$event_revoker@UIFrameworkElement@Xaml@UI@Windows@winrt@@$MP8type@?$abi@UIFrameworkElement@Xaml@UI@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BBGA@AA@impl@winrt@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1CreateXamlHost@SharedVisualHostProvider@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$event_revoker@UIFrameworkElement@Xaml@UI@Windows@winrt@@$MP8type@?$abi@UIFrameworkElement@Xaml@UI@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BBGA@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Background@?$consume_Windows_UI_Xaml_Controls_IPanel@UGrid@Controls@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUBrush@Media@Xaml@UI@Windows@3@@Z
 *     ?Current@XamlApplication@XamlExplorerHost@Shell@Internal@Windows@winrt@@SA?AU123456@XZ
 *     ?InitializeForCurrentThread@WindowsXamlManager@Hosting@Xaml@UI@Windows@winrt@@SA@XZ
 *     ?Loaded@?$consume_Windows_UI_Xaml_IFrameworkElement@UGrid@Controls@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBURoutedEventHandler@Xaml@UI@Windows@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@CreateXamlHost@SharedVisualHostProvider@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?XamlContent@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostChildWindow@UIXamlExplorerHostChildWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUIInspectable@Foundation@Windows@3@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall SharedDesktopBackgroundVisualHost::CreateXamlHost(
        SharedDesktopBackgroundVisualHost *this,
        __int64 a2)
{
  __int64 *v4; // rax
  __int64 *v5; // rax
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow *v6; // rbx
  void (__fastcall ***v7)(_QWORD, void *, __int64 *); // rcx
  _DWORD *v8; // rax
  __int64 v9; // r8
  __int64 *v10; // rax
  __int64 v11; // rdx
  const char *v12; // r9
  __int64 result; // rax
  int v14; // [rsp+20h] [rbp-238h] BYREF
  void (__fastcall ***v15)(_QWORD, __int64 *, __int64 *); // [rsp+28h] [rbp-230h] BYREF
  void (__fastcall ***v16)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp-228h] BYREF
  void (__fastcall ***v17)(_QWORD, __int64 *, __int64 *); // [rsp+38h] [rbp-220h] BYREF
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow *v18; // [rsp+40h] [rbp-218h] BYREF
  _DWORD *v19; // [rsp+48h] [rbp-210h] BYREF
  __int64 v20; // [rsp+50h] [rbp-208h] BYREF
  void (__fastcall ***v21)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), void *, __int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *)); // [rsp+58h] [rbp-200h] BYREF
  __int128 v22; // [rsp+60h] [rbp-1F8h] BYREF
  RTL_SRWLOCK *v23; // [rsp+70h] [rbp-1E8h] BYREF
  __int128 v24; // [rsp+78h] [rbp-1E0h] BYREF
  unsigned __int64 v25; // [rsp+88h] [rbp-1D0h] BYREF
  __int64 v26; // [rsp+90h] [rbp-1C8h] BYREF
  __int128 v27; // [rsp+98h] [rbp-1C0h]
  __int64 v28; // [rsp+A8h] [rbp-1B0h]
  __int64 (__fastcall **v29)(__int64, const wchar_t *, __int64 *); // [rsp+B0h] [rbp-1A8h] BYREF
  int v30; // [rsp+BCh] [rbp-19Ch]
  _BYTE v31[32]; // [rsp+C0h] [rbp-198h] BYREF
  __int64 v32; // [rsp+E0h] [rbp-178h] BYREF
  volatile signed __int32 *v33[42]; // [rsp+F0h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  wil::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v33,
    (__int64)"CreateXamlHost");
  v33[0] = (volatile signed __int32 *)&SharedVisualHostProvider::CreateXamlHost::`vftable';
  SharedVisualHostProvider::CreateXamlHost::StartActivity((SharedVisualHostProvider::CreateXamlHost *)v33);
  try
  {
    v17 = 0LL;
    v16 = 0LL;
    v15 = 0LL;
    v20 = 0LL;
    v22 = 0LL;
    v24 = 0LL;
    v4 = winrt::Windows::Internal::Shell::XamlExplorerHost::XamlApplication::Current(&v26);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)&v17, v4);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
    v5 = winrt::Windows::UI::Xaml::Hosting::WindowsXamlManager::InitializeForCurrentThread(&v23);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)&v16, v5);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
    if ( v17 && v16 )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v31, &pvData);
      v6 = (winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow *)operator new(120LL);
      v18 = v6;
      winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow::XamlExplorerHostChildWindow(
        v6,
        a2,
        (const struct winrt::hstring *)v31);
      *(_QWORD *)v6 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow>::`vftable';
      v25 = ((unsigned __int64)v6 + 16) & -(__int64)(v6 != 0LL);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)&v15, (__int64 *)&v25);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25);
      winrt::Windows::UI::Xaml::Controls::Grid::Grid((winrt::Windows::UI::Xaml::Controls::Grid *)&v21);
      if ( *((_BYTE *)this + 320) )
      {
        v14 = winrt::impl::call_factory_cast<winrt::Windows::UI::Color (*)(winrt::Windows::UI::IColorsStatics const &),winrt::Windows::UI::Colors,winrt::Windows::UI::IColorsStatics,_lambda_d7b00691c3c9723fe1824ae9cb58901d_>();
        v7 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))winrt::Windows::UI::Xaml::Media::SolidColorBrush::SolidColorBrush(
                                                                   (winrt::Windows::UI::Xaml::Media::SolidColorBrush *)&v18,
                                                                   (const struct winrt::Windows::UI::Color *)&v14);
        if ( v7 )
        {
          v32 = 0LL;
          (**v7)(v7, &winrt::impl::guid_v<winrt::Windows::UI::Xaml::Media::IBrush>, &v32);
          v19 = (_DWORD *)v32;
        }
        else
        {
          v19 = 0LL;
        }
        winrt::impl::consume_Windows_UI_Xaml_Controls_IPanel<winrt::Windows::UI::Xaml::Controls::Grid>::Background(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v21,
          &v19);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
      }
      winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostChildWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow>::XamlContent(
        (__int64 *)&v15,
        (__int64 *)&v21);
      *(_QWORD *)&v27 = this;
      *((_QWORD *)&v27 + 1) = SharedDesktopBackgroundVisualHost::_OnXamlContentLoaded;
      LODWORD(v28) = 0;
      HIDWORD(v28) = v30;
      v8 = operator new(40LL);
      v8[2] = 1;
      *((_OWORD *)v8 + 1) = v27;
      *((_QWORD *)v8 + 4) = v28;
      _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
      *(_QWORD *)v8 = &winrt::impl::delegate<winrt::Windows::UI::Xaml::RoutedEventHandler,_lambda_2b1b3b6403435603254e85b21aa8ddec_>::`vftable';
      v19 = v8;
      v10 = (__int64 *)winrt::impl::consume_Windows_UI_Xaml_IFrameworkElement<winrt::Windows::UI::Xaml::Controls::Grid>::Loaded(
                         &v21,
                         &v29,
                         v9,
                         &v19);
      __4__event_revoker_UIFrameworkElement_Xaml_UI_Windows_winrt___MP8type___abi_UIFrameworkElement_Xaml_UI_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BBGA_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
        (__int64 *)&v22,
        v10);
      __1__event_revoker_UIFrameworkElement_Xaml_UI_Windows_winrt___MP8type___abi_UIFrameworkElement_Xaml_UI_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BBGA_AA_impl_winrt__QEAA_XZ((__int64 *)&v29);
      if ( v19 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v19);
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
    }
    v18 = 0LL;
    if ( winrt::Windows::Foundation::operator==(&v17, &v18) )
    {
      v11 = 662LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"pcshell\\twinui\\themecoordinator\\lib\\shareddesktopbackgroundvisualhost.cpp",
        (const char *)0x8007000ELL);
      __1__event_revoker_UIDesktopVisualExtension_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIDesktopVisualExtension_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BGA_AA_impl_winrt__QEAA_XZ((__int64 *)&v24);
      __1__event_revoker_UIFrameworkElement_Xaml_UI_Windows_winrt___MP8type___abi_UIFrameworkElement_Xaml_UI_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BBGA_AA_impl_winrt__QEAA_XZ((__int64 *)&v22);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
      SharedVisualHostProvider::CreateXamlHost::~CreateXamlHost(v33);
      return 2147942414LL;
    }
    v18 = 0LL;
    if ( winrt::Windows::Foundation::operator==(&v16, &v18) )
    {
      v11 = 663LL;
      goto LABEL_14;
    }
    v18 = 0LL;
    if ( winrt::Windows::Foundation::operator==(&v15, &v18) )
    {
      v11 = 664LL;
      goto LABEL_14;
    }
    wil::AcquireSRWLockExclusive(&v23, (RTL_SRWLOCK *)this + 22);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 35, (__int64 *)&v15);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 36, (__int64 *)&v17);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 37, (__int64 *)&v16);
    __4__event_revoker_UIFrameworkElement_Xaml_UI_Windows_winrt___MP8type___abi_UIFrameworkElement_Xaml_UI_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BBGA_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
      (__int64 *)this + 41,
      (__int64 *)&v22);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v23);
    wil::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v33);
    __1__event_revoker_UIDesktopVisualExtension_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIDesktopVisualExtension_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BGA_AA_impl_winrt__QEAA_XZ((__int64 *)&v24);
    __1__event_revoker_UIFrameworkElement_Xaml_UI_Windows_winrt___MP8type___abi_UIFrameworkElement_Xaml_UI_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BBGA_AA_impl_winrt__QEAA_XZ((__int64 *)&v22);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
    SharedVisualHostProvider::CreateXamlHost::~CreateXamlHost(v33);
    result = 0LL;
  }
  catch ( ... )
  {
    v14 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x293,
            (__int64)"pcshell\\twinui\\themecoordinator\\lib\\shareddesktopbackgroundvisualhost.cpp",
            v12);
    __1__event_revoker_UIDesktopVisualExtension_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIDesktopVisualExtension_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BGA_AA_impl_winrt__QEAA_XZ((__int64 *)&v24);
    __1__event_revoker_UIFrameworkElement_Xaml_UI_Windows_winrt___MP8type___abi_UIFrameworkElement_Xaml_UI_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BBGA_AA_impl_winrt__QEAA_XZ((__int64 *)&v22);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
    SharedVisualHostProvider::CreateXamlHost::~CreateXamlHost(v33);
    return (unsigned int)v14;
  }
  return result;
}
