/*
 * XREFs of ??1CopilotHWKeyNotificationItem@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     _SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::TriggerCancel_::_1_::dtor$1
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetValue_::_1_::dtor$12
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetValue_::_1_::dtor$4
 *     _SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::Invoke_::_1_::dtor$16
 *     _SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::SetProperty_::_1_::dtor$5
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CopilotHWKeyNotificationItem::~CopilotHWKeyNotificationItem(
        volatile signed __int32 **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 1);
}
