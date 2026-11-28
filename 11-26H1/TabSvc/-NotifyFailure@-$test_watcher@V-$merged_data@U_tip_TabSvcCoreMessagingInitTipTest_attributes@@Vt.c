/*
 * XREFs of ?NotifyFailure@?$test_watcher@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@EEAA_NAEBUFailureInfo@wil@@@Z @ 0x1800214C0
 * Callers:
 *     <none>
 * Callees:
 *     ?log_failure@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z @ 0x18002D1C8 (-log_failure@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z.c)
 */

char __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest_attributes,tip2::test_data_basic>>::NotifyFailure(
        __int64 a1)
{
  tip2::details::shared_data<0,0,1>::log_failure(*(_QWORD *)(a1 + 56) + 8LL);
  return 0;
}
