/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801AD53C
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1 @ 0x1801C30B0 (SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsList$_ResumeCoro$.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1_::_1_::dtor$29 @ 0x1802DD48F (_SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsLis_ea_1802DD48F.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1_::_1_::dtor$31 @ 0x1802DD4F3 (_SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsLis_ea_1802DD4F3.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1_::_1_::catch$50 @ 0x1802DD525 (_SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsLis_ea_1802DD525.c)
 * Callees:
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800EC0C0 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1801CD934 (-reset@-$com_ptr_t@V-$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@Uerr.c)
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListReloadTest,_tip_LockScreenSettingsListReloadTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListReloadTest,_tip_LockScreenSettingsListReloadTest>>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<0,0,0>::end_update((__int64)v2 + 8);
    wil::com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsListReloadTest,_tip_LockScreenSettingsListReloadTest>,wil::err_returncode_policy>::reset(a1);
  }
  return wil::com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsListReloadTest,_tip_LockScreenSettingsListReloadTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsListReloadTest,_tip_LockScreenSettingsListReloadTest>,wil::err_returncode_policy>(a1);
}
