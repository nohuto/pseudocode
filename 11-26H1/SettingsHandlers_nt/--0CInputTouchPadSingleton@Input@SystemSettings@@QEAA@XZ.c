/*
 * XREFs of ??0CInputTouchPadSingleton@Input@SystemSettings@@QEAA@XZ @ 0x1801C40E0
 * Callers:
 *     SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__ @ 0x180008F90 (SystemSettings--Input--_dynamic_initializer_for__g_InputTouchPadSingleton__.c)
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800DD34C (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??$call@P6A?AUHapticFeedbackSettings@Input@Devices@Internal@Windows@winrt@@AEBUIDeviceSettingsStatics@23456@@Z@?$factory_cache_entry@UDeviceSettings@Input@Devices@Internal@Windows@winrt@@UIDeviceSettingsStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AUHapticFeedbackSettings@Input@Devices@Internal@Windows@2@AEBUIDeviceSettingsStatics@45672@@Z@Z @ 0x1801C3E84 (--$call@P6A-AUHapticFeedbackSettings@Input@Devices@Internal@Windows@winrt@@AEBUIDeviceSettingsSt.c)
 *     ??0?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801C4004 (--0-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@Q.c)
 *     ??R_lambda_c631ff92e3e8da71e7aadd6fa10881c7_@@QEBA@AEBUIDeviceSettingsStatics@Input@Devices@Internal@Windows@winrt@@@Z @ 0x1801C4214 (--R_lambda_c631ff92e3e8da71e7aadd6fa10881c7_@@QEBA@AEBUIDeviceSettingsStatics@Input@Devices@Inte.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801C5980 (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall SystemSettings::Input::CInputTouchPadSingleton::CInputTouchPadSingleton(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  SystemSettings::Input::CInputTouchPadSingleton *v1; // rcx
  __int64 v2; // rcx
  SystemSettings::Input::CInputTouchPadSingleton *v4; // [rsp+30h] [rbp+8h] BYREF
  const struct winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics *(__fastcall *v5)(const struct winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics *, __int64); // [rsp+38h] [rbp+10h] BYREF
  __int64 *v6; // [rsp+40h] [rbp+18h]

  v4 = this;
  v6 = &SystemSettings::Input::g_InputTouchPadSingleton;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>();
  SystemSettings::Input::g_InputTouchPadSingleton = (__int64)&SystemSettings::Input::CInputTouchPadSingleton::`vftable';
  *(_QWORD *)&stru_1803AA5A8.Data1 = 0LL;
  *(_QWORD *)stru_1803AA5A8.Data4 = 0LL;
  qword_1803AA5B8 = 0LL;
  byte_1803AA5C0 = 0;
  byte_1803AA604 = 0;
  memset_0(&dword_1803AA5C4, 0, 0x40uLL);
  dword_1803AA5D8 = -1;
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v1);
  v5 = (const struct winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics *(__fastcall *)(const struct winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics *, __int64))&qword_1803B4938;
  _InterlockedIncrement64(&qword_1803B4938);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Devices::Input::DeviceSettings,winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics> )
  {
    _lambda_c631ff92e3e8da71e7aadd6fa10881c7_::operator()(
      v2,
      &v4,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Devices::Input::DeviceSettings,winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics>);
    _InterlockedDecrement64(&qword_1803B4938);
  }
  else
  {
    _InterlockedDecrement64(&qword_1803B4938);
    v5 = _lambda_c631ff92e3e8da71e7aadd6fa10881c7_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::Devices::Input::DeviceSettings,winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics>::call<winrt::Windows::Internal::Devices::Input::HapticFeedbackSettings (*)(winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics const &)>(
      (__int64)_lambda_c631ff92e3e8da71e7aadd6fa10881c7_::_lambda_invoker_cdecl_,
      (__int64)&v4,
      (void (__fastcall **)(__int64, __int64 *))&v5);
  }
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)stru_1803AA5A8.Data4, (__int64 *)&v4);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v4);
  return &SystemSettings::Input::g_InputTouchPadSingleton;
}
