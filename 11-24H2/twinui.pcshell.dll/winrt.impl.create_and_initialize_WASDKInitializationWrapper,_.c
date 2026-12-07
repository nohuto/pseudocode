/*
 * XREFs of ??$create_and_initialize@UWASDKInitializationWrapper@@$$V@impl@winrt@@YAPEAUWASDKInitializationWrapper@@XZ
 * Callers:
 *     ?Initialize_WASDK@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@SA?AUIInspectable@Foundation@67@XZ
 * Callees:
 *     ??$call_factory_cast@P6A?AUDispatcherQueueController@Dispatching@UI@Microsoft@winrt@@AEBUIDispatcherQueueControllerStatics@2345@@ZU12345@U62345@V_lambda_c249d9825049da1bbe9da1573b280fea_@@@impl@winrt@@YA?A_P$$QEAV_lambda_c249d9825049da1bbe9da1573b280fea_@@@Z
 *     ??$call_factory_cast@P6A?AUWindowsXamlManager@Hosting@Xaml@UI@Microsoft@winrt@@AEBUIWindowsXamlManagerStatics@23456@@ZU123456@U723456@V_lambda_36ad6dd647f5d7183876adc9415cc816_@@@impl@winrt@@YA?A_P$$QEAV_lambda_36ad6dd647f5d7183876adc9415cc816_@@@Z
 *     ??0?$producers_base@UWASDKInitializationWrapper@@V?$tuple@UIInspectable@Foundation@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=3
void *winrt::impl::create_and_initialize<WASDKInitializationWrapper,>()
{
  void *v1; // [rsp+30h] [rbp+8h]

  v1 = operator new(40LL);
  *(_OWORD *)v1 = 0LL;
  *((_OWORD *)v1 + 1) = 0LL;
  *((_QWORD *)v1 + 4) = 0LL;
  winrt::impl::producers_base<WASDKInitializationWrapper,std::tuple<winrt::Windows::Foundation::IInspectable>>::producers_base<WASDKInitializationWrapper,std::tuple<winrt::Windows::Foundation::IInspectable>>((_QWORD *)v1 + 2);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *((_QWORD *)v1 + 1) = 1LL;
  *(_QWORD *)v1 = &WASDKInitializationWrapper::`vftable';
  winrt::impl::call_factory_cast<winrt::Microsoft::UI::Dispatching::DispatcherQueueController (*)(winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics const &),winrt::Microsoft::UI::Dispatching::DispatcherQueueController,winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics,_lambda_c249d9825049da1bbe9da1573b280fea_>(
    (const struct winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics *(__fastcall **)(const struct winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics *, __int64 *))v1
  + 3);
  winrt::impl::call_factory_cast<winrt::Microsoft::UI::Xaml::Hosting::WindowsXamlManager (*)(winrt::Microsoft::UI::Xaml::Hosting::IWindowsXamlManagerStatics const &),winrt::Microsoft::UI::Xaml::Hosting::WindowsXamlManager,winrt::Microsoft::UI::Xaml::Hosting::IWindowsXamlManagerStatics,_lambda_36ad6dd647f5d7183876adc9415cc816_>(
    (const struct winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics *(__fastcall **)(const struct winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics *, __int64 *))v1
  + 4);
  *(_QWORD *)v1 = &WASDKInitializationWrapper::`vftable';
  return v1;
}
