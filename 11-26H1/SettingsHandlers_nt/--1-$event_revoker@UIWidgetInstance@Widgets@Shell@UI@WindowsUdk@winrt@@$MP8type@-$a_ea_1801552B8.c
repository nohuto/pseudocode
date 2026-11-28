/*
 * XREFs of ??1?$event_revoker@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BOA@AA@impl@winrt@@QEAA@XZ @ 0x1801552B8
 * Callers:
 *     ??1LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@XZ @ 0x180156054 (--1LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??4?$event_revoker@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BOA@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z @ 0x1801567DC (--4-$event_revoker@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@$MP8type@-$abi@UIWidgetIn.c)
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N2@Z @ 0x180163288 (-Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::LockScreenWidgetSetting_::_1_::dtor$11 @ 0x180280855 (_SystemSettings--Personalization--LockScreenWidgetSetting--LockScreenWidgetSetting__ea_180280855.c)
 * Callees:
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800E5390 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??_9type@?$abi@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@X@impl@winrt@@$BOA@AA @ 0x18015776C (--_9type@-$abi@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@X@impl@winrt@@$BOA@AA.c)
 *     ?get@?$weak_ref@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@winrt@@QEBA@XZ @ 0x1801717D0 (-get@-$weak_ref@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@winrt@@QEBA@XZ.c)
 */

void __fastcall __1__event_revoker_UIWidgetInstance_Widgets_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIWidgetInstance_Widgets_Shell_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BOA_AA_impl_winrt__QEAA_XZ(
        __int64 *a1)
{
  _lambda_12ef4a55c56a96ec7ad58335194b061f_ *v2; // rdi
  char v3; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 )
  {
    v2 = (_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)winrt::weak_ref<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::get(
                                                        a1,
                                                        &v3);
    if ( *(_QWORD *)v2 )
       winrt::impl::abi<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance,void>::type::`vcall'{224,{flat}}(
        *(_QWORD *)v2,
        a1[1]);
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_(v2);
  }
  if ( *a1 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a1);
}
