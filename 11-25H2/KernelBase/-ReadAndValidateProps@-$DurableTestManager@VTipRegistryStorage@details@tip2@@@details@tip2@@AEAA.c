/*
 * XREFs of ?ReadAndValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800874DC
 * Callers:
 *     ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x180087318 (-ReadStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_N.c)
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DDF9C (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUH.c)
 *     ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z @ 0x180174484 (-ReleaseTestHandle@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAXAE.c)
 * Callees:
 *     ?ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x180087560 (-ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z.c)
 *     ?Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z @ 0x180106838 (-Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z.c)
 */

char __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ReadAndValidateProps(
        __int64 a1,
        unsigned int a2,
        struct _GUID *a3,
        struct tip2::details::StoredProps *a4)
{
  tip2::details::TipRegistryStorage *v4; // r14
  char v8; // bl
  struct _GUID v10; // [rsp+20h] [rbp-18h] BYREF

  v4 = (tip2::details::TipRegistryStorage *)(a1 + 32);
  v10 = *a3;
  v8 = 0;
  if ( tip2::details::TipRegistryStorage::ReadProps((tip2::details::TipRegistryStorage *)(a1 + 32), a2, &v10, a4) )
  {
    if ( *(_DWORD *)a4 )
    {
      v10 = *a3;
      tip2::details::TipRegistryStorage::Delete(v4, a2, &v10);
    }
    else
    {
      return 1;
    }
  }
  return v8;
}
