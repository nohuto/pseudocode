/*
 * XREFs of ??$CreateTestInVector@UStoredTestData@details@tip2@@@details@tip2@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x1800825F0
 * Callers:
 *     ?TestCreate@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x18011CBB0 (-TestCreate@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTE.c)
 * Callees:
 *     ?replace@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z @ 0x18008243C (-replace@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_c.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18008299C (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800829DC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     AppContainerFreeMemory @ 0x180083790 (AppContainerFreeMemory.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x1800837E0 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXP.c)
 *     CoTaskMemFree @ 0x1801073C0 (CoTaskMemFree.c)
 *     ??1StoredTestData@details@tip2@@QEAA@XZ @ 0x18010DE8C (--1StoredTestData@details@tip2@@QEAA@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011F060 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reserve@?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@tip2@@QEAA_N_K@Z @ 0x180124A5C (-reserve@-$vector_nothrow@V-$unique_ptr@UStoredTestData@details@tip2@@U-$default_delete@UStoredT.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     IsProcessPrngGuidPresent @ 0x18012ABC4 (IsProcessPrngGuidPresent.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

char *__fastcall tip2::details::CreateTestInVector<tip2::details::StoredTestData>(
        int a1,
        __int64 a2,
        _QWORD *a3,
        _BYTE *a4,
        int a5,
        _OWORD *a6)
{
  const char *v9; // r9
  const char *v10; // r9
  PVOID ProcessHeap; // rcx
  char *Heap; // rax
  void *v13; // rdx
  char *v14; // rbx
  void *v15; // rdi
  PVOID *v16; // r15
  ULONG LastErrorValue; // edi
  SIZE_T v19; // r12
  void *FastFailOnErr; // rax
  void *v21; // r13
  void **v22; // rax
  void *v23; // rcx
  void **v24; // rax
  void *v25; // [rsp+20h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+28h] [rbp-40h] BYREF
  LPVOID v27; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !(unsigned __int8)IsProcessPrngGuidPresent() )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x24,
      (unsigned int)"mincore\\testinproduction\\lib\\cofunctions.cpp",
      v9);
  if ( !(unsigned int)ProcessPrngGuid(a6) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x25,
      (unsigned int)"mincore\\testinproduction\\lib\\cofunctions.cpp",
      v10);
  ProcessHeap = ReservedForLocalUse::heap;
  if ( !ReservedForLocalUse::heap )
  {
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    ReservedForLocalUse::heap = ProcessHeap;
  }
  Heap = (char *)RtlAllocateHeap(ProcessHeap, 0, 0x60uLL);
  v14 = Heap;
  if ( Heap )
  {
    memset_0(Heap, 0, 0x60uLL);
    *((_WORD *)v14 + 2) = 1;
    *(_DWORD *)v14 = 0;
    *((_DWORD *)v14 + 2) = 0;
    *(_OWORD *)(v14 + 12) = 0LL;
    *((_QWORD *)v14 + 4) = 0LL;
    *((_DWORD *)v14 + 10) = 0;
    *((_QWORD *)v14 + 6) = 0LL;
    *((_QWORD *)v14 + 7) = 0LL;
    *((_DWORD *)v14 + 16) = 0;
    *((_QWORD *)v14 + 9) = 0LL;
    *((_QWORD *)v14 + 10) = 0LL;
    *((_DWORD *)v14 + 22) = 0;
  }
  else
  {
    v14 = 0LL;
  }
  v25 = 0LL;
  v15 = 0LL;
  *(_OWORD *)(v14 + 12) = *a6;
  *((_DWORD *)v14 + 2) = a1;
  v14[4] = 2;
  if ( a4 )
  {
    if ( (a5 & 0x4000) != 0 )
    {
      *((_DWORD *)v14 + 15) |= 0x1000u;
      if ( *a4 && a4[1] && a4[2] && a4[3] && !a4[4] && (*(_DWORD *)a4 & 0xC0C0C0C0) == 0x80408040 )
      {
        v19 = *(_DWORD *)a4 & 0x3F | ((*(_DWORD *)a4 & 0x3F00 | ((*(_DWORD *)a4 & 0x3F0000 | (unsigned __int64)((*(_DWORD *)a4 >> 2) & 0xFC00000)) >> 2)) >> 2);
        FastFailOnErr = tip2::details_abi::RtlAllocateFastFailOnErr(v19, (unsigned __int64)v13);
        v21 = FastFailOnErr;
        if ( !FastFailOnErr )
        {
LABEL_25:
          *((_DWORD *)v14 + 15) |= 0x100000u;
          goto LABEL_8;
        }
        memcpy_0(FastFailOnErr, a4, v19);
        v15 = v21;
        v25 = v21;
LABEL_24:
        if ( v15 )
          goto LABEL_8;
        goto LABEL_25;
      }
      v24 = (void **)wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
                       &v27,
                       a4,
                       -1LL);
      if ( &v25 != v24 )
      {
        wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::replace(
          &v25,
          v24);
        v15 = v25;
      }
      v23 = v27;
      if ( !v27 )
        goto LABEL_24;
    }
    else
    {
      v22 = (void **)wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
                       &pv,
                       a4,
                       -1LL);
      if ( &v25 != v22 )
      {
        wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::replace(
          &v25,
          v22);
        v15 = v25;
      }
      v23 = pv;
      if ( !pv )
        goto LABEL_24;
    }
    CoTaskMemFree(v23);
    goto LABEL_24;
  }
LABEL_8:
  v16 = (PVOID *)(v14 + 48);
  if ( v14 + 48 == (char *)&v25 )
  {
    if ( v15 )
      CoTaskMemFree(v15);
  }
  else
  {
    if ( *v16 )
    {
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      tip2::details_abi::RtlFreeFastFailOnErr(*v16, v13);
      RtlSetLastWin32Error(LastErrorValue);
      v15 = v25;
    }
    *v16 = v15;
  }
  *(_DWORD *)v14 = 1;
  *((_DWORD *)v14 + 14) = 1;
  *((_DWORD *)v14 + 10) = a5;
  PerformanceCounter.QuadPart = 0LL;
  RtlQueryPerformanceCounter(&PerformanceCounter);
  *((LARGE_INTEGER *)v14 + 4) = PerformanceCounter;
  if ( a3[2] < a3[1]
    || (unsigned __int8)tip2::vector_nothrow<std::unique_ptr<tip2::details::StoredTestData>>::reserve(a3) )
  {
    *(_QWORD *)(*a3 + 8LL * a3[2]++) = v14;
  }
  else if ( v14 )
  {
    tip2::details::StoredTestData::~StoredTestData((tip2::details::StoredTestData *)v14);
    AppContainerFreeMemory(v14);
  }
  return v14;
}
