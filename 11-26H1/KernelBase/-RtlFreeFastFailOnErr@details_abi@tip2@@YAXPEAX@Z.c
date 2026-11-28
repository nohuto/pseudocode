/*
 * XREFs of ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18003F664
 * Callers:
 *     ?_Change_array@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@AEAAXQEAI_K1@Z @ 0x18003EF6C (-_Change_array@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@AEAAXQEAI_K1@Z.c)
 *     ??1_Reallocation_guard2@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@QEAA@XZ @ 0x18003F178 (--1_Reallocation_guard2@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@QEAA@XZ.c)
 *     ??$_Freenode@U?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@@?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@SAXAEAU?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@PEAU01@@Z @ 0x18003F208 (--$_Freenode@U-$allocator@U-$_List_node@V-$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std.c)
 *     ?_Delete_this@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAXXZ @ 0x18003F270 (-_Delete_this@-$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U-$allocator@VStored.c)
 *     CoTaskMemFree @ 0x18003F29C (CoTaskMemFree.c)
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x18003F2B4 (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ?duplicate_tson_string@tson@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBD@Z @ 0x18003F454 (-duplicate_tson_string@tson@@YAJAEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003F60C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DFA98 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUH.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip2@@@std@@QEAA@XZ @ 0x1800F7D88 (--1-$basic_string@DU-$char_traits@D@std@@U-$allocator@D@details_abi@tip2@@@std@@QEAA@XZ.c)
 *     ?FindExpiredTestsInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEBUExpiredTestContext@23@@Z @ 0x1801096AC (-FindExpiredTestsInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@.c)
 *     ?TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z @ 0x180109C2C (-TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180109D10 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     ?_Change_array@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@AEAAXQEAE_K1@Z @ 0x180112D94 (-_Change_array@-$vector@EU-$allocator@E@details_abi@tip2@@@std@@AEAAXQEAE_K1@Z.c)
 *     ?_Change_array@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@AEAAXQEAG_K1@Z @ 0x1801187A4 (-_Change_array@-$vector@GU-$allocator@G@details_abi@tip2@@@std@@AEAAXQEAG_K1@Z.c)
 *     ?FindLatestTestInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIAEAU_GUID@@@Z @ 0x1801248AC (-FindLatestTestInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@A.c)
 *     ?_Tidy@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAXXZ @ 0x18012AB98 (-_Tidy@-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@.c)
 *     ??$_Emplace_reallocate@AEBUAggregateReport@tip2@@@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAPEAUAggregateReport@tip2@@QEAU23@AEBU23@@Z @ 0x18017508C (--$_Emplace_reallocate@AEBUAggregateReport@tip2@@@-$vector@UAggregateReport@tip2@@U-$allocator@U.c)
 *     ??$_Emplace_reallocate@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEAAPEAUTestIdentifier@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x180175230 (--$_Emplace_reallocate@UTestIdentifier@details@tip2@@@-$vector@UTestIdentifier@details@tip2@@U-$.c)
 *     ??$_Emplace_reallocate@UTestIdentifierAndProps@details@tip2@@@?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@AEAAPEAUTestIdentifierAndProps@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x1801753D0 (--$_Emplace_reallocate@UTestIdentifierAndProps@details@tip2@@@-$vector@UTestIdentifierAndProps@d.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@U?$allocator@G@details_abi@tip2@@@std@@QEAA@XZ @ 0x1801765F0 (--1-$basic_string@GU-$char_traits@G@std@@U-$allocator@G@details_abi@tip2@@@std@@QEAA@XZ.c)
 *     ??1TestReportingCache@details@tip2@@QEAA@XZ @ 0x180176628 (--1TestReportingCache@details@tip2@@QEAA@XZ.c)
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@V?$optional@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@5@@Z @ 0x180177B4C (-ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV-$vector@UAggregateReport@tip.c)
 *     ?TestFailExpired@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x180178428 (-TestFailExpired@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA_NAEB.c)
 *     ?TestFailExpired@ProcessTestManager@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x1801784B0 (-TestFailExpired@ProcessTestManager@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z.c)
 * Callees:
 *     ?FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180122BAC (-FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall tip2::details_abi::RtlFreeFastFailOnErr(PVOID P, void *a2)
{
  int v2; // eax
  void *v3; // rdx
  unsigned int v4; // r8d
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LOBYTE(v2) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( !v2 )
    wil::details::in1diag3::FailFast_GetLastError(retaddr, v3, v4, v5);
}
