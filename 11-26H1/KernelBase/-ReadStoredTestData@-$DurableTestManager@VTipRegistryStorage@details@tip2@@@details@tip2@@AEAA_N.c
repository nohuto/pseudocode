/*
 * XREFs of ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x18003E9CC
 * Callers:
 *     ?TestQueryDataHelper@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAHAEAUStoredTestData@23@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@AEAUStoredProps@23@AEA_N@Z @ 0x180108EF0 (-TestQueryDataHelper@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAH.c)
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x180120834 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST.c)
 * Callees:
 *     ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z @ 0x18003E0BC (-WriteStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_.c)
 *     ?ReadAndValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x18003EB48 (-ReadAndValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA.c)
 *     CoTaskMemFree @ 0x18003F29C (CoTaskMemFree.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003F60C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?ReadData@TipRegistryStorage@details@tip2@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@W4TestProperties@@AEAW4TestFlags@@@Z @ 0x180110B34 (-ReadData@TipRegistryStorage@details@tip2@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_p.c)
 */

bool __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ReadStoredTestData(
        __int64 a1,
        __int64 a2,
        char a3,
        _DWORD *a4,
        __int64 *pv)
{
  __int64 *v5; // rbx
  __int128 v6; // xmm0
  __int64 v10; // rdx
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  char v15; // si
  __int128 v17; // xmm0
  int v18; // r8d
  __int64 Data; // rax
  int v20; // [rsp+20h] [rbp-48h]
  __int128 v21; // [rsp+30h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-28h] BYREF
  int v23; // [rsp+48h] [rbp-20h]
  __int64 v24; // [rsp+50h] [rbp-18h]
  __int64 v25; // [rsp+58h] [rbp-10h]

  v5 = &v22;
  v6 = *(_OWORD *)(a2 + 12);
  v22 = 0LL;
  v23 = 0;
  if ( pv )
    v5 = pv;
  v24 = 0LL;
  v25 = 0LL;
  v10 = *(unsigned int *)(a2 + 8);
  v21 = v6;
  if ( !(unsigned __int8)tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ReadAndValidateProps(
                           a1,
                           v10,
                           &v21,
                           v5) )
    return 0;
  if ( a4 )
    *a4 = *((_DWORD *)v5 + 1);
  if ( *((_DWORD *)v5 + 1) > 1u && (a3 & 4) != 0 )
    a3 &= ~2u;
  v12 = *((_DWORD *)v5 + 2);
  if ( v12 != *(_DWORD *)(a2 + 56) && (a3 & 2) != 0 )
  {
    v17 = *(_OWORD *)(a2 + 12);
    v18 = *(_DWORD *)(a2 + 8);
    *(_DWORD *)(a2 + 56) = v12;
    v20 = *(_DWORD *)(a2 + 40);
    v21 = v17;
    Data = tip2::details::TipRegistryStorage::ReadData(
             (int)a1 + 32,
             (unsigned int)&pv,
             v18,
             (unsigned int)&v21,
             v20,
             a2 + 60);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      a2 + 48,
      Data);
    if ( pv )
      CoTaskMemFree(pv);
  }
  *(_DWORD *)(a2 + 60) |= *((_DWORD *)v5 + 6);
  v13 = *(_DWORD *)(a2 + 60);
  *(_QWORD *)(a2 + 32) = v5[2];
  *(_DWORD *)(a2 + 88) = *((_DWORD *)v5 + 1);
  v14 = *((_DWORD *)v5 + 7);
  *(_DWORD *)(a2 + 40) = v14;
  if ( (a3 & 1) == 0 || (v14 & 1) != 0 )
  {
    v15 = 0;
    if ( (v13 & (_DWORD)v5[3]) == v13 )
    {
      *((_DWORD *)v5 + 6) = v13;
      return 1;
    }
  }
  else
  {
    v15 = 1;
  }
  *((_DWORD *)v5 + 6) = v13;
  if ( v15 )
    ++*((_DWORD *)v5 + 1);
  return tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::WriteStoredTestData(
           a1,
           a2,
           (const struct tip2::details::StoredProps *)v5,
           0LL)
      || !v15;
}
