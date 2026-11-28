/*
 * XREFs of ?TestQueryDataHelper@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAHAEAUStoredTestData@23@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@AEAUStoredProps@23@AEA_N@Z @ 0x180105D28
 * Callers:
 *     ?TestQueryData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x18011CF8C (-TestQueryData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAHPEAUHT.c)
 * Callees:
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800822B0 (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x180087318 (-ReadStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_N.c)
 *     ?Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z @ 0x180106838 (-Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18011E698 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 */

__int64 __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestQueryDataHelper(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        _OWORD *a5,
        _DWORD *pv,
        _BYTE *a7)
{
  char v7; // si
  char v12; // di
  _OWORD *v13; // rdi
  PVOID v14; // rax
  __int64 result; // rax
  unsigned int v16; // edx
  struct _GUID v17; // [rsp+30h] [rbp-28h] BYREF
  PVOID v18; // [rsp+68h] [rbp+10h] BYREF

  v7 = 0;
  LODWORD(v18) = 0;
  if ( (*(_DWORD *)(a2 + 60) & 0x100) != 0 || (*(_BYTE *)(a2 + 40) & 1) != 0 && (a3 & 4) != 0 )
    return 0LL;
  if ( (a3 & 4) != 0 )
  {
    v12 = 1;
    if ( *(_DWORD *)a2 > 1u )
      return 0LL;
  }
  else
  {
    v12 = 0;
  }
  LODWORD(v18) = 0;
  if ( !tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ReadStoredTestData(
          a1,
          a2,
          4 * v12 + 2,
          &v18,
          pv) )
  {
    *(_DWORD *)(a2 + 60) |= 0x100u;
    return 0LL;
  }
  *a7 = 1;
  if ( v12 )
  {
    if ( (unsigned int)v18 <= 1 )
      goto LABEL_19;
    return 0LL;
  }
  if ( (a3 & 2) != 0 )
  {
LABEL_19:
    *(_DWORD *)(a2 + 60) |= 0x100u;
    v16 = *(_DWORD *)(a2 + 8);
    v17 = *(struct _GUID *)(a2 + 12);
    tip2::details::TipRegistryStorage::Delete((tip2::details::TipRegistryStorage *)(a1 + 32), v16, &v17);
  }
  v13 = a5;
  *a5 = *(_OWORD *)(a2 + 12);
  if ( *(_DWORD *)(a2 + 56) == a4 )
  {
    v14 = 0LL;
  }
  else
  {
    tip2::details::duplicate_string(&v18, *(_BYTE **)(a2 + 48), *(_DWORD *)(a2 + 40), (_DWORD *)(a2 + 60));
    v14 = v18;
    v18 = 0LL;
    v7 = 1;
  }
  *((_QWORD *)v13 + 3) = v14;
  if ( (v7 & 1) != 0 )
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v18);
  result = 1LL;
  *((_DWORD *)v13 + 4) = *(_DWORD *)(a2 + 56);
  *((_DWORD *)v13 + 5) = *(_DWORD *)(a2 + 60);
  *((_QWORD *)v13 + 4) = *(_QWORD *)(a2 + 32);
  *((_DWORD *)v13 + 10) = *(_DWORD *)(a2 + 64);
  return result;
}
