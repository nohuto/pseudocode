/*
 * XREFs of ??1CopilotHWKeyNotificationItem@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D5120
 * Callers:
 *     _SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::TriggerCancel_::_1_::dtor$1 @ 0x1802DEEE0 (_SystemSettings--DataModel--CopilotHWKeyAppItemSingleton--TriggerCancel_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::Invoke_::_1_::dtor$16 @ 0x1802DEF04 (_SystemSettings--Personalization--TextInput_CopilotHWKeyAppPicker--Invoke_--_1_--dtor$16.c)
 *     _SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::SetProperty_::_1_::dtor$5 @ 0x1802DF146 (_SystemSettings--Personalization--TextInput_CopilotHWKeyAppPicker--SetProperty_--_1_--dtor$5.c)
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetValue_::_1_::dtor$4 @ 0x1802DF16A (_SystemSettings--Personalization--TextInput_CopilotHardwareKeyboardChoice--SetValue_ea_1802DF16A.c)
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetValue_::_1_::dtor$12 @ 0x1802DF18E (_SystemSettings--Personalization--TextInput_CopilotHardwareKeyboardChoice--SetValue_ea_1802DF18E.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CopilotHWKeyNotificationItem::~CopilotHWKeyNotificationItem(void **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 1);
}
