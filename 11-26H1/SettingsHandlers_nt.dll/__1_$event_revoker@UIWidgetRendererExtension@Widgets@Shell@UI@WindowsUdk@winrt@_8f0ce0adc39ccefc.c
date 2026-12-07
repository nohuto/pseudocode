/*
 * XREFs of ??1?$event_revoker@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BHA@AA@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??1LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@XZ
 *     ??4?$event_revoker@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BHA@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N2@Z
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::LockScreenWidgetSetting_::_1_::dtor$10
 * Callees:
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ??_9type@?$abi@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@X@impl@winrt@@$BHA@AA
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall __1__event_revoker_UIWidgetRendererExtension_Widgets_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIWidgetRendererExtension_Widgets_Shell_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BHA_AA_impl_winrt__QEAA_XZ(
        __int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( v2 )
  {
    v3 = 0LL;
    (*(void (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v2 + 24LL))(
      v2,
      &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetRendererExtension>,
      &v3);
    if ( v3 )
    {
       winrt::impl::abi<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetRendererExtension,void>::type::`vcall'{112,{flat}}(
        v3,
        a1[1]);
    }
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v3);
  }
  if ( *a1 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a1);
  }
}
