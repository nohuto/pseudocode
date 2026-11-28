/*
 * XREFs of ??$CreateTestInVector@UStoredTestData@details@tip2@@@details@tip2@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x1801191F0
 * Callers:
 *     ?TestCreate@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x18012073C (-TestCreate@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTE.c)
 * Callees:
 *     CoCreateGuid @ 0x18003F0B0 (CoCreateGuid.c)
 *     CoTaskMemFree @ 0x18003F29C (CoTaskMemFree.c)
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x18003F2B4 (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003F60C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     AppContainerFreeMemory @ 0x18003FAB0 (AppContainerFreeMemory.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??1StoredTestData@details@tip2@@QEAA@XZ @ 0x1800A59F4 (--1StoredTestData@details@tip2@@QEAA@XZ.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180124E00 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?push_back@?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@tip2@@QEAA_N$$QEAV?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@Z @ 0x1801292A0 (-push_back@-$vector_nothrow@V-$unique_ptr@UStoredTestData@details@tip2@@U-$default_delete@UStore.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

tip2::details::StoredTestData *__fastcall tip2::details::CreateTestInVector<tip2::details::StoredTestData>(
        int a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4,
        int a5,
        GUID *pguid)
{
  wil::details::in1diag3 *v9; // rcx
  tip2::details::StoredTestData *v10; // rbx
  GUID v11; // xmm0
  void **v12; // rax
  tip2::details::StoredTestData *v13; // rdi
  tip2::details::StoredTestData *v15; // [rsp+20h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+28h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  if ( CoCreateGuid(pguid) < 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v9);
  v15 = 0LL;
  Common::GlobalHeap::Alloc(0x60uLL, (void **)&v15);
  v10 = v15;
  if ( v15 )
  {
    memset_0(v15, 0, 0x60uLL);
    *((_BYTE *)v10 + 4) = 1;
  }
  v11 = *pguid;
  v15 = v10;
  *(GUID *)((char *)v10 + 12) = v11;
  *((_DWORD *)v10 + 2) = a1;
  *((_BYTE *)v10 + 4) = 2;
  v12 = tip2::details::duplicate_string(&pv, a4, a5, (_DWORD *)v10 + 15);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
    (void **)v10 + 6,
    v12);
  if ( pv )
    CoTaskMemFree(pv);
  *(_DWORD *)v10 = 1;
  *((_DWORD *)v10 + 14) = 1;
  *((_DWORD *)v10 + 10) = a5;
  PerformanceCounter.QuadPart = 0LL;
  RtlQueryPerformanceCounter(&PerformanceCounter);
  *((LARGE_INTEGER *)v10 + 4) = PerformanceCounter;
  tip2::vector_nothrow<std::unique_ptr<tip2::details::StoredTestData>>::push_back(a3, &v15);
  v13 = v15;
  if ( v15 )
  {
    tip2::details::StoredTestData::~StoredTestData((wil::details **)v15);
    AppContainerFreeMemory(v13);
  }
  return v10;
}
