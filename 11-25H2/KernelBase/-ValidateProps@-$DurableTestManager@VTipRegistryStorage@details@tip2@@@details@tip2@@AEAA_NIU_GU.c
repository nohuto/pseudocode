/*
 * XREFs of ?ValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GUID@@AEBUStoredProps@23@@Z @ 0x180106804
 * Callers:
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DDF9C (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUH.c)
 *     ?FindLatestTestInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIAEAU_GUID@@@Z @ 0x1801210E4 (-FindLatestTestInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@A.c)
 * Callees:
 *     ?Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z @ 0x180106838 (-Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z.c)
 */

char __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ValidateProps(
        __int64 a1,
        unsigned int a2,
        struct _GUID *a3,
        _DWORD *a4)
{
  struct _GUID v5; // [rsp+20h] [rbp-18h] BYREF

  if ( !*a4 )
    return 1;
  v5 = *a3;
  tip2::details::TipRegistryStorage::Delete((tip2::details::TipRegistryStorage *)(a1 + 32), a2, &v5);
  return 0;
}
