/*
 * XREFs of ?TestQueryDataHelper@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAHAEAUStoredTestData@23@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@AEAUStoredProps@23@AEA_N@Z @ 0x180108EF0
 * Callers:
 *     ?TestQueryData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800D1B54 (-TestQueryData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAHPEAUHT.c)
 * Callees:
 *     ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x18003E9CC (-ReadStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_N.c)
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x18003F2B4 (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A5A24 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z @ 0x1801097A0 (-Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z.c)
 */

__int64 __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestQueryDataHelper(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        _OWORD *a5,
        __int64 *pv,
        _BYTE *a7)
{
  char v7; // r14
  _DWORD *v8; // rsi
  char v13; // bp
  char v14; // r8
  _OWORD *v15; // rdi
  void *v16; // rax
  __int64 result; // rax
  unsigned int v18; // edx
  struct _GUID v19; // [rsp+30h] [rbp-38h] BYREF
  void *v20; // [rsp+78h] [rbp+10h] BYREF

  v7 = 0;
  v8 = (_DWORD *)(a2 + 60);
  LODWORD(v20) = 0;
  if ( (*(_DWORD *)(a2 + 60) & 0x100) != 0 || (*(_BYTE *)(a2 + 40) & 1) != 0 && (a3 & 4) != 0 )
    return 0LL;
  if ( (a3 & 4) != 0 )
  {
    v13 = 1;
    if ( *(_DWORD *)a2 > 1u )
      return 0LL;
    v14 = 6;
  }
  else
  {
    v13 = 0;
    v14 = 2;
  }
  LODWORD(v20) = 0;
  if ( !tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ReadStoredTestData(a1, a2, v14, &v20, pv) )
  {
    *v8 |= 0x100u;
    return 0LL;
  }
  *a7 = 1;
  if ( v13 )
  {
    if ( (unsigned int)v20 <= 1 )
      goto LABEL_19;
    return 0LL;
  }
  if ( (a3 & 2) != 0 )
  {
LABEL_19:
    *v8 |= 0x100u;
    v18 = *(_DWORD *)(a2 + 8);
    v19 = *(struct _GUID *)(a2 + 12);
    tip2::details::TipRegistryStorage::Delete((tip2::details::TipRegistryStorage *)(a1 + 32), v18, &v19);
  }
  v15 = a5;
  *a5 = *(_OWORD *)(a2 + 12);
  if ( *(_DWORD *)(a2 + 56) == a4 )
  {
    v16 = 0LL;
  }
  else
  {
    tip2::details::duplicate_string(&v20, *(_BYTE **)(a2 + 48), *(_DWORD *)(a2 + 40), v8);
    v16 = v20;
    v20 = 0LL;
    v7 = 1;
  }
  *((_QWORD *)v15 + 3) = v16;
  if ( (v7 & 1) != 0 )
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v20);
  result = 1LL;
  *((_DWORD *)v15 + 4) = *(_DWORD *)(a2 + 56);
  *((_DWORD *)v15 + 5) = *v8;
  *((_QWORD *)v15 + 4) = *(_QWORD *)(a2 + 32);
  *((_DWORD *)v15 + 10) = *(_DWORD *)(a2 + 64);
  return result;
}
