/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180119D28
 * Callers:
 *     ?GetEIIconVisibility@@YAKXZ @ 0x180119F88 (-GetEIIconVisibility@@YAKXZ.c)
 *     ?GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18011A370 (-GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@.c)
 * Callees:
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18011AD7C (-end_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18011BC00 (-reset@-$com_ptr_t@V-$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@Uerr_r.c)
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>>::~test_data_control<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>>(
        void **a1)
{
  char *v2; // rcx

  v2 = (char *)*a1;
  if ( v2 )
  {
    tip2::details::shared_data<1,0,0>::end_update(v2 + 8);
    wil::com_ptr_t<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>,wil::err_returncode_policy>::reset(a1);
  }
  return wil::com_ptr_t<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>,wil::err_returncode_policy>(a1);
}
