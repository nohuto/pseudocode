/*
 * XREFs of TestUnlockData @ 0x1800DDD70
 * Callers:
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18014A0F4 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 * Callees:
 *     ?TestUnlockData@ProcessTestManager@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DDDD0 (-TestUnlockData@ProcessTestManager@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDA.c)
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DDF9C (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUH.c)
 */

void __fastcall TestUnlockData(__int64 a1, unsigned int a2, __int64 a3, _OWORD *a4)
{
  *a4 = 0LL;
  a4[1] = 0LL;
  a4[2] = 0LL;
  if ( a1 )
  {
    if ( *(_BYTE *)(a1 + 4) == 1 )
    {
      tip2::details::ProcessTestManager::TestUnlockData(a1, a1, a2, a3, a4);
    }
    else if ( *(_BYTE *)(a1 + 4) == 2 )
    {
      tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestUnlockData(a1, a1, a2, a3, (__int64)a4);
    }
  }
}
