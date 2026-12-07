/*
 * XREFs of ??1factory_count_guard@impl@winrt@@QEAA@XZ
 * Callers:
 *     _SystemSettings::Input::CInputTouchPadSingleton::CInputTouchPadSingleton_::_1_::dtor$8
 *     _SystemSettings::Personalization::InputProfileAvailabilityManager::Initialize_::_1_::dtor$4
 *     _SystemSettings::Personalization::LockScreenWidgetsList::GetWidgetRenderer_::_1_::dtor$5
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList_::_1_::dtor$28
 *     _winrt::impl::call_factory_cast_unsigned_short_(__cdecl_)(winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics3_const_&)_winrt::Windows::Devices::Haptics::KnownSimpleHapticsControllerWaveforms_winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics3__lambda_4ff4a781ca8a5dde66ca3f2b76d0c323____::_1_::dtor$0
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Devices::Haptics::KnownSimpleHapticsControllerWaveforms_winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics3_::call_unsigned_short_(__cdecl_)(winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics3_const_&)__::_1_::dtor$2
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Internal::Devices::Input::DeviceSettings_winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics_::call_winrt::Windows::Internal::Devices::Input::HapticFeedbackSettings_(__cdecl_)(winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics_const_&)__::_1_::dtor$3
 *     _winrt::impl::factory_cache_entry_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager_winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics_::call_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager_(__cdecl_)(winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics_const_&)__::_1_::dtor$3
 *     _winrt::impl::factory_cache_entry_winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension_winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics_::call__lambda_e84bcefeb7ed3703767eef0b25e91c21__&__::_1_::dtor$3
 *     _winrt::Windows::Devices::Haptics::InputHapticsManager::GetForCurrentThread_::_1_::dtor$1
 *     _winrt::Windows::Internal::StateRepository::ApplicationResourceResolver::Create_::_1_::dtor$1
 *     _winrt::WindowsUdk::UI::Shell::ShowShellViewOptions::ShowShellViewOptions_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::factory_count_guard::~factory_count_guard(volatile signed __int64 **this)
{
  _InterlockedDecrement64(*this);
}
