/*
 * XREFs of ?Enumerate@TipRegistryStorage@details@tip2@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@XZ @ 0x1801247CC
 * Callers:
 *     ?FindExpiredTestsInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEBUExpiredTestContext@23@@Z @ 0x1801096AC (-FindExpiredTestsInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@.c)
 * Callees:
 *     RegEnumKeyExA @ 0x1801053F0 (RegEnumKeyExA.c)
 *     ??0?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAA@XZ @ 0x18012258C (--0-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAA.c)
 *     ?Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@@Z @ 0x180124964 (-Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@t.c)
 *     ?EnsureRootKey@TipRegistryStorage@details@tip2@@AEAA_NXZ @ 0x180124AD0 (-EnsureRootKey@TipRegistryStorage@details@tip2@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

_QWORD *__fastcall tip2::details::TipRegistryStorage::Enumerate(tip2::details::TipRegistryStorage *this, _QWORD *a2)
{
  int v4; // esi
  DWORD i; // edx
  unsigned int v6; // eax
  HKEY v7; // rcx
  DWORD cchName[4]; // [rsp+40h] [rbp-128h] BYREF
  char String[256]; // [rsp+50h] [rbp-118h] BYREF

  std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>(a2);
  if ( tip2::details::TipRegistryStorage::EnsureRootKey(this) )
  {
    v4 = 1;
    for ( i = 0; ; i = v4++ )
    {
      v7 = (HKEY)*((_QWORD *)this + 1);
      cchName[0] = 255;
      if ( RegEnumKeyExA(v7, i, String, cchName, 0LL, 0LL, 0LL, 0LL) )
        break;
      v6 = strtoul(String, 0LL, 0);
      tip2::details::TipRegistryStorage::Enumerate(this, v6);
    }
  }
  return a2;
}
