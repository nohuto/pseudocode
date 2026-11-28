/*
 * XREFs of ?RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x180177678
 * Callers:
 *     TestRecoverResults @ 0x180178C90 (TestRecoverResults.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TestOpen @ 0x180077C00 (TestOpen.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A5A24 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ReadProcessMemory @ 0x1800BA060 (ReadProcessMemory.c)
 *     TestQueryData @ 0x1800D1890 (TestQueryData.c)
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x180121E78 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 *     ??$recover_vector@PEAUTestData@details@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV?$vector_nothrow@PEAUTestData@details@tip2@@@1@@Z @ 0x180128D28 (--$recover_vector@PEAUTestData@details@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV-$vector_nothrow@PEA.c)
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x18012E408 (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@Y.c)
 *     ??$recover_vector@UAggregateReport@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x1801761A0 (--$recover_vector@UAggregateReport@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV-$vector_nothrow@UAggreg.c)
 *     ?recover_test_data@details@tip2@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z @ 0x180178998 (-recover_test_data@details@tip2@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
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
  PVOID v11; // rbx
  void **v12; // rsi
  void **v13; // r15
  void *v14; // rdx
  tip2::details *v15; // rcx
  int v16; // eax
  unsigned int v17; // r14d
  tip2::details *v18; // rcx
  PVOID v19; // rbx
  void **v20; // r14
  void **v21; // r15
  void *v22; // rdx
  tip2::details *v23; // rcx
  int v24; // eax
  unsigned int v25; // esi
  PRTL_SRWLOCK *v26; // rax
  SIZE_T *lpNumberOfBytesRead; // [rsp+20h] [rbp-89h]
  PVOID P[2]; // [rsp+30h] [rbp-79h] BYREF
  __int128 v29; // [rsp+40h] [rbp-69h]
  __int128 v30; // [rsp+50h] [rbp-59h]
  __int128 Buffer; // [rsp+60h] [rbp-49h] BYREF
  void *v32; // [rsp+70h] [rbp-39h]
  int v33; // [rsp+80h] [rbp-29h] BYREF
  __int64 v34; // [rsp+84h] [rbp-25h]
  __int128 v35; // [rsp+8Ch] [rbp-1Dh] BYREF
  int v36; // [rsp+9Ch] [rbp-Dh]
  __int64 v37; // [rsp+A0h] [rbp-9h]
  __int64 v38; // [rsp+A8h] [rbp-1h]
  void *v39; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v40; // [rsp+B8h] [rbp+Fh]
  __int64 v41; // [rsp+C0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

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
    P[0] = 0LL;
    P[1] = 0LL;
    *(_QWORD *)&v29 = 0LL;
    if ( !tip2::details::recover_vector<tip2::AggregateReport>(v8, (const void *)Buffer, P) )
    {
      v4 = -2147024891;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x89,
        (int)"mincore\\testinproduction\\include\\tip_recovery.h",
        (const char *)0x80070005LL);
      fc::vector_nothrow<fc::change_sequence>::clear((__int64)P);
      return v4;
    }
    if ( (_QWORD)v29 )
      tip2::details::SaveLatestAggregateResults<tip2::details::TipRegistryAggregateResultsStorage>((__int64)P);
    fc::vector_nothrow<fc::change_sequence>::clear((__int64)P);
  }
  if ( *((_QWORD *)&Buffer + 1) )
  {
    v9 = *this;
    P[0] = 0LL;
    P[1] = 0LL;
    *(_QWORD *)&v29 = 0LL;
    if ( !tip2::details::recover_vector<tip2::details::TestData *>(v9, *((void **)&Buffer + 1), P) )
    {
      v10 = 148LL;
      goto LABEL_28;
    }
    v11 = P[0];
    v12 = (void **)P[0];
    v13 = (void **)((char *)P[0] + 8 * v29);
    while ( v12 != v13 )
    {
      v14 = *v12;
      v15 = *this;
      v36 = 0;
      v33 = 0;
      v35 = 0LL;
      v34 = 1LL;
      v37 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      v40 = 0LL;
      v41 = 0LL;
      v16 = tip2::details::recover_test_data(
              v15,
              v14,
              &v33,
              (struct tip2::details::TestData *)this,
              (const struct TestRecoveryInfo *)lpNumberOfBytesRead);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x98,
          (int)"mincore\\testinproduction\\include\\tip_recovery.h",
          (const char *)(unsigned int)v16);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v39);
        if ( v11 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
        return v17;
      }
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v39);
      ++v12;
    }
    if ( v11 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  }
  if ( v32 )
  {
    v18 = *this;
    P[0] = 0LL;
    P[1] = 0LL;
    *(_QWORD *)&v29 = 0LL;
    if ( !tip2::details::recover_vector<tip2::details::TestData *>(v18, v32, P) )
    {
      v10 = 159LL;
LABEL_28:
      v4 = -2147024891;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"mincore\\testinproduction\\include\\tip_recovery.h",
        (const char *)0x80070005LL);
      if ( P[0] )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
      return v4;
    }
    v19 = P[0];
    v20 = (void **)P[0];
    v21 = (void **)((char *)P[0] + 8 * v29);
    while ( v20 != v21 )
    {
      v22 = *v20;
      v23 = *this;
      v36 = 0;
      v33 = 0;
      v35 = 0LL;
      v34 = 1LL;
      v37 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      v40 = 0LL;
      v41 = 0LL;
      v24 = tip2::details::recover_test_data(
              v23,
              v22,
              &v33,
              (struct tip2::details::TestData *)this,
              (const struct TestRecoveryInfo *)lpNumberOfBytesRead);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA3,
          (int)"mincore\\testinproduction\\include\\tip_recovery.h",
          (const char *)(unsigned int)v24);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v39);
        if ( v19 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
        return v25;
      }
      *(_OWORD *)P = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      v26 = (PRTL_SRWLOCK *)TestOpen((wil *)HIDWORD(v34), 0x200003u, 2u, (__int64)&v35, P);
      TestQueryData(v26, 10, v29, P);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v39);
      ++v20;
    }
    if ( v19 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
  }
  return 0LL;
}
