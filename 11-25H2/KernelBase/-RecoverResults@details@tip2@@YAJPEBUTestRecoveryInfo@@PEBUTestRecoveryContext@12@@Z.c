/*
 * XREFs of ?RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x18017402C
 * Callers:
 *     TestRecoverResults @ 0x1801778A0 (TestRecoverResults.c)
 * Callees:
 *     TestOpen @ 0x180064EF0 (TestOpen.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TestQueryData @ 0x1800839F0 (TestQueryData.c)
 *     ReadProcessMemory @ 0x1800B9C50 (ReadProcessMemory.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18011E698 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB9C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x1801202E8 (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@Y.c)
 *     ??$recover_vector@PEAUTestData@details@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV?$vector_nothrow@PEAUTestData@details@tip2@@@1@@Z @ 0x18017195C (--$recover_vector@PEAUTestData@details@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV-$vector_nothrow@PEA.c)
 *     ??$recover_vector@UAggregateReport@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x180171A20 (--$recover_vector@UAggregateReport@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV-$vector_nothrow@UAggreg.c)
 *     ?recover_test_data@details@tip2@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z @ 0x180176CD4 (-recover_test_data@details@tip2@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall tip2::details::RecoverResults(
        tip2::details **this,
        const struct TestRecoveryInfo *a2,
        const struct tip2::details::TestRecoveryContext *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  tip2::details *v7; // rcx
  tip2::details *v8; // rcx
  tip2::details *v9; // rcx
  __int64 v10; // rdx
  PVOID v11; // rsi
  void **v12; // rdi
  void **v13; // r15
  void *v14; // rdx
  tip2::details *v15; // rcx
  int v16; // eax
  unsigned int v17; // r14d
  bool v18; // zf
  tip2::details *v19; // rcx
  PVOID v20; // rdi
  void **v21; // rsi
  void **v22; // r15
  void *v23; // rdx
  tip2::details *v24; // rcx
  int v25; // eax
  struct tip2::details::ProcessTestData *v26; // rax
  SIZE_T *lpNumberOfBytesRead; // [rsp+20h] [rbp-99h]
  PVOID P; // [rsp+30h] [rbp-89h] BYREF
  __int64 v29; // [rsp+38h] [rbp-81h]
  __int64 v30; // [rsp+40h] [rbp-79h]
  __int128 Buffer; // [rsp+48h] [rbp-71h] BYREF
  const void *v32; // [rsp+58h] [rbp-61h]
  __int128 v33; // [rsp+60h] [rbp-59h] BYREF
  __int128 v34; // [rsp+70h] [rbp-49h]
  __int128 v35; // [rsp+80h] [rbp-39h]
  int v36; // [rsp+90h] [rbp-29h] BYREF
  __int64 v37; // [rsp+94h] [rbp-25h]
  __int128 v38; // [rsp+9Ch] [rbp-1Dh] BYREF
  int v39; // [rsp+ACh] [rbp-Dh]
  __int64 v40; // [rsp+B0h] [rbp-9h]
  __int64 v41; // [rsp+B8h] [rbp-1h]
  void *v42; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v43; // [rsp+C8h] [rbp+Fh]
  __int64 v44; // [rsp+D0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  if ( !this )
  {
    v4 = -2147418113;
    v5 = 126LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"mincore\\testinproduction\\include\\tip_recovery.h",
      (const char *)v4);
    return v4;
  }
  v7 = *this;
  v32 = 0LL;
  Buffer = 0LL;
  if ( !ReadProcessMemory(v7, &tip2::details::g_recoveryContext, &Buffer, 0x18uLL, 0LL) )
  {
    v4 = -2147024891;
    v5 = 131LL;
    goto LABEL_3;
  }
  if ( (_QWORD)Buffer )
  {
    v8 = *this;
    P = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    if ( !tip2::details::recover_vector<tip2::AggregateReport>(v8, (const void *)Buffer, &P) )
    {
      v4 = -2147024891;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x89,
        (int)"mincore\\testinproduction\\include\\tip_recovery.h",
        (const char *)0x80070005LL);
      tip2::vector_nothrow<unsigned int>::clear((__int64)&P);
      return v4;
    }
    if ( v30 )
      tip2::details::SaveLatestAggregateResults<tip2::details::TipRegistryAggregateResultsStorage>((__int64)&P);
    tip2::vector_nothrow<unsigned int>::clear((__int64)&P);
  }
  if ( *((_QWORD *)&Buffer + 1) )
  {
    v9 = *this;
    P = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    if ( !tip2::details::recover_vector<tip2::details::TestData *>(v9, *((const void **)&Buffer + 1), &P) )
    {
      v10 = 148LL;
      goto LABEL_29;
    }
    v11 = P;
    v12 = (void **)P;
    v13 = (void **)((char *)P + 8 * v30);
    while ( 1 )
    {
      if ( v12 == v13 )
      {
        if ( v11 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        goto LABEL_26;
      }
      v14 = *v12;
      v15 = *this;
      v39 = 0;
      v36 = 0;
      v38 = 0LL;
      v37 = 1LL;
      v40 = 0LL;
      v41 = 0LL;
      v42 = 0LL;
      v43 = 0LL;
      v44 = 0LL;
      v16 = tip2::details::recover_test_data(
              v15,
              v14,
              &v36,
              (struct tip2::details::TestData *)this,
              (const struct TestRecoveryInfo *)lpNumberOfBytesRead);
      v17 = v16;
      if ( v16 < 0 )
        break;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v42);
      ++v12;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x98,
      (int)"mincore\\testinproduction\\include\\tip_recovery.h",
      (const char *)(unsigned int)v16);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v42);
    v18 = v11 == 0LL;
LABEL_21:
    if ( !v18 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    return v17;
  }
  else
  {
LABEL_26:
    if ( v32 )
    {
      v19 = *this;
      P = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      if ( !tip2::details::recover_vector<tip2::details::TestData *>(v19, v32, &P) )
      {
        v10 = 159LL;
LABEL_29:
        v4 = -2147024891;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (int)"mincore\\testinproduction\\include\\tip_recovery.h",
          (const char *)0x80070005LL);
        if ( P )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        return v4;
      }
      v20 = P;
      v21 = (void **)P;
      v22 = (void **)((char *)P + 8 * v30);
      while ( v21 != v22 )
      {
        v23 = *v21;
        v24 = *this;
        v39 = 0;
        v36 = 0;
        v38 = 0LL;
        v37 = 1LL;
        v40 = 0LL;
        v41 = 0LL;
        v42 = 0LL;
        v43 = 0LL;
        v44 = 0LL;
        v25 = tip2::details::recover_test_data(
                v24,
                v23,
                &v36,
                (struct tip2::details::TestData *)this,
                (const struct TestRecoveryInfo *)lpNumberOfBytesRead);
        v17 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA3,
            (int)"mincore\\testinproduction\\include\\tip_recovery.h",
            (const char *)(unsigned int)v25);
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v42);
          v18 = v20 == 0LL;
          goto LABEL_21;
        }
        v33 = 0LL;
        v34 = 0LL;
        v35 = 0LL;
        v26 = (struct tip2::details::ProcessTestData *)TestOpen((wil *)HIDWORD(v37), 0x200003u, 2u, (__int64)&v38, &v33);
        TestQueryData(v26, 10, v34, (__int64)&v33);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v42);
        ++v21;
      }
      if ( v20 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    }
    return 0LL;
  }
}
