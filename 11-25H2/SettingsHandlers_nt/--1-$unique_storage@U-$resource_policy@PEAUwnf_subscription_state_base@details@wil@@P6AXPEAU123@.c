/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A3EC
 * Callers:
 *     ??0CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAA@XZ @ 0x18016491C (--0CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1?$_Optional_destruct_base@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@std@@QEAA@XZ @ 0x180164AFC (--1-$_Optional_destruct_base@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscr.c)
 *     ??1BackgroundChooseBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x180171E38 (--1BackgroundChooseBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 *     _lambda_6169d35c0b1872143444df527b30e1bc_::operator() @ 0x1801728DC (_lambda_6169d35c0b1872143444df527b30e1bc_--operator().c)
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x180191740 (--0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??1CLockScreenBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x180191934 (--1CLockScreenBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180198D14 (--0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??1CLockScreenPreview@Personalization@SystemSettings@@UEAA@XZ @ 0x180198EA8 (--1CLockScreenPreview@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@XZ @ 0x1801ADCCC (--1LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N2@Z @ 0x1801BC600 (-Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets.c)
 *     _SystemSettings::Personalization::BackgroundChooseBackground::BackgroundChooseBackground_::_1_::dtor$3 @ 0x1802D930B (_SystemSettings--Personalization--BackgroundChooseBackground--BackgroundChooseBackg_ea_1802D930B.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground_::_1_::dtor$3 @ 0x1802D9C7A (_SystemSettings--Personalization--CLockScreenBackground--CLockScreenBackground_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::CLockScreenPreview::CLockScreenPreview_::_1_::dtor$2 @ 0x1802D9DAF (_SystemSettings--Personalization--CLockScreenPreview--CLockScreenPreview_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::LockScreenWidgetSetting_::_1_::dtor$12 @ 0x1802DA2D4 (_SystemSettings--Personalization--LockScreenWidgetSetting--LockScreenWidgetSetting__ea_1802DA2D4.c)
 * Callees:
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x1800B4700 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(
        Concurrency::details::_RefCounter **a1)
{
  Concurrency::details::_RefCounter *v1; // rcx

  v1 = *a1;
  if ( v1 )
    Concurrency::details::_RefCounter::_Destroy(v1);
}
