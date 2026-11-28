/*
 * XREFs of ??4?$event_revoker@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BOA@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z @ 0x1801AE468
 * Callers:
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N2@Z @ 0x1801BC600 (-Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets.c)
 * Callees:
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800403F0 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E764 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??1?$event_revoker@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BOA@AA@impl@winrt@@QEAA@XZ @ 0x1801ACEC8 (--1-$event_revoker@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@$MP8type@-$a_ea_1801ACEC8.c)
 */

__int64 *__fastcall __4__event_revoker_UIWidgetInstance_Widgets_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIWidgetInstance_Widgets_Shell_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BOA_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // r8
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+28h] [rbp-10h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a2;
  *a2 = 0LL;
  v4 = a2[1];
  v7 = 0LL;
  v8 = v4;
  v9 = v2;
  winrt::Windows::Foundation::IUnknown::operator=(&v7, a1);
  winrt::Windows::Foundation::IUnknown::operator=(a1, &v9);
  if ( v9 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v9);
  v5 = v8;
  v8 = a1[1];
  a1[1] = v5;
  __1__event_revoker_UIWidgetInstance_Widgets_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIWidgetInstance_Widgets_Shell_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BOA_AA_impl_winrt__QEAA_XZ(&v7);
  return a1;
}
