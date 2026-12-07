/*
 * XREFs of ??1?$com_ptr@VLockScreenWidgetSetting@Personalization@SystemSettings@@@winrt@@QEAA@XZ
 * Callers:
 *     _SystemSettings::Personalization::LockScreenHelper::EmitCurationSnapshot_::_1_::dtor$1
 *     _SystemSettings::Personalization::LockScreenWidgetCustomizeButton::LockScreenWidgetCustomizeButton_::_1_::dtor$2
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$2
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$3
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$3_0
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$4
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$4_0
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$5_0
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::GetProperty_::_1_::dtor$13
 *     _SystemSettings::Personalization::LockScreenWidgetsList::AddToLockScreenWidgetSetting_::_1_::dtor$0
 *     _SystemSettings::Personalization::LockScreenWidgetsList::AddWidgetAndPositionToLockScreenWidgetSetting_::_1_::dtor$17
 *     _SystemSettings::Personalization::LockScreenWidgetsList::AddWidgetAndPositionToLockScreenWidgetSetting_::_1_::dtor$2
 *     _SystemSettings::Personalization::LockScreenWidgetsList::AddWidgetAndPositionToLockScreenWidgetSetting_::_1_::dtor$3
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1_::_1_::dtor$17
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1_::_1_::dtor$21
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1_::_1_::dtor$25
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::dtor$3
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::dtor$4
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::dtor$6
 *     _SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton_::_1_::dtor$1
 *     _SystemSettings::Personalization::SetPositionPropertyForWidget_::_1_::dtor$0
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<SystemSettings::Personalization::LockScreenWidgetSetting>::~com_ptr<SystemSettings::Personalization::LockScreenWidgetSetting>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(a1);
  }
  return result;
}
