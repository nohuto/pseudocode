/*
 * XREFs of ??$CreateTestInVector@UProcessTestData@details@tip2@@@details@tip2@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180081FB4
 * Callers:
 *     ?TestCreate@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x180065228 (-TestCreate@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4Test.c)
 * Callees:
 *     ??$make_unique@UProcessTestData@details@tip2@@$$V$0A@@std@@YA?AV?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@0@XZ @ 0x180082180 (--$make_unique@UProcessTestData@details@tip2@@$$V$0A@@std@@YA-AV-$unique_ptr@UProcessTestData@de.c)
 *     CoCreateGuid @ 0x180082214 (CoCreateGuid.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180082580 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18008299C (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     AppContainerFreeMemory @ 0x180083790 (AppContainerFreeMemory.c)
 *     ??1ProcessTestData@details@tip2@@QEAA@XZ @ 0x18008379C (--1ProcessTestData@details@tip2@@QEAA@XZ.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x1800837E0 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXP.c)
 *     ?duplicate_tson_string@tson@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBD@Z @ 0x1800DF58C (-duplicate_tson_string@tson@@YAJAEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     CoTaskMemFree @ 0x1801073C0 (CoTaskMemFree.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180126230 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?reserve@?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@tip2@@QEAA_N_K@Z @ 0x180177190 (-reserve@-$vector_nothrow@V-$unique_ptr@UProcessTestData@details@tip2@@U-$default_delete@UProces.c)
 */

tip2::details::ProcessTestData *__fastcall tip2::details::CreateTestInVector<tip2::details::ProcessTestData>(
        int a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        int a5,
        GUID *pguid)
{
  wil::details::in1diag3 *v9; // rcx
  void *v10; // rdx
  GUID v11; // xmm0
  tip2::details::ProcessTestData *v12; // rbx
  void *v13; // rcx
  PVOID *v14; // rsi
  ULONG LastErrorValue; // ebx
  __int64 v17; // rax
  void *v18; // [rsp+20h] [rbp-20h] BYREF
  tip2::details::ProcessTestData *v19; // [rsp+28h] [rbp-18h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-8h] BYREF

  if ( CoCreateGuid(pguid) < 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v9);
  std::make_unique<tip2::details::ProcessTestData,,0>(&v19);
  v11 = *pguid;
  v12 = v19;
  v13 = 0LL;
  v18 = 0LL;
  *(GUID *)((char *)v19 + 12) = v11;
  *((_DWORD *)v12 + 2) = a1;
  *((_BYTE *)v12 + 4) = 1;
  if ( a4 )
  {
    if ( (a5 & 0x4000) != 0 )
    {
      *((_DWORD *)v12 + 15) |= 0x1000u;
      tson::duplicate_tson_string(&v18, a4);
    }
    else
    {
      v17 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
              &pv,
              a4,
              -1LL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
        &v18,
        v17);
      if ( pv )
        CoTaskMemFree(pv);
    }
    v13 = v18;
    if ( !v18 )
      *((_DWORD *)v12 + 15) |= 0x100000u;
  }
  v14 = (PVOID *)((char *)v12 + 48);
  if ( (void **)((char *)v12 + 48) != &v18 )
  {
    if ( *v14 )
    {
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      tip2::details_abi::RtlFreeFastFailOnErr(*v14, v10);
      RtlSetLastWin32Error(LastErrorValue);
      v13 = v18;
      v12 = v19;
    }
    *v14 = v13;
    v13 = 0LL;
  }
  if ( v13 )
    CoTaskMemFree(v13);
  *(_DWORD *)v12 = 1;
  *((_DWORD *)v12 + 14) = 1;
  *((_DWORD *)v12 + 10) = a5;
  PerformanceCounter.QuadPart = 0LL;
  RtlQueryPerformanceCounter(&PerformanceCounter);
  *((LARGE_INTEGER *)v12 + 4) = PerformanceCounter;
  if ( a3[2] < a3[1]
    || (unsigned __int8)tip2::vector_nothrow<std::unique_ptr<tip2::details::ProcessTestData>>::reserve(a3) )
  {
    *(_QWORD *)(*a3 + 8LL * a3[2]++) = v12;
  }
  else if ( v12 )
  {
    tip2::details::ProcessTestData::~ProcessTestData(v12);
    AppContainerFreeMemory(v12);
  }
  return v12;
}
