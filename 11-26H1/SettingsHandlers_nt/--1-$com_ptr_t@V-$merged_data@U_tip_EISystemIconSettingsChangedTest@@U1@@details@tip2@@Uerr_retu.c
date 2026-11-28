/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800C0560
 * Callers:
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x1800BF440 (--$open_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@d.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x1800BFC38 (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800C0650 (--1-$test_data_control@V-$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800C06C0 (--1-$test_watcher@V-$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800C1710 (-ensure_data@-$tip_test@V-$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@AEAAKXZ @ 0x1800C0DF0 (-Release@-$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>::Release(v1);
  return result;
}
