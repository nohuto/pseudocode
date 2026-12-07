/*
 * XREFs of ?NotifyFailure@?$test_watcher@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@EEAA_NAEBUFailureInfo@wil@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?log_failure@?$shared_data@$00$00$00@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z
 */

char __fastcall tip2::test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::NotifyFailure(
        __int64 a1,
        const struct wil::FailureInfo *a2)
{
  tip2::details::shared_data<1,1,1>::log_failure(*(_QWORD *)(a1 + 56) + 8LL, a2);
  return 0;
}
