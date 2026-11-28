/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180109228
 * Callers:
 *     ??0CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAA@XZ @ 0x180108F4C (--0CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1?$_Optional_destruct_base@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@std@@QEAA@XZ @ 0x18010915C (--1-$_Optional_destruct_base@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscr.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801091F8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ??1BackgroundChooseBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x18011A394 (--1BackgroundChooseBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 *     _lambda_cd4c2dbd2ea578b99ba0cb224e7e84fb_::operator() @ 0x18011B4B8 (_lambda_cd4c2dbd2ea578b99ba0cb224e7e84fb_--operator().c)
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x18013AD68 (--0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??1CLockScreenBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x18013AF68 (--1CLockScreenBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180142554 (--0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??1CLockScreenPreview@Personalization@SystemSettings@@UEAA@XZ @ 0x1801426F8 (--1CLockScreenPreview@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@XZ @ 0x180156054 (--1LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N2@Z @ 0x180163288 (-Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets.c)
 *     ??1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x18019A824 (--1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18019C700 (-OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x1800603D0 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(
        Concurrency::details::_RefCounter **a1)
{
  Concurrency::details::_RefCounter *v1; // rcx

  v1 = *a1;
  if ( v1 )
    Concurrency::details::_RefCounter::_Destroy(v1);
}
