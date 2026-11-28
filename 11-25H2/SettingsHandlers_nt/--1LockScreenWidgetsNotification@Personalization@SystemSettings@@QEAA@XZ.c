/*
 * XREFs of ??1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ @ 0x1801ADFB4
 * Callers:
 *     _lambda_62c013cd9c785616143304159d04969c_::operator() @ 0x1801AECE0 (_lambda_62c013cd9c785616143304159d04969c_--operator().c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1 @ 0x1801B3350 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_ResumeCoro$1.c)
 *     ?HandleNotification@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x1801BB1D0 (-HandleNotification@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAXULockScreenWidge.c)
 *     ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x1801BB2B0 (-HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidg.c)
 *     ?HandleNotification@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x1801BB700 (-HandleNotification@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAXULockScreenWid.c)
 *     ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x1801BB760 (-HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidget.c)
 *     ?HandleNotification@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x1801BB9F0 (-HandleNotification@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAXULockS.c)
 *     ?HandleNotification@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x1801BBA30 (-HandleNotification@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAA.c)
 *     ?HandleNotification@LockScreenWidgetsWarning@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x1801BBA70 (-HandleNotification@LockScreenWidgetsWarning@Personalization@SystemSettings@@UEAAXULockScreenWid.c)
 *     ?LockScreenWidgetFocusRequested@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z @ 0x1801BF830 (-LockScreenWidgetFocusRequested@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX.c)
 *     ?LockScreenWidgetsCTAMeteredConnectionUsageAllowed@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x1801BF958 (-LockScreenWidgetsCTAMeteredConnectionUsageAllowed@LockScreenWidgetsSingleton@Personalization@Sy.c)
 *     ?LockScreenWidgetsCTAPrivacyConsentAccepted@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x1801BF9BC (-LockScreenWidgetsCTAPrivacyConsentAccepted@LockScreenWidgetsSingleton@Personalization@SystemSet.c)
 *     ?LockScreenWidgetsDisabledByGroupPolicy@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x1801BFA20 (-LockScreenWidgetsDisabledByGroupPolicy@LockScreenWidgetsSingleton@Personalization@SystemSetting.c)
 *     ?LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x1801BFA7C (-LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX.c)
 *     ?LockScreenWidgetsMoveDown@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z @ 0x1801BFBEC (-LockScreenWidgetsMoveDown@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUh.c)
 *     ?LockScreenWidgetsMoveUp@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z @ 0x1801BFC58 (-LockScreenWidgetsMoveUp@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhst.c)
 *     ?LockScreenWidgetsPinned@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z @ 0x1801BFCC4 (-LockScreenWidgetsPinned@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhst.c)
 *     ?LockScreenWidgetsPlatformInstalled@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x1801BFD4C (-LockScreenWidgetsPlatformInstalled@LockScreenWidgetsSingleton@Personalization@SystemSettings@@Q.c)
 *     ?LockScreenWidgetsReloadList@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z @ 0x1801BFDA8 (-LockScreenWidgetsReloadList@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEB.c)
 *     ?LockScreenWidgetsRemove@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z @ 0x1801BFE30 (-LockScreenWidgetsRemove@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhst.c)
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1 @ 0x1801C14A0 (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1.c)
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_0 @ 0x1801C1B90 (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_0.c)
 *     ?SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ @ 0x1801C5E18 (-SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ.c)
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1 @ 0x1801C6930 (SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_ResumeCoro$1.c)
 *     ?WidgetCountWithoutRec@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_K@Z @ 0x1801C9084 (-WidgetCountWithoutRec@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_K@Z.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::WidgetCountWithoutRec_::_1_::dtor$3 @ 0x1802DA4BE (_SystemSettings--Personalization--LockScreenWidgetsSingleton--WidgetCountWithoutRec_--_1_--dtor$.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1_::_1_::dtor$23 @ 0x1802DACB6 (_SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_Resum_ea_1802DACB6.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$17 @ 0x1802DCCC1 (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--dtor$17.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$18 @ 0x1802DD042 (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--dtor$18.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton_::_1_::dtor$7 @ 0x1802DD8E3 (_SystemSettings--Personalization--LockScreenWidgetsList--SetTrackingValuesOnSinglet_ea_1802DD8E3.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$35 @ 0x1802DDDAC (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_1802DDDAC.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056A20 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsNotification::~LockScreenWidgetsNotification(
        void **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 3);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 2);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 1);
}
