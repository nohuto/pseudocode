/*
 * XREFs of ?Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@@Z @ 0x180124964
 * Callers:
 *     ?Enumerate@TipRegistryStorage@details@tip2@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@I@Z @ 0x1801159D4 (-Enumerate@TipRegistryStorage@details@tip2@@QEAA-AV-$vector@UTestIdentifierAndProps@details@tip2.c)
 *     ?Enumerate@TipRegistryStorage@details@tip2@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@XZ @ 0x1801247CC (-Enumerate@TipRegistryStorage@details@tip2@@QEAA-AV-$vector@UTestIdentifierAndProps_ea_1801247CC.c)
 *     ?FindLatestTestInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIAEAU_GUID@@@Z @ 0x1801248AC (-FindLatestTestInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@A.c)
 * Callees:
 *     ?ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x18003EBB0 (-ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegEnumKeyExW @ 0x18006CD80 (RegEnumKeyExW.c)
 *     ?wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z @ 0x18010AE44 (-wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z.c)
 *     ?OpenTestCaseKey@TipRegistryStorage@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x180120280 (-OpenTestCaseKey@TipRegistryStorage@details@tip2@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??$emplace_back@UTestIdentifierAndProps@details@tip2@@@?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@QEAAAEAUTestIdentifierAndProps@details@tip2@@$$QEAU234@@Z @ 0x180176078 (--$emplace_back@UTestIdentifierAndProps@details@tip2@@@-$vector@UTestIdentifierAndProps@details@.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

unsigned int __fastcall tip2::details::TipRegistryStorage::Enumerate(HKEY *this, unsigned int a2, __int64 a3)
{
  unsigned int result; // eax
  HKEY v7; // rcx
  int v8; // edi
  DWORD i; // edx
  __int64 v10; // rax
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  struct _GUID v13; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v14; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID v15; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v16; // [rsp+78h] [rbp-88h] BYREF
  int v17; // [rsp+80h] [rbp-80h]
  __int64 v18; // [rsp+88h] [rbp-78h]
  __int64 v19; // [rsp+90h] [rbp-70h]
  WCHAR Name; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v21[255]; // [rsp+A2h] [rbp-5Eh] BYREF

  result = (unsigned int)tip2::details::TipRegistryStorage::OpenTestCaseKey(this, &hKey, a2);
  v7 = hKey;
  if ( hKey )
  {
    v8 = 1;
    for ( i = 0; ; i = v8++ )
    {
      cchName = 255;
      result = RegEnumKeyExW(v7, i, &Name, &cchName, 0LL, 0LL, 0LL, 0LL);
      if ( result )
        break;
      v16 = 0LL;
      v15 = 0LL;
      v17 = 0;
      v18 = 0LL;
      v10 = -1LL;
      v19 = 0LL;
      v14 = a2;
      do
        ++v10;
      while ( v21[v10 - 1] );
      if ( v10 == 38 && Name == 123 && (unsigned int)wUUIDFromString(v21, &v15) == 1 && v21[36] == 125 && !v21[37] )
      {
        v13 = v15;
        if ( tip2::details::TipRegistryStorage::ReadProps(
               (tip2::details::TipRegistryStorage *)this,
               a2,
               &v13,
               (BYTE *)&v16) )
        {
          std::vector<tip2::details::TestIdentifierAndProps,tip2::details_abi::allocator<tip2::details::TestIdentifierAndProps>>::emplace_back<tip2::details::TestIdentifierAndProps>(
            a3,
            &v14);
        }
      }
      v7 = hKey;
    }
    if ( hKey )
      return RegCloseKey(hKey);
  }
  return result;
}
