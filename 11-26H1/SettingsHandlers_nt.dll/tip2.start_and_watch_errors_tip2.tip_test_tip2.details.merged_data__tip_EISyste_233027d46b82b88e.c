/*
 * XREFs of ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 * Callers:
 *     ?SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K@Z
 *     ?SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ??0?$test_watcher@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 */

struct wil::details::IFailureCallback *__fastcall tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>>(
        struct wil::details::IFailureCallback *a1)
{
  volatile signed __int32 **v2; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  v2 = tip2::tip_test<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>::ensure_data(&v5);
  tip2::details::shared_data<1,0,0>::start((__int64)(*v2 + 2), &v4);
  tip2::test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>::test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>(
    a1,
    (__int64 *)&v5);
  wil::com_ptr_t<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>,wil::err_returncode_policy>(&v5);
  return a1;
}
