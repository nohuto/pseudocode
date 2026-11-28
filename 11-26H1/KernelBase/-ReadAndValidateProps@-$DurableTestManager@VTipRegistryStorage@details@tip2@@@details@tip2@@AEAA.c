/*
 * XREFs of ?ReadAndValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x18003EB48
 * Callers:
 *     ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x18003E9CC (-ReadStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_N.c)
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DFA98 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUH.c)
 *     ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z @ 0x180177A40 (-ReleaseTestHandle@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAXAE.c)
 * Callees:
 *     ?ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x18003EBB0 (-ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z.c)
 *     ?Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z @ 0x1801097A0 (-Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z.c)
 */

char __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ReadAndValidateProps(
        __int64 a1,
        unsigned int a2,
        struct _GUID *a3,
        struct tip2::details::StoredProps *a4)
{
  tip2::details::TipRegistryStorage *v4; // rbp
  struct _GUID v9; // [rsp+20h] [rbp-38h] BYREF

  v4 = (tip2::details::TipRegistryStorage *)(a1 + 32);
  v9 = *a3;
  if ( tip2::details::TipRegistryStorage::ReadProps((tip2::details::TipRegistryStorage *)(a1 + 32), a2, &v9, a4) )
  {
    if ( !*(_DWORD *)a4 )
      return 1;
    v9 = *a3;
    tip2::details::TipRegistryStorage::Delete(v4, a2, &v9);
  }
  return 0;
}
