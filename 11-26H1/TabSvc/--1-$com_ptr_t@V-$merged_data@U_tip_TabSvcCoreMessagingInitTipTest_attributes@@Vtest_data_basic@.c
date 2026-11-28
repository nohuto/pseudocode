/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001B23C
 * Callers:
 *     ??1?$test_watcher@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ @ 0x18001B52C (--1-$test_watcher@V-$merged_data@U_tip_TabSvcCoreMessagingInitTipTest_attributes@@Vtest_data_bas.c)
 *     ??1CServiceModule@@UEAA@XZ @ 0x18001B634 (--1CServiceModule@@UEAA@XZ.c)
 *     ?_InitializeCoreMessagingThread@CServiceModule@@MEAAJXZ @ 0x180027EC0 (-_InitializeCoreMessagingThread@CServiceModule@@MEAAJXZ.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18002F06C (-start@-$tip_test@V-$merged_data@U_tip_TabSvcCoreMessagingInitTipTest_attributes@@Vtest_data_bas.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@AEAAKXZ @ 0x180022FF4 (-Release@-$merged_data@U_tip_TabSvcCoreMessagingInitTipTest_attributes@@Vtest_data_basic@tip2@@@.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest_attributes,tip2::test_data_basic>::Release(v1);
  return result;
}
