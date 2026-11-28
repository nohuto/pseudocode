/*
 * XREFs of ??$call@P6A?AUHapticFeedbackSettings@Input@Devices@Internal@Windows@winrt@@AEBUIDeviceSettingsStatics@23456@@Z@?$factory_cache_entry@UDeviceSettings@Input@Devices@Internal@Windows@winrt@@UIDeviceSettingsStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AUHapticFeedbackSettings@Input@Devices@Internal@Windows@2@AEBUIDeviceSettingsStatics@45672@@Z@Z @ 0x180051EC8
 * Callers:
 *     SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__ @ 0x1800075C0 (SystemSettings--Input--_dynamic_initializer_for__g_InputTouchPadSingleton__.c)
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E764 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$get_activation_factory@UIDeviceSettingsStatics@Input@Devices@Internal@Windows@winrt@@@winrt@@YA?AUIDeviceSettingsStatics@Input@Devices@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x18005205C (--$get_activation_factory@UIDeviceSettingsStatics@Input@Devices@Internal@Windows@winrt@@@winrt@@.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1800520B8 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180061559 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::Devices::Input::DeviceSettings,winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics>::call<winrt::Windows::Internal::Devices::Input::HapticFeedbackSettings (*)(winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics const &)>(
        __int64 a1,
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  __int64 v7; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v8[3]; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v9[32]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+70h] [rbp-10h] BYREF

  v7 = a2;
  v8[0] = L"Windows.Internal.Devices.Input.DeviceSettings";
  v8[1] = 45LL;
  winrt::param::hstring::hstring(v9, v8);
  winrt::get_activation_factory<winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics>(&v6, v9);
  if ( v6 && (v10 = 0LL, (**v6)(v6, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v10), (v7 = v10) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v7);
    v8[2] = &qword_180432288;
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
