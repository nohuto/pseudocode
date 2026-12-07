/*
 * XREFs of ??1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ
 * Callers:
 *     ?HandleNotification@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 *     ?HandleNotification@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 *     ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 *     ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 *     ?HandleNotification@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 *     ?HandleNotification@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 *     ?HandleNotification@LockScreenWidgetsWarning@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 *     ?LockScreenWidgetFocusRequested@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z
 *     ?LockScreenWidgetsCTAMeteredConnectionUsageAllowed@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z
 *     ?LockScreenWidgetsCTAPrivacyConsentAccepted@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z
 *     ?LockScreenWidgetsDisabledByGroupPolicy@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z
 *     ?LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z
 *     ?LockScreenWidgetsMoveDown@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z
 *     ?LockScreenWidgetsMoveUp@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z
 *     ?LockScreenWidgetsPinned@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z
 *     ?LockScreenWidgetsPlatformInstalled@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z
 *     ?LockScreenWidgetsReloadList@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z
 *     ?LockScreenWidgetsRemove@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z
 *     ?SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ
 *     ?WidgetCountWithoutRec@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_K@Z
 *     _lambda_62c013cd9c785616143304159d04969c_::operator()
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$17
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$18
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1_::_1_::dtor$23
 *     _SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton_::_1_::dtor$7
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$35
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::WidgetCountWithoutRec_::_1_::dtor$3
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_0
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsNotification::~LockScreenWidgetsNotification(
        volatile signed __int32 **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 3);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 2);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 1);
}
