/*
 * XREFs of winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::UseMrtShim_WASDK$_ResumeCoro$1
 * Callers:
 *     winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::UseMrtShim_WASDK$_InitCoro$2
 * Callees:
 *     ??$call_factory_cast@P6A?AUApplication@Xaml@UI@Microsoft@winrt@@AEBUIApplicationStatics@2345@@ZU12345@U62345@V_lambda_8224e4d308cbf97647b3288a7c678613_@@@impl@winrt@@YA?A_P$$QEAV_lambda_8224e4d308cbf97647b3288a7c678613_@@@Z
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAUWindowsTracker@implementation@Shell@Internal@34@UWindowId@UI@34@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@PEAUHMONITOR__@@AEBUFrameworkElement@Xaml@UI@34@PEAUHWND__@@_NAEBURect@234@@experimental@std@@U?$IAsyncOperation@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?Instance@WinUICohabitationFunctions@@SAPEAV1@XZ
 *     ?ResourceManagerRequested@?$consume_Microsoft_UI_Xaml_IApplication2@UApplication@Xaml@UI@Microsoft@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UResourceManagerRequestedEventArgs@Xaml@UI@Microsoft@4@@Foundation@Windows@3@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?WinAppSDKCohabitation_RegisterWASDKThreadWrapper@WinUICohabitationFunctions@@QEBAXXZ
 *     ?WinAppSDKCohabitation_UnregisterWASDKThreadWrapper@WinUICohabitationFunctions@@QEBAXXZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
void __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::UseMrtShim_WASDK__ResumeCoro_1(
        __int64 a1)
{
  _WORD *v2; // rsi
  const struct winrt::impl::slim_source_location *v3; // rax
  int *v4; // r14
  HRESULT ApartmentType; // eax
  HMODULE *v6; // rax
  _DWORD *v7; // rax
  HMODULE *v8; // rax
  int v9; // [rsp+20h] [rbp-88h]
  _BYTE pExceptionObject[24]; // [rsp+48h] [rbp-60h] BYREF
  int v11; // [rsp+60h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = (_WORD *)(a1 + 8);
  HIWORD(v9) = *(_WORD *)(a1 + 8);
  switch ( HIWORD(v9) )
  {
    case 0xFFFF:
    case 1:
    case 3:
    case 5:
      goto LABEL_12;
    case 2:
      if ( *(_DWORD *)(a1 - 16) == 2 )
      {
        v3 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 56);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v3);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      *v2 = 4;
      `winrt::resume_background'::`2'::awaitable::await_suspend(a1, (void *)a1);
      break;
    case 4:
      v4 = (int *)(a1 + 12);
      *(_DWORD *)(a1 + 12) = 0;
      *(_DWORD *)(a1 + 16) = 0;
      ApartmentType = CoGetApartmentType((APTTYPE *)(a1 + 12), (APTTYPEQUALIFIER *)(a1 + 16));
      if ( ApartmentType < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          85LL,
          (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\XamlApplication_WASDK.cpp",
          (const char *)(unsigned int)ApartmentType,
          v9);
      }
      v11 = *v4;
      if ( v11 != 1 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          86LL,
          (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\XamlApplication_WASDK.cpp",
          (const char *)0x800401F0LL,
          v9);
      }
      v6 = (HMODULE *)WinUICohabitationFunctions::Instance();
      WinUICohabitationFunctions::WinAppSDKCohabitation_RegisterWASDKThreadWrapper(v6);
      *(_BYTE *)(a1 + 21) = 1;
      winrt::impl::call_factory_cast<winrt::Microsoft::UI::Xaml::Application (*)(winrt::Microsoft::UI::Xaml::IApplicationStatics const &),winrt::Microsoft::UI::Xaml::Application,winrt::Microsoft::UI::Xaml::IApplicationStatics,_lambda_8224e4d308cbf97647b3288a7c678613_>((__int64 (__fastcall **)(const struct winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics *))(a1 + 24));
      v7 = operator new(16LL);
      v7[2] = 1;
      _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
      *(_QWORD *)v7 = off_1807A94E0;
      *(_QWORD *)(a1 + 32) = v7;
      winrt::impl::consume_Microsoft_UI_Xaml_IApplication2<winrt::Microsoft::UI::Xaml::Application>::ResourceManagerRequested(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 24),
        (_QWORD *)(a1 + 40),
        (_QWORD *)(a1 + 32));
      if ( *(_QWORD *)(a1 + 32) )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 32));
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 24));
      v8 = (HMODULE *)WinUICohabitationFunctions::Instance();
      WinUICohabitationFunctions::WinAppSDKCohabitation_UnregisterWASDKThreadWrapper(v8);
      *(_QWORD *)(a1 + 48) = a1 - 112;
      *v2 = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Rect>,HMONITOR__ *,winrt::Windows::UI::Xaml::FrameworkElement const &,HWND__ *,bool,winrt::Windows::Foundation::Rect const &>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Rect>,void>::final_suspend_awaiter::await_suspend((__int64 *)(a1 + 48)) )
      {
LABEL_12:
        winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::Shell::implementation::WindowsTracker *,winrt::Windows::UI::WindowId>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::Shell::implementation::WindowsTracker *,winrt::Windows::UI::WindowId>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(a1 - 112);
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)(a1 - 112), (const struct std::nothrow_t *)0xD0);
        }
      }
      break;
    default:
      __debugbreak();
      break;
  }
}
