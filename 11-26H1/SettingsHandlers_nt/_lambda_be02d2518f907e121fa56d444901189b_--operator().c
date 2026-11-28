/*
 * XREFs of _lambda_be02d2518f907e121fa56d444901189b_::operator() @ 0x180157340
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable___lambda_be02d2518f907e121fa56d444901189b___::Invoke @ 0x1801645E0 (winrt--impl--delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--WindowsU_ea_1801645E0.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$try_query@UISettingItem@DataModel@SystemSettings@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISettingItem@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@1@XZ @ 0x180057860 (--$try_query@UISettingItem@DataModel@SystemSettings@@@-$com_ptr_t@UIWeakReference@@Uerr_exceptio.c)
 *     ?IsPlaceholderContent@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance3@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x180165BF4 (-IsPlaceholderContent@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance3@UWidgetInstance@Wid.c)
 *     ?IsPlaceholderContent@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAX_N@Z @ 0x180165CAC (-IsPlaceholderContent@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_be02d2518f907e121fa56d444901189b_::operator()(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  SystemSettings::Personalization::LockScreenWidgetSetting *v4; // rbx
  char IsPlaceholderContent; // al
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::com_ptr_t<IWeakReference,wil::err_exception_policy>::try_query<SystemSettings::DataModel::ISettingItem>(
    (__int64 *)a1,
    v7);
  v2 = v7[0];
  if ( v7[0] )
  {
    v3 = *(_QWORD *)(a1 + 8);
    if ( *(_BYTE *)(v3 + 411) )
    {
      *(_BYTE *)(v3 + 411) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        *(SystemSettings::DataModel::CSettingBase **)(a1 + 8),
        (const WCHAR *)&stru_1802E9360);
      v2 = v7[0];
    }
    if ( v2 )
    {
      v4 = *(SystemSettings::Personalization::LockScreenWidgetSetting **)(a1 + 8);
      IsPlaceholderContent = winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance3<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>::IsPlaceholderContent((char *)v4 + 384);
      SystemSettings::Personalization::LockScreenWidgetSetting::IsPlaceholderContent(v4, IsPlaceholderContent);
    }
  }
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v7);
}
