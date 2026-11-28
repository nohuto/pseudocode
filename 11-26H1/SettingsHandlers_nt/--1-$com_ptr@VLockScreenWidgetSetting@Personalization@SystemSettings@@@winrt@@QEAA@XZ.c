/*
 * XREFs of ??1?$com_ptr@VLockScreenWidgetSetting@Personalization@SystemSettings@@@winrt@@QEAA@XZ @ 0x18015508C
 * Callers:
 *     _SystemSettings::Personalization::LockScreenWidgetCustomizeButton::LockScreenWidgetCustomizeButton_::_1_::dtor$2 @ 0x18028075B (_SystemSettings--Personalization--LockScreenWidgetCustomizeButton--LockScreenWidgetCustomizeButt.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::dtor$3 @ 0x180280B65 (_SystemSettings--Personalization--LockScreenWidgetsList--ReorderWidgetsInUIList_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::AddWidgetAndPositionToLockScreenWidgetSetting_::_1_::dtor$2 @ 0x180280B9B (_SystemSettings--Personalization--LockScreenWidgetsList--AddWidgetAndPositionToLock_ea_180280B9B.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::AddWidgetAndPositionToLockScreenWidgetSetting_::_1_::dtor$3 @ 0x180280BAD (_SystemSettings--Personalization--LockScreenWidgetsList--AddWidgetAndPositionToLock_ea_180280BAD.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::dtor$6 @ 0x180280BBF (_SystemSettings--Personalization--LockScreenWidgetsList--ReorderWidgetsInUIList_--_1_--dtor$6.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::dtor$4 @ 0x180280BD1 (_SystemSettings--Personalization--LockScreenWidgetsList--ReorderWidgetsInUIList_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::AddWidgetAndPositionToLockScreenWidgetSetting_::_1_::dtor$25 @ 0x180280BE3 (_SystemSettings--Personalization--LockScreenWidgetsList--AddWidgetAndPositionToLock_ea_180280BE3.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton_::_1_::dtor$1 @ 0x1802815C0 (_SystemSettings--Personalization--LockScreenWidgetsList--SetTrackingValuesOnSingleton_--_1_--dto.c)
 *     _SystemSettings::Personalization::LockScreenWidgetCustomizeButton::GetProperty_::_1_::dtor$2 @ 0x1802816A4 (_SystemSettings--Personalization--LockScreenWidgetCustomizeButton--GetProperty_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$1 @ 0x1802831FD (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$2 @ 0x18028322F (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$3 @ 0x180283261 (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1_::_1_::dtor$12 @ 0x180283719 (_SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsLis_ea_180283719.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1_::_1_::dtor$16 @ 0x1802837E1 (_SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsLis_ea_1802837E1.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1_::_1_::dtor$20 @ 0x180283845 (_SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsLis_ea_180283845.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::RemoveFromLockScreenWidgetSetting_::_1_::dtor$3 @ 0x180283A23 (_SystemSettings--Personalization--LockScreenWidgetsList--RemoveFromLockScreenWidgetSetting_--_1_.c)
 *     _SystemSettings::Personalization::SetPositionPropertyForWidget_::_1_::dtor$0 @ 0x180283C19 (_SystemSettings--Personalization--SetPositionPropertyForWidget_--_1_--dtor$0.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ @ 0x1801734D4 (-unconditional_release_ref@-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::com_ptr<SystemSettings::Personalization::LockScreenWidgetSetting>::~com_ptr<SystemSettings::Personalization::LockScreenWidgetSetting>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(a1);
  return result;
}
