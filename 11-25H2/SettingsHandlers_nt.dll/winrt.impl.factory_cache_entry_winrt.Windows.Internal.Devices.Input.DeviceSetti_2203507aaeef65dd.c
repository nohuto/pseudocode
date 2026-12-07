/*
 * XREFs of ??$call@P6A?AUHapticFeedbackSettings@Input@Devices@Internal@Windows@winrt@@AEBUIDeviceSettingsStatics@23456@@Z@?$factory_cache_entry@UDeviceSettings@Input@Devices@Internal@Windows@winrt@@UIDeviceSettingsStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AUHapticFeedbackSettings@Input@Devices@Internal@Windows@2@AEBUIDeviceSettingsStatics@45672@@Z@Z
 * Callers:
 *     SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__
 * Callees:
 *     ??$get_activation_factory@UIDeviceSettingsStatics@Input@Devices@Internal@Windows@winrt@@@winrt@@YA?AUIDeviceSettingsStatics@Input@Devices@Internal@Windows@0@AEBUhstring@param@0@@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::Devices::Input::DeviceSettings,winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics>::call<winrt::Windows::Internal::Devices::Input::HapticFeedbackSettings (*)(winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics const &)>(
        __int64 a1,
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  __int64 v7; // [rsp+28h] [rbp-58h] BYREF
  __int64 v8[3]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v9[4]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+70h] [rbp-10h] BYREF

  v7 = a2;
  v8[0] = (__int64)L"Windows.Internal.Devices.Input.DeviceSettings";
  v8[1] = 45LL;
  winrt::param::hstring::hstring((__int64)v9, v8);
  winrt::get_activation_factory<winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics>(&v6, v9);
  if ( v6 && (v10 = 0LL, (**v6)(v6, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v10), (v7 = v10) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v7);
    v8[2] = (__int64)&qword_180432288;
    _InterlockedIncrement64(&qword_180432288);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Devices::Input::DeviceSettings,winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics>,
            (signed __int64)v6,
            0LL) )
    {
      v6 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &ListEntry);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Devices::Input::DeviceSettings,winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics>);
    _InterlockedDecrement64(&qword_180432288);
  }
  else
  {
    (*a3)(a2, (__int64 *)&v6);
  }
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v6);
  return a2;
}
