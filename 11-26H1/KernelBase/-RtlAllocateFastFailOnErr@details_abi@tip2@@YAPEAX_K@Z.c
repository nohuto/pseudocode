/*
 * XREFs of ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x18003F404
 * Callers:
 *     CoTaskMemAlloc @ 0x18003F2A8 (CoTaskMemAlloc.c)
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x18003F2B4 (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ??$_Reallocate@$0A@@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x18011FFCC (--$_Reallocate@$0A@@-$vector@EU-$allocator@E@details_abi@tip2@@@std@@AEAAXAEA_K@Z.c)
 *     ??0TestReportingCache@details@tip2@@QEAA@PEAUTestRecoveryContext@12@_N@Z @ 0x1801201F8 (--0TestReportingCache@details@tip2@@QEAA@PEAUTestRecoveryContext@12@_N@Z.c)
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x180120AF8 (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     ??$?0AEBV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@@?$_List_node_emplace_op2@U?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@@std@@QEAA@AEAU?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@AEBV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@1@@Z @ 0x180127F48 (--$-0AEBV-$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@@-$_List_node_emplace_op2@U-$a.c)
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip2@@@std@@AEAAXQEBD_K@Z @ 0x180174A48 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@U-$allocator@D@details_abi@tip2@@@st.c)
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@U?$allocator@G@details_abi@tip2@@@std@@AEAAXQEBG_K@Z @ 0x180174AE8 (--$_Construct@$00PEBG@-$basic_string@GU-$char_traits@G@std@@U-$allocator@G@details_abi@tip2@@@st.c)
 *     ??$_Emplace_reallocate@AEBE@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x180174CF4 (--$_Emplace_reallocate@AEBE@-$vector@EU-$allocator@E@details_abi@tip2@@@std@@AEAAPEAEQEAEAEBE@Z.c)
 *     ??$_Emplace_reallocate@AEBG@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@AEAAPEAGQEAGAEBG@Z @ 0x180174DF8 (--$_Emplace_reallocate@AEBG@-$vector@GU-$allocator@G@details_abi@tip2@@@std@@AEAAPEAGQEAGAEBG@Z.c)
 *     ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@AEAAPEAIQEAIAEBI@Z @ 0x180174F40 (--$_Emplace_reallocate@AEBI@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@AEAAPEAIQEAIAEBI@Z.c)
 *     ??$_Emplace_reallocate@AEBUAggregateReport@tip2@@@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAPEAUAggregateReport@tip2@@QEAU23@AEBU23@@Z @ 0x18017508C (--$_Emplace_reallocate@AEBUAggregateReport@tip2@@@-$vector@UAggregateReport@tip2@@U-$allocator@U.c)
 *     ??$_Emplace_reallocate@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEAAPEAUTestIdentifier@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x180175230 (--$_Emplace_reallocate@UTestIdentifier@details@tip2@@@-$vector@UTestIdentifier@details@tip2@@U-$.c)
 *     ??$_Emplace_reallocate@UTestIdentifierAndProps@details@tip2@@@?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@AEAAPEAUTestIdentifierAndProps@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x1801753D0 (--$_Emplace_reallocate@UTestIdentifierAndProps@details@tip2@@@-$vector@UTestIdentifierAndProps@d.c)
 *     ??$_Reallocate@$0A@@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x180175B88 (--$_Reallocate@$0A@@-$vector@GU-$allocator@G@details_abi@tip2@@@std@@AEAAXAEA_K@Z.c)
 *     ??$_Reallocate@$0A@@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x180175C34 (--$_Reallocate@$0A@@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@AEAAXAEA_K@Z.c)
 *     ??$allocate_shared@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@AEBUTipReportingInfo@@HAEBI@std@@YA?AV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@0@AEBU?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@tip2@@AEBUTipReportingInfo@@$$QEAHAEBI@Z @ 0x180175FDC (--$allocate_shared@VStoredTipReportingInfo@details@tip2@@U-$allocator@VStoredTipReportingInfo@de.c)
 *     ?PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z @ 0x18017726C (-PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_.c)
 *     ?_Buy_raw@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAX_K@Z @ 0x1801785F4 (-_Buy_raw@-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_abi@2@@st.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

PVOID __fastcall tip2::details_abi::RtlAllocateFastFailOnErr(SIZE_T Size)
{
  PVOID result; // rax
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size);
  if ( !result )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x12,
      (unsigned int)"mincore\\testinproduction\\lib\\tip_memory.cpp",
      (const char *)0x8007000ELL,
      v2);
  return result;
}
