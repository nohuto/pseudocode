/*
 * XREFs of ?Enumerate@TipRegistryStorage@details@tip2@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@I@Z @ 0x180112330
 * Callers:
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DDF9C (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUH.c)
 * Callees:
 *     ?Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@@Z @ 0x1801211BC (-Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@t.c)
 */

_QWORD *__fastcall tip2::details::TipRegistryStorage::Enumerate(
        tip2::details::TipRegistryStorage *a1,
        _QWORD *a2,
        unsigned int a3)
{
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  tip2::details::TipRegistryStorage::Enumerate(a1, a3);
  return a2;
}
