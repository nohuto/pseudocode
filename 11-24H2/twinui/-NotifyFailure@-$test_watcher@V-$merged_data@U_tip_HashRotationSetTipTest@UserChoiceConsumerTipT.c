/*
 * XREFs of ?NotifyFailure@?$test_watcher@V?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@EEAA_NAEBUFailureInfo@wil@@@Z @ 0x18036D980
 * Callers:
 *     <none>
 * Callees:
 *     ?log_failure@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z @ 0x18036F4C0 (-log_failure@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z.c)
 */

char __fastcall tip2::test_watcher<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>>::NotifyFailure(
        __int64 a1)
{
  tip2::details::shared_data<0,0,0>::log_failure(*(_QWORD *)(a1 + 56) + 8LL);
  return 0;
}
