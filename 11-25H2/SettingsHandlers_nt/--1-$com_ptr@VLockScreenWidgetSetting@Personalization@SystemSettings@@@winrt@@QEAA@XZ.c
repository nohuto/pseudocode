/*
 * XREFs of ??1?$com_ptr@VLockScreenWidgetSetting@Personalization@SystemSettings@@@winrt@@QEAA@XZ @ 0x1801ACC7C
 * Callers:
 *     _SystemSettings::Personalization::LockScreenWidgetCustomizeButton::LockScreenWidgetCustomizeButton_::_1_::dtor$2 @ 0x1802DA144 (_SystemSettings--Personalization--LockScreenWidgetCustomizeButton--LockScreenWidgetCustomizeButt.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::AddToLockScreenWidgetSetting_::_1_::dtor$0 @ 0x1802DA5D8 (_SystemSettings--Personalization--LockScreenWidgetsList--AddToLockScreenWidgetSetting_--_1_--dto.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::AddWidgetAndPositionToLockScreenWidgetSetting_::_1_::dtor$2 @ 0x1802DA5FC (_SystemSettings--Personalization--LockScreenWidgetsList--AddWidgetAndPositionToLock_ea_1802DA5FC.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::AddWidgetAndPositionToLockScreenWidgetSetting_::_1_::dtor$3 @ 0x1802DA60E (_SystemSettings--Personalization--LockScreenWidgetsList--AddWidgetAndPositionToLock_ea_1802DA60E.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::AddWidgetAndPositionToLockScreenWidgetSetting_::_1_::dtor$17 @ 0x1802DA620 (_SystemSettings--Personalization--LockScreenWidgetsList--AddWidgetAndPositionToLock_ea_1802DA620.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::dtor$6 @ 0x1802DA632 (_SystemSettings--Personalization--LockScreenWidgetsList--ReorderWidgetsInUIList_--_1_--dtor$6.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::GetProperty_::_1_::dtor$13 @ 0x1802DA644 (_SystemSettings--Personalization--LockScreenWidgetSetting--GetProperty_--_1_--dtor$13.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton_::_1_::dtor$1 @ 0x1802DB07C (_SystemSettings--Personalization--LockScreenWidgetsList--SetTrackingValuesOnSingleton_--_1_--dto.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$2 @ 0x1802DCA69 (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$3 @ 0x1802DCA9B (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$4 @ 0x1802DCACD (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$3_0 @ 0x1802DCDEA (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--dtor$3_0.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$4_0 @ 0x1802DCE1C (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--dtor$4_0.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$5_0 @ 0x1802DCE4E (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--dtor$5_0.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1_::_1_::dtor$17 @ 0x1802DD331 (_SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsLis_ea_1802DD331.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1_::_1_::dtor$21 @ 0x1802DD3F9 (_SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsLis_ea_1802DD3F9.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1_::_1_::dtor$25 @ 0x1802DD45D (_SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsLis_ea_1802DD45D.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::dtor$3 @ 0x1802DD5CC (_SystemSettings--Personalization--LockScreenWidgetsList--ReorderWidgetsInUIList_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::dtor$4 @ 0x1802DD651 (_SystemSettings--Personalization--LockScreenWidgetsList--ReorderWidgetsInUIList_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::SetPositionPropertyForWidget_::_1_::dtor$0 @ 0x1802DD818 (_SystemSettings--Personalization--SetPositionPropertyForWidget_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::LockScreenHelper::EmitCurationSnapshot_::_1_::dtor$1 @ 0x1802DFD8F (_SystemSettings--Personalization--LockScreenHelper--EmitCurationSnapshot_--_1_--dtor$1.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ @ 0x1801CE36C (-unconditional_release_ref@-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::com_ptr<SystemSettings::Personalization::LockScreenWidgetSetting>::~com_ptr<SystemSettings::Personalization::LockScreenWidgetSetting>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(a1);
  return result;
}
