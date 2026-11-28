/*
 * XREFs of ?NotifyFailure@?$test_watcher@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@EEAA_NAEBUFailureInfo@wil@@@Z @ 0x1801FAF40
 * Callers:
 *     <none>
 * Callees:
 *     ?log_failure@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z @ 0x18020092C (-log_failure@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z.c)
 */

char __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::NotifyFailure(
        __int64 a1)
{
  tip2::details::shared_data<1,0,0>::log_failure(*(_QWORD *)(a1 + 56) + 8LL);
  return 0;
}
