/*
 * XREFs of ?Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@@Z @ 0x1801211BC
 * Callers:
 *     ?Enumerate@TipRegistryStorage@details@tip2@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@I@Z @ 0x180112330 (-Enumerate@TipRegistryStorage@details@tip2@@QEAA-AV-$vector@UTestIdentifierAndProps@details@tip2.c)
 *     ?FindLatestTestInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIAEAU_GUID@@@Z @ 0x1801210E4 (-FindLatestTestInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@A.c)
 *     ?Enumerate@TipRegistryStorage@details@tip2@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@XZ @ 0x180124520 (-Enumerate@TipRegistryStorage@details@tip2@@QEAA-AV-$vector@UTestIdentifierAndProps_ea_180124520.c)
 * Callees:
 *     RegEnumKeyExW @ 0x18004A2C0 (RegEnumKeyExW.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     ?ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x180087560 (-ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z.c)
 *     ?wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z @ 0x180108320 (-wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z.c)
 *     ?OpenTestCaseKey@TipRegistryStorage@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x18011C72C (-OpenTestCaseKey@TipRegistryStorage@details@tip2@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??$_Emplace_reallocate@UTestIdentifierAndProps@details@tip2@@@?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@AEAAPEAUTestIdentifierAndProps@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x180170030 (--$_Emplace_reallocate@UTestIdentifierAndProps@details@tip2@@@-$vector@UTestIdentifierAndProps@d.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

char __fastcall tip2::details::TipRegistryStorage::Enumerate(HKEY *this, unsigned int a2, __int64 a3)
{
  HKEY v6; // rcx
  LSTATUS v7; // eax
  int v8; // esi
  DWORD i; // edx
  __int64 v10; // rax
  __int64 v11; // rdx
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  struct _GUID v15; // [rsp+50h] [rbp-B0h] BYREF
  __m256i v16; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v17; // [rsp+80h] [rbp-80h]
  __int64 v18; // [rsp+90h] [rbp-70h]
  WCHAR Name; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v20[255]; // [rsp+A2h] [rbp-5Eh] BYREF

  tip2::details::TipRegistryStorage::OpenTestCaseKey(this, &hKey, a2);
  v6 = hKey;
  LOBYTE(v7) = hKey != 0LL;
  if ( hKey )
  {
    v8 = 1;
    for ( i = 0; ; i = v8++ )
    {
      cchName = 255;
      v7 = RegEnumKeyExW(v6, i, &Name, &cchName, 0LL, 0LL, 0LL, 0LL);
      if ( v7 )
        break;
      v16.m256i_i64[3] = 0LL;
      *(_OWORD *)((char *)v16.m256i_i64 + 4) = 0LL;
      LODWORD(v17) = 0;
      *((_QWORD *)&v17 + 1) = 0LL;
      v10 = -1LL;
      v18 = 0LL;
      v16.m256i_i32[0] = a2;
      do
        ++v10;
      while ( v20[v10 - 1] );
      if ( v10 == 38
        && Name == 123
        && (unsigned int)wUUIDFromString(v20, (struct _GUID *)((char *)v16.m256i_i64 + 4)) == 1
        && v20[36] == 125
        && !v20[37] )
      {
        v15 = *(struct _GUID *)((char *)v16.m256i_i64 + 4);
        if ( tip2::details::TipRegistryStorage::ReadProps(
               (tip2::details::TipRegistryStorage *)this,
               a2,
               &v15,
               &v16.m256i_u8[24]) )
        {
          v11 = *(_QWORD *)(a3 + 8);
          if ( v11 == *(_QWORD *)(a3 + 16) )
          {
            std::vector<tip2::details::TestIdentifierAndProps,tip2::details_abi::allocator<tip2::details::TestIdentifierAndProps>>::_Emplace_reallocate<tip2::details::TestIdentifierAndProps>(
              a3,
              v11,
              &v16);
          }
          else
          {
            *(__m256i *)v11 = v16;
            *(_OWORD *)(v11 + 32) = v17;
            *(_QWORD *)(v11 + 48) = v18;
            *(_QWORD *)(a3 + 8) += 56LL;
          }
        }
      }
      v6 = hKey;
    }
    v6 = hKey;
  }
  if ( v6 )
    LOBYTE(v7) = RegCloseKey(v6);
  return v7;
}
