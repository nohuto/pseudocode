/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ @ 0x180200014
 * Callers:
 *     CDesktopSpotlightNextContextMenuVerb_CreateInstance @ 0x1804E2FA0 (CDesktopSpotlightNextContextMenuVerb_CreateInstance.c)
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z @ 0x180501B94 (-_RemoveDesktopSpotlightIcon@@YAJ_N@Z.c)
 *     __RemoveDesktopSpotlightIcon_::_1_::dtor$0 @ 0x1805F4B29 (__RemoveDesktopSpotlightIcon_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18020003C (--1-$com_ptr_t@V-$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogT.c)
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes,tip2::test_data_basic>>::~test_watcher<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes,tip2::test_data_basic>>(
        __int64 a1)
{
  wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(a1 + 56);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
