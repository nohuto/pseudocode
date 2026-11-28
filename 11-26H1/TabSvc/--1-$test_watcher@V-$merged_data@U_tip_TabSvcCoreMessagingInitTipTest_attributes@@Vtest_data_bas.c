/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ @ 0x18001B52C
 * Callers:
 *     ?_InitializeCoreMessagingThread@CServiceModule@@MEAAJXZ @ 0x180027EC0 (-_InitializeCoreMessagingThread@CServiceModule@@MEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001B23C (--1-$com_ptr_t@V-$merged_data@U_tip_TabSvcCoreMessagingInitTipTest_attributes@@Vtest_data_basic@.c)
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest_attributes,tip2::test_data_basic>>::~test_watcher<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest_attributes,tip2::test_data_basic>>(
        __int64 a1)
{
  wil::com_ptr_t<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>((void **)(a1 + 56));
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
