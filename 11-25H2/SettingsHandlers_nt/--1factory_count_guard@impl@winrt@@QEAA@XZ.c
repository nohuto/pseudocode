/*
 * XREFs of ??1factory_count_guard@impl@winrt@@QEAA@XZ @ 0x18005BC3C
 * Callers:
 *     _SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton___::_1_::dtor$19 @ 0x1802CC00B (_SystemSettings--Input--_dynamic_initializer_for__g_InputTouchPadSingleton___--_1_--dtor$19.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Internal::Devices::Input::DeviceSettings_winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics_::call_winrt::Windows::Internal::Devices::Input::HapticFeedbackSettings_(__cdecl_)(winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics_const_&)__::_1_::dtor$3 @ 0x1802CC221 (_winrt--impl--factory_cache_entry_winrt--Windows--Internal--Devices--Input--DeviceS_ea_1802CC221.c)
 *     _winrt::Windows::Devices::Haptics::InputHapticsManager::GetForCurrentThread_::_1_::dtor$1 @ 0x1802D698C (_winrt--Windows--Devices--Haptics--InputHapticsManager--GetForCurrentThread_--_1_--dtor$1.c)
 *     _winrt::Windows::Foundation::Uri::Uri_::_1_::dtor$1 @ 0x1802D69C2 (_winrt--Windows--Foundation--Uri--Uri_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::InputProfileAvailabilityManager::Initialize_::_1_::dtor$4 @ 0x1802D69D4 (_SystemSettings--Personalization--InputProfileAvailabilityManager--Initialize_--_1_--dtor$4.c)
 *     _winrt::impl::call_factory_cast_unsigned_short_(__cdecl_)(winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics3_const_&)_winrt::Windows::Devices::Haptics::KnownSimpleHapticsControllerWaveforms_winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics3__lambda_4ff4a781ca8a5dde66ca3f2b76d0c323____::_1_::dtor$0 @ 0x1802D69E6 (_winrt--impl--call_factory_cast_unsigned_short_(__cdecl_)(winrt--Windows--Devices--Haptics--IKno.c)
 *     _winrt::Windows::UI::ViewManagement::UISettings::UISettings_::_1_::dtor$1 @ 0x1802D69F8 (_winrt--Windows--UI--ViewManagement--UISettings--UISettings_--_1_--dtor$1.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Devices::Haptics::KnownSimpleHapticsControllerWaveforms_winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics3_::call_unsigned_short_(__cdecl_)(winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics3_const_&)__::_1_::dtor$2 @ 0x1802D9234 (_winrt--impl--factory_cache_entry_winrt--Windows--Devices--Haptics--KnownSimpleHapticsController.c)
 *     _SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::Invoke_::_1_::dtor$21 @ 0x1802DA024 (_SystemSettings--Personalization--TextInput_CopilotHWKeyAppPicker--Invoke_--_1_--dtor$21.c)
 *     _SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::Invoke_::_1_::dtor$24 @ 0x1802DB6A6 (_SystemSettings--Personalization--TextInput_CopilotHWKeyAppPicker--Invoke_--_1_--dtor$24.c)
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList_::_1_::dtor$28 @ 0x1802DF0F5 (_SystemSettings--Personalization--TextInput_CopilotHardwareKeyboardChoice--SetAppsL_ea_1802DF0F5.c)
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList_::_1_::dtor$61 @ 0x1802DF134 (_SystemSettings--Personalization--TextInput_CopilotHardwareKeyboardChoice--SetAppsL_ea_1802DF134.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::factory_count_guard::~factory_count_guard(volatile signed __int64 **this)
{
  _InterlockedDecrement64(*this);
}
