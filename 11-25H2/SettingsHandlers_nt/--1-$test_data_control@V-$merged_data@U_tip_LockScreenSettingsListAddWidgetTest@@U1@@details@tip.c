/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801AD504
 * Callers:
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801AFDD4 (-AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSetti.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::AddWidgetAndPositionToLockScreenWidgetSetting_::_1_::catch$49 @ 0x1802DA6B8 (_SystemSettings--Personalization--LockScreenWidgetsList--AddWidgetAndPositionToLock_ea_1802DA6B8.c)
 * Callees:
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800EC0C0 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1801CD910 (-reset@-$com_ptr_t@V-$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@U.c)
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<0,0,0>::end_update((__int64)v2 + 8);
    wil::com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>,wil::err_returncode_policy>::reset(a1);
  }
  return wil::com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>,wil::err_returncode_policy>(a1);
}
