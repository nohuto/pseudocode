/*
 * XREFs of ?ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x180087560
 * Callers:
 *     ?ReadAndValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800874DC (-ReadAndValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA.c)
 *     ?Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@@Z @ 0x1801211BC (-Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@t.c)
 * Callees:
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x180087650 (-OpenTestKey@TipRegistryStorage@details@tip2@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     RegQueryValueExA @ 0x180088FB0 (RegQueryValueExA.c)
 *     ?CacheKey@TipRegistryStorage@details@tip2@@AEAAX$$QEAVkey_cache@123@@Z @ 0x1800F2104 (-CacheKey@TipRegistryStorage@details@tip2@@AEAAX$$QEAVkey_cache@123@@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

char __fastcall tip2::details::TipRegistryStorage::ReadProps(
        tip2::details::TipRegistryStorage *this,
        unsigned int a2,
        struct _GUID *a3,
        BYTE *a4)
{
  HKEY v5; // rbx
  DWORD Type; // [rsp+30h] [rbp-50h] BYREF
  DWORD cbData[3]; // [rsp+34h] [rbp-4Ch] BYREF
  __int128 v9; // [rsp+40h] [rbp-40h] BYREF
  HKEY hKey[4]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v11; // [rsp+70h] [rbp-10h]

  v9 = (__int128)*a3;
  tip2::details::TipRegistryStorage::OpenTestKey(this, hKey, a2, &v9, 0);
  v5 = hKey[0];
  if ( !hKey[0] )
    return 0;
  Type = 0;
  cbData[0] = 32;
  if ( RegQueryValueExA(hKey[0], 0LL, 0LL, &Type, a4, cbData) || Type != 3 || cbData[0] != 32 )
  {
    if ( v5 )
    {
      tip2::details::TipRegistryStorage::CacheKey(v11, hKey);
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
    }
    return 0;
  }
  if ( v5 )
  {
    tip2::details::TipRegistryStorage::CacheKey(v11, hKey);
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
  }
  return 1;
}
