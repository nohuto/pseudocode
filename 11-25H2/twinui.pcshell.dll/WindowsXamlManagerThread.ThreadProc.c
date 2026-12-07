/*
 * XREFs of ?ThreadProc@WindowsXamlManagerThread@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$call_factory_cast@P6A?AUDispatcherQueueController@Dispatching@UI@Microsoft@winrt@@AEBUIDispatcherQueueControllerStatics@2345@@ZU12345@U62345@V_lambda_c249d9825049da1bbe9da1573b280fea_@@@impl@winrt@@YA?A_P$$QEAV_lambda_c249d9825049da1bbe9da1573b280fea_@@@Z
 *     ??$call_factory_cast@P6A?AUWindowsXamlManager@Hosting@Xaml@UI@Microsoft@winrt@@AEBUIWindowsXamlManagerStatics@23456@@ZU123456@U723456@V_lambda_36ad6dd647f5d7183876adc9415cc816_@@@impl@winrt@@YA?A_P$$QEAV_lambda_36ad6dd647f5d7183876adc9415cc816_@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?Instance@WinUICohabitationFunctions@@SAPEAV1@XZ
 *     ?RunEventLoop@?$consume_Microsoft_UI_Dispatching_IDispatcherQueue3@UDispatcherQueue@Dispatching@UI@Microsoft@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ShutdownQueue@?$consume_Microsoft_UI_Dispatching_IDispatcherQueueController2@UDispatcherQueueController@Dispatching@UI@Microsoft@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?WinAppSDKCohabitation_RegisterWASDKThreadWrapper@WinUICohabitationFunctions@@QEBAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoInitializeEx_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WindowsXamlManagerThread::ThreadProc(LPVOID lpThreadParameter)
{
  HRESULT v1; // eax
  __int64 v2; // r8
  HMODULE *v3; // rax
  signed int v4; // eax
  __int64 (__fastcall ***v6)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-40h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-38h] BYREF
  __int128 v8; // [rsp+30h] [rbp-30h]
  __int64 (__fastcall ***v9)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-20h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-18h] BYREF
  const struct winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics *(__fastcall *v11)(const struct winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics *, __int64 *); // [rsp+50h] [rbp-10h] BYREF

  v1 = CoInitializeEx_0(0LL, 2u);
  if ( v1 < 0 )
  {
    v7 = 0;
    v8 = 0LL;
    winrt::throw_hresult(v1, &v7, v2);
  }
  v3 = (HMODULE *)WinUICohabitationFunctions::Instance();
  WinUICohabitationFunctions::WinAppSDKCohabitation_RegisterWASDKThreadWrapper(v3);
  winrt::impl::call_factory_cast<winrt::Microsoft::UI::Dispatching::DispatcherQueueController (*)(winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics const &),winrt::Microsoft::UI::Dispatching::DispatcherQueueController,winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics,_lambda_c249d9825049da1bbe9da1573b280fea_>((const struct winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics *(__fastcall **)(const struct winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics *, __int64 *))&v10);
  winrt::impl::call_factory_cast<winrt::Microsoft::UI::Xaml::Hosting::WindowsXamlManager (*)(winrt::Microsoft::UI::Xaml::Hosting::IWindowsXamlManagerStatics const &),winrt::Microsoft::UI::Xaml::Hosting::WindowsXamlManager,winrt::Microsoft::UI::Xaml::Hosting::IWindowsXamlManagerStatics,_lambda_36ad6dd647f5d7183876adc9415cc816_>(&v11);
  v9 = 0LL;
  v7 = 0;
  v8 = 0LL;
  v4 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*v10)[6])(
         v10,
         &v9);
  winrt::check_hresult((signed int *)&v6, v4, &v7);
  v6 = v9;
  winrt::impl::consume_Microsoft_UI_Dispatching_IDispatcherQueue3<winrt::Microsoft::UI::Dispatching::DispatcherQueue>::RunEventLoop(&v6);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v6);
  winrt::impl::consume_Microsoft_UI_Dispatching_IDispatcherQueueController2<winrt::Microsoft::UI::Dispatching::DispatcherQueueController>::ShutdownQueue(&v10);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
  return 0LL;
}
