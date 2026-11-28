/*
 * XREFs of ??1CopilotHWKeyNotificationItem@DataModel@SystemSettings@@QEAA@XZ @ 0x18015633C
 * Callers:
 *     _SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::TriggerCancel_::_1_::dtor$1 @ 0x1802808B9 (_SystemSettings--DataModel--CopilotHWKeyAppItemSingleton--TriggerCancel_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1_::_1_::dtor$21 @ 0x1802810F0 (_SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_Resum_ea_1802810F0.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$13 @ 0x180283423 (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--dtor$13.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton_::_1_::dtor$5 @ 0x180283CF6 (_SystemSettings--Personalization--LockScreenWidgetsList--SetTrackingValuesOnSinglet_ea_180283CF6.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$33 @ 0x1802841BF (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_1802841BF.c)
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetValue_::_1_::dtor$17 @ 0x180285751 (_SystemSettings--Personalization--TextInput_CopilotHardwareKeyboardChoice--SetValue_ea_180285751.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CopilotHWKeyNotificationItem::~CopilotHWKeyNotificationItem(
        volatile signed __int32 **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 1);
}
