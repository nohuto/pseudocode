/*
 * XREFs of ??$emplace_back@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@QEAA?A_T$$QEAUTestIdentifier@details@tip2@@@Z @ 0x18010AB98
 * Callers:
 *     ?FindExpiredTestsInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEBUExpiredTestContext@23@@Z @ 0x18010670C (-FindExpiredTestsInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@.c)
 *     ?TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z @ 0x18010B2BC (-TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z.c)
 *     ??$FindExpiredTestsInVector@UProcessTestData@details@tip2@@@details@tip2@@YA_NAEBUExpiredTestContext@01@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@AEAV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x1801266E8 (--$FindExpiredTestsInVector@UProcessTestData@details@tip2@@@details@tip2@@YA_NAEBUExpiredTestCon.c)
 * Callees:
 *     ??$_Emplace_reallocate@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEAAPEAUTestIdentifier@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x18010ABDC (--$_Emplace_reallocate@UTestIdentifier@details@tip2@@@-$vector@UTestIdentifier@details@tip2@@U-$.c)
 */

__int64 __fastcall std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::emplace_back<tip2::details::TestIdentifier>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx

  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 == *(_QWORD *)(a1 + 16) )
    return std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Emplace_reallocate<tip2::details::TestIdentifier>(
             a1,
             v3,
             a2);
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *(_DWORD *)(v3 + 16) = *(_DWORD *)(a2 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v4 + 20;
  return v4;
}
