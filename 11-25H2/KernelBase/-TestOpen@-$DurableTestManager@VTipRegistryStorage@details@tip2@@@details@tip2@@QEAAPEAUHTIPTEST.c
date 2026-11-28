/*
 * XREFs of ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x18011CCBC
 * Callers:
 *     TestOpen @ 0x180064EF0 (TestOpen.c)
 *     ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@@details@tip2@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip2@@@01@W4TestKnownFailureReason@@AEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x18010668C (--$FailTests@V-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@@details@tip.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800665A0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800822B0 (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x180087318 (-ReadStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_N.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180089940 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wi.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180089C74 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E33C4 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800E7280 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800FAF14 (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA-AV-$uniqu.c)
 *     ??4?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18010B7F4 (--4-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@.c)
 *     ??1StoredTestData@details@tip2@@QEAA@XZ @ 0x18010DE8C (--1StoredTestData@details@tip2@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18011E698 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?FindLatestTestInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIAEAU_GUID@@@Z @ 0x1801210E4 (-FindLatestTestInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@A.c)
 *     ?push_back@?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@tip2@@QEAA_N$$QEAV?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@Z @ 0x180124A00 (-push_back@-$vector_nothrow@V-$unique_ptr@UStoredTestData@details@tip2@@U-$default_delete@UStore.c)
 *     ??1?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x180125A00 (--1-$unique_ptr@UStoredTestData@details@tip2@@U-$default_delete@UStoredTestData@details@tip2@@@s.c)
 *     ??$make_unique@UStoredTestData@details@tip2@@U123@$0A@@std@@YA?AV?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@0@$$QEAUStoredTestData@details@tip2@@@Z @ 0x180171584 (--$make_unique@UStoredTestData@details@tip2@@U123@$0A@@std@@YA-AV-$unique_ptr@UStoredTestData@de.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

wil::details *__fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestOpen(
        _RTL_SRWLOCK *a1,
        __int64 a2,
        int a3,
        __m128i *a4,
        __int64 a5)
{
  wil::details *v5; // rsi
  unsigned int v6; // r13d
  __m128i v8; // xmm6
  __int64 Ptr; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // xmm0_8
  __int64 v13; // rax
  wil::details *v14; // rdi
  wil::details **v15; // rbx
  char v16; // r8
  void *v17; // rdx
  void *v18; // rdx
  void *v19; // rdx
  wil::details *v21[3]; // [rsp+40h] [rbp-99h] BYREF
  wil::details *v22[2]; // [rsp+58h] [rbp-81h] BYREF
  __m128i v23; // [rsp+68h] [rbp-71h] BYREF
  wil::details *v24; // [rsp+78h] [rbp-61h] BYREF
  unsigned int v25; // [rsp+80h] [rbp-59h]
  __m128i v26; // [rsp+84h] [rbp-55h]
  __int64 v27; // [rsp+98h] [rbp-41h]
  int v28; // [rsp+A0h] [rbp-39h]
  __int64 v29; // [rsp+A8h] [rbp-31h]
  __int64 v30; // [rsp+B0h] [rbp-29h]
  int v31; // [rsp+B8h] [rbp-21h]
  __int64 v32; // [rsp+C0h] [rbp-19h]
  __int64 v33; // [rsp+C8h] [rbp-11h]
  int v34; // [rsp+D0h] [rbp-9h]

  v5 = 0LL;
  v6 = a2;
  if ( a4 )
  {
    v23 = *a4;
    v8 = v23;
  }
  else
  {
    v23 = 0LL;
    if ( !(unsigned __int8)tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::FindLatestTestInStorage(
                             a1,
                             a2,
                             &v23) )
      return 0LL;
    v8 = v23;
  }
  wil::AcquireSRWLockExclusive((_RTL_SRWLOCK **)&v23, a1);
  Ptr = (__int64)a1[1].Ptr;
  v11 = Ptr + 8 * (__int64)a1[3].Ptr;
  if ( Ptr == v11 )
  {
LABEL_12:
    v14 = 0LL;
  }
  else
  {
    v12 = _mm_srli_si128(v8, 8).m128i_u64[0];
    while ( 1 )
    {
      v13 = *(_QWORD *)Ptr;
      if ( *(_DWORD *)(*(_QWORD *)Ptr + 8LL) == v6
        && *(_QWORD *)(v13 + 12) == v8.m128i_i64[0]
        && *(_QWORD *)(v13 + 20) == v12 )
      {
        break;
      }
      Ptr += 8LL;
      if ( Ptr == v11 )
        goto LABEL_12;
    }
    v14 = *(wil::details **)Ptr;
    if ( v13 && (*(_DWORD *)(v13 + 60) & 0x100) != 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((_RTL_SRWLOCK **)&v23);
      return 0LL;
    }
  }
  LODWORD(v24) = 0;
  v15 = &v24;
  WORD2(v24) = 2;
  if ( v14 )
    v15 = (wil::details **)v14;
  v27 = 0LL;
  v28 = 0;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0;
  v26 = v8;
  v25 = v6;
  v21[0] = 0LL;
  *(__m128i *)&v21[1] = v8;
  tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::CreateLock(
    Ptr,
    v22,
    v6,
    (const GUID *)&v21[1],
    v21,
    (_DWORD *)v15 + 15);
  v16 = (v14 == 0LL) | 2;
  if ( (a3 & 1) == 0 )
    v16 = v14 == 0LL;
  if ( tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ReadStoredTestData(
         (__int64)a1,
         (__int64)v15,
         v16,
         0LL,
         0LL) )
  {
    if ( !v14 )
    {
      std::make_unique<tip2::details::StoredTestData,tip2::details::StoredTestData,0>(&v21[1], &v24);
      v14 = v21[1];
      tip2::vector_nothrow<std::unique_ptr<tip2::details::StoredTestData>>::push_back(&a1[1], &v21[1]);
      *((_BYTE *)v14 + 5) = 1;
      std::unique_ptr<tip2::details::StoredTestData>::~unique_ptr<tip2::details::StoredTestData>(&v21[1]);
    }
    ++*(_DWORD *)v14;
    *(_OWORD *)a5 = *(_OWORD *)((char *)v14 + 12);
    *(_QWORD *)(a5 + 32) = *((_QWORD *)v14 + 4);
    *(_DWORD *)(a5 + 40) = *((_DWORD *)v14 + 16);
    if ( (a3 & 1) != 0 )
    {
      *(_DWORD *)(a5 + 16) = *((_DWORD *)v14 + 14);
      tip2::details::duplicate_string((PVOID *)&v21[1], *((_BYTE **)v14 + 6), *((_DWORD *)v14 + 10), (_DWORD *)v14 + 15);
      *(wil::details **)(a5 + 24) = v21[1];
      v21[1] = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v21[1]);
      if ( (*((_DWORD *)v14 + 15) & 0x30000) == 0 && v21[0] && v22[0] )
      {
        __4__unique_any_t_V__mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAAAEAV01___QEAV01__Z(
          (wil::details **)v14 + 9,
          (void **)v21);
        __4__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAAAEAV01___QEAV01__Z(
          (_QWORD *)v14 + 10,
          v22);
      }
    }
    *(_DWORD *)(a5 + 20) = *((_DWORD *)v14 + 15);
    if ( (a3 & 0x200000) != 0 )
      *(_DWORD *)(a5 + 44) = *((_DWORD *)v14 + 10);
    v5 = v14;
  }
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    v22,
    v17);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    v21,
    v18);
  tip2::details::StoredTestData::~StoredTestData(&v24, v19);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((_RTL_SRWLOCK **)&v23);
  return v5;
}
