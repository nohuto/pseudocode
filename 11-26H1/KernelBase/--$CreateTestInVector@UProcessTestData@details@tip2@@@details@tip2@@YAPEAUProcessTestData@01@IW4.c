/*
 * XREFs of ??$CreateTestInVector@UProcessTestData@details@tip2@@@details@tip2@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x18003EFB4
 * Callers:
 *     ?TestCreate@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x180077F04 (-TestCreate@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4Test.c)
 * Callees:
 *     CoCreateGuid @ 0x18003F0B0 (CoCreateGuid.c)
 *     ?push_back@?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@tip2@@QEAA_N$$QEAV?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@Z @ 0x18003F114 (-push_back@-$vector_nothrow@V-$unique_ptr@UProcessTestData@details@tip2@@U-$default_delete@UProc.c)
 *     CoTaskMemFree @ 0x18003F29C (CoTaskMemFree.c)
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x18003F2B4 (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003F60C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique@UProcessTestData@details@tip2@@$$V$0A@@std@@YA?AV?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@0@XZ @ 0x18003F78C (--$make_unique@UProcessTestData@details@tip2@@$$V$0A@@std@@YA-AV-$unique_ptr@UProcessTestData@de.c)
 *     ??1ProcessTestData@details@tip2@@QEAA@XZ @ 0x18003F924 (--1ProcessTestData@details@tip2@@QEAA@XZ.c)
 *     AppContainerFreeMemory @ 0x18003FAB0 (AppContainerFreeMemory.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180124E00 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

tip2::details::ProcessTestData *__fastcall tip2::details::CreateTestInVector<tip2::details::ProcessTestData>(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        GUID *pguid)
{
  wil::details::in1diag3 *v9; // rcx
  tip2::details::ProcessTestData *v10; // rbx
  __int64 v11; // rax
  tip2::details::ProcessTestData *v12; // rdi
  tip2::details::ProcessTestData *v14; // [rsp+20h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+28h] [rbp-40h] BYREF
  LPVOID pv[7]; // [rsp+30h] [rbp-38h] BYREF

  if ( CoCreateGuid(pguid) < 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v9);
  std::make_unique<tip2::details::ProcessTestData,,0>(&v14);
  v10 = v14;
  *(GUID *)((char *)v14 + 12) = *pguid;
  *((_DWORD *)v10 + 2) = a1;
  *((_BYTE *)v10 + 4) = 1;
  v11 = tip2::details::duplicate_string(pv, a4, a5, (char *)v10 + 60);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
    (char *)v10 + 48,
    v11);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  *(_DWORD *)v10 = 1;
  *((_DWORD *)v10 + 14) = 1;
  *((_DWORD *)v10 + 10) = a5;
  PerformanceCounter.QuadPart = 0LL;
  RtlQueryPerformanceCounter(&PerformanceCounter);
  *((LARGE_INTEGER *)v10 + 4) = PerformanceCounter;
  tip2::vector_nothrow<std::unique_ptr<tip2::details::ProcessTestData>>::push_back(a3, &v14);
  v12 = v14;
  if ( v14 )
  {
    tip2::details::ProcessTestData::~ProcessTestData(v14);
    AppContainerFreeMemory(v12);
  }
  return v10;
}
