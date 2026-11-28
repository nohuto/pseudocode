/*
 * XREFs of ?ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x18003EBB0
 * Callers:
 *     ?ReadAndValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x18003EB48 (-ReadAndValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA.c)
 *     ?Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@@Z @ 0x180124964 (-Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@t.c)
 * Callees:
 *     RegQueryValueExA @ 0x18003D040 (RegQueryValueExA.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x18003EC7C (-OpenTestKey@TipRegistryStorage@details@tip2@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ?CacheKey@TipRegistryStorage@details@tip2@@AEAAX$$QEAVkey_cache@123@@Z @ 0x18003EF00 (-CacheKey@TipRegistryStorage@details@tip2@@AEAAX$$QEAVkey_cache@123@@Z.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 */

char __fastcall tip2::details::TipRegistryStorage::ReadProps(
        tip2::details::TipRegistryStorage *this,
        unsigned int a2,
        struct _GUID *a3,
        BYTE *a4)
{
  DWORD cbData[4]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v7; // [rsp+40h] [rbp-40h] BYREF
  HKEY hKey[4]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v9; // [rsp+70h] [rbp-10h]
  DWORD Type; // [rsp+A0h] [rbp+20h] BYREF

  v7 = (__int128)*a3;
  tip2::details::TipRegistryStorage::OpenTestKey(this, hKey, a2, &v7, 0);
  if ( !hKey[0] )
    return 0;
  Type = 0;
  cbData[0] = 32;
  if ( RegQueryValueExA(hKey[0], 0LL, 0LL, &Type, a4, cbData) || Type != 3 || cbData[0] != 32 )
  {
    tip2::details::TipRegistryStorage::CacheKey(v9, hKey);
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
    return 0;
  }
  tip2::details::TipRegistryStorage::CacheKey(v9, hKey);
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return 1;
}
