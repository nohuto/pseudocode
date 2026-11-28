/*
 * XREFs of ?IsTestTimedOut@details@tip2@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z @ 0x1801099BC
 * Callers:
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DFA98 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUH.c)
 *     ?FindExpiredTestsInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEBUExpiredTestContext@23@@Z @ 0x1801096AC (-FindExpiredTestsInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@.c)
 *     ??$FindExpiredTestsInVector@UProcessTestData@details@tip2@@@details@tip2@@YA_NAEBUExpiredTestContext@01@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@AEAV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x18012ACC0 (--$FindExpiredTestsInVector@UProcessTestData@details@tip2@@@details@tip2@@YA_NAEBUExpiredTestCon.c)
 * Callees:
 *     <none>
 */

bool __fastcall tip2::details::IsTestTimedOut(_QWORD *a1, __int64 a2, char a3, unsigned int a4)
{
  __int128 v4; // rtt
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // rax

  v4 = *a1 - a2;
  v5 = a4;
  v6 = v4 / (__int64)a1[1] - a4;
  if ( (__int64)(v4 / (__int64)a1[1]) <= v5 )
    v6 = 0LL;
  if ( (a3 & 0x20) != 0 )
    v7 = 20LL;
  else
    v7 = (a3 & 0x40) != 0 ? 24LL : 16LL;
  return v6 >= *(unsigned int *)((char *)a1 + v7);
}
