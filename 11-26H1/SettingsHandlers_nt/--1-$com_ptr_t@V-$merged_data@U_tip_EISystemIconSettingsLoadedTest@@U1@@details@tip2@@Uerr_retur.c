/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800C0580
 * Callers:
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x1800BF4B0 (--$open_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@de.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800C0688 (--1-$test_data_control@V-$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@t.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800C06E8 (--1-$test_watcher@V-$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@tip2@@.c)
 *     ?GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800C0CE0 (-GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800C1770 (-ensure_data@-$tip_test@V-$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@AEAAKXZ @ 0x1800C0E38 (-Release@-$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>::Release(v1);
  return result;
}
