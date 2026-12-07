/*
 * XREFs of ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 * Callers:
 *     ??0LockScreenWidgetPicker@Personalization@SystemSettings@@QEAA@XZ
 *     ??0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ
 *     ??0LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA@XZ
 *     ??0LockScreenWidgetsList@Personalization@SystemSettings@@QEAA@XZ
 *     ??0LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@QEAA@XZ
 *     ??0LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@QEAA@XZ
 *     ??0LockScreenWidgetsWarning@Personalization@SystemSettings@@QEAA@XZ
 *     ??1LockScreenWidgetPicker@Personalization@SystemSettings@@UEAA@XZ
 *     ??1LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA@XZ
 *     ??1LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@XZ
 *     ??1LockScreenWidgetsList@Personalization@SystemSettings@@UEAA@XZ
 *     ??1LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAA@XZ
 *     ??1LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAA@XZ
 *     ??1LockScreenWidgetsWarning@Personalization@SystemSettings@@UEAA@XZ
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?get_IsApplicable@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@LockScreenWidgetsWarning@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?GetNamedValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA_NXZ
 *     ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 *     ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 *     ?Invoke@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?Invoke@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?Invoke@LockScreenWidgetPinButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?Invoke@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?IsLockScreenWidgetsCTAMeteredConnectionUsageAllowedOrNotApplicable@Personalization@SystemSettings@@YA_NXZ
 *     ?IsLockScreenWidgetsCTAPrivacyConsentAcceptedOrNotApplicable@Personalization@SystemSettings@@YA_NXZ
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z
 *     ?SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ
 *     ?SetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAAJ_N@Z
 *     _lambda_4db2394c2028b39997b3569d94db143b_::operator()
 *     std::_Func_impl_no_alloc__lambda_6ec5c15f7f90d09c667f7b1158aeb01e__void_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_const_&_::_Do_call
 *     SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::InvokeMenuItem$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1
 * Callees:
 *     ??0LockScreenWidgetsSingleton@Personalization@SystemSettings@@AEAA@XZ
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

// Hidden C++ exception states: #wind=1
struct SystemSettings::Personalization::LockScreenWidgetsSingleton *SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance(
        void)
{
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v1; // rcx

  if ( dword_1803B5E80 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1803B5E80);
    if ( dword_1803B5E80 == -1 )
    {
      SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsSingleton(v1);
      atexit(SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__);
      Init_thread_footer(&dword_1803B5E80);
    }
  }
  return (struct SystemSettings::Personalization::LockScreenWidgetsSingleton *)&qword_1803B5E90;
}
