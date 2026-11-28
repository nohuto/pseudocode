/*
 * XREFs of ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x180120834
 * Callers:
 *     TestOpen @ 0x180077C00 (TestOpen.c)
 *     ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@@details@tip2@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip2@@@01@W4TestKnownFailureReason@@AEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x180109650 (--$FailTests@V-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@@details@tip.c)
 * Callees:
 *     ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x18003E9CC (-ReadStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_N.c)
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x18003F2B4 (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180079AEC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800A55A8 (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA-AV-$uniqu.c)
 *     ??1StoredTestData@details@tip2@@QEAA@XZ @ 0x1800A59F4 (--1StoredTestData@details@tip2@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A5A24 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A5DB4 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wi.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A5FE8 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800EB0EC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??4?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18010F4CC (--4-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@.c)
 *     ?FindLatestTestInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIAEAU_GUID@@@Z @ 0x1801248AC (-FindLatestTestInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@A.c)
 *     ?push_back@?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@tip2@@QEAA_N$$QEAV?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@Z @ 0x1801292A0 (-push_back@-$vector_nothrow@V-$unique_ptr@UStoredTestData@details@tip2@@U-$default_delete@UStore.c)
 *     ??1?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x18012AE10 (--1-$unique_ptr@UStoredTestData@details@tip2@@U-$default_delete@UStoredTestData@details@tip2@@@s.c)
 *     ??$make_unique@UStoredTestData@details@tip2@@U123@$0A@@std@@YA?AV?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@0@$$QEAUStoredTestData@details@tip2@@@Z @ 0x1801760D4 (--$make_unique@UStoredTestData@details@tip2@@U123@$0A@@std@@YA-AV-$unique_ptr@UStoredTestData@de.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPMitigateMachineScopeLockCrash@@@details@wil@@QEAA_NXZ @ 0x180178824 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPMitigateMachineScopeLockCrash@.c)
 */

__int64 __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestOpen(
        _RTL_SRWLOCK *a1,
        __int64 a2,
        int a3,
        __int128 *a4,
        __int64 a5)
{
  unsigned int v6; // r15d
  __int128 v8; // xmm6
  __int64 v10; // rcx
  __int64 *v11; // r12
  __int64 v12; // rdx
  __int64 v13; // rdi
  wil::details **v14; // rbx
  char v15; // r8
  void *v16; // rdx
  void *v17; // rdx
  void *v18; // [rsp+38h] [rbp-91h] BYREF
  _QWORD v19[3]; // [rsp+40h] [rbp-89h] BYREF
  __int128 v20; // [rsp+58h] [rbp-71h] BYREF
  _RTL_SRWLOCK *v21[2]; // [rsp+68h] [rbp-61h] BYREF
  wil::details *v22; // [rsp+78h] [rbp-51h] BYREF
  unsigned int v23; // [rsp+80h] [rbp-49h]
  __int64 v24; // [rsp+84h] [rbp-45h]
  __int64 v25; // [rsp+8Ch] [rbp-3Dh]
  __int64 v26; // [rsp+98h] [rbp-31h]
  int v27; // [rsp+A0h] [rbp-29h]
  __int64 v28; // [rsp+A8h] [rbp-21h]
  __int64 v29; // [rsp+B0h] [rbp-19h]
  int v30; // [rsp+B8h] [rbp-11h]
  __int64 v31; // [rsp+C0h] [rbp-9h]
  __int64 v32; // [rsp+C8h] [rbp-1h]
  int v33; // [rsp+D0h] [rbp+7h]

  v6 = a2;
  if ( a4 )
  {
    v8 = *a4;
    v20 = *a4;
  }
  else
  {
    v20 = 0LL;
    if ( !(unsigned __int8)tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::FindLatestTestInStorage(
                             a1,
                             a2,
                             &v20) )
      return 0LL;
    v8 = v20;
  }
  wil::AcquireSRWLockExclusive(v21, a1);
  v11 = (__int64 *)&a1[1];
  v12 = 8 * (__int64)a1[3].Ptr;
  if ( v12 )
  {
    v10 = *v11;
    while ( 1 )
    {
      v13 = *(_QWORD *)v10;
      if ( *(_DWORD *)(*(_QWORD *)v10 + 8LL) == v6
        && *(_OWORD *)(v13 + 12) == __PAIR128__(*((unsigned __int64 *)&v20 + 1), v8) )
      {
        break;
      }
      v10 += 8LL;
      if ( v10 == v12 + *v11 )
        goto LABEL_11;
    }
    if ( v13 && (*(_DWORD *)(v13 + 60) & 0x100) != 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v21);
      return 0LL;
    }
  }
  else
  {
LABEL_11:
    v13 = 0LL;
  }
  LODWORD(v22) = 0;
  v26 = 0LL;
  v27 = 0;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0;
  v14 = &v22;
  v24 = 0LL;
  v25 = *((_QWORD *)&v20 + 1);
  if ( v13 )
    v14 = (wil::details **)v13;
  v24 = v8;
  WORD2(v22) = 2;
  v23 = v6;
  v18 = 0LL;
  *(_OWORD *)&v19[1] = v8;
  tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::CreateLock(
    v10,
    &v20,
    v6,
    (const GUID *)&v19[1],
    (wil::details **)&v18,
    (_DWORD *)v14 + 15);
  v15 = 3 - (v13 != 0);
  if ( (a3 & 1) == 0 )
    v15 = v13 == 0;
  if ( tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ReadStoredTestData(
         (__int64)a1,
         (__int64)v14,
         v15,
         0LL,
         0LL) )
  {
    if ( !v13 )
    {
      std::make_unique<tip2::details::StoredTestData,tip2::details::StoredTestData,0>(&v19[1], &v22);
      v13 = v19[1];
      tip2::vector_nothrow<std::unique_ptr<tip2::details::StoredTestData>>::push_back(v11, &v19[1]);
      *(_BYTE *)(v13 + 5) = 1;
      std::unique_ptr<tip2::details::StoredTestData>::~unique_ptr<tip2::details::StoredTestData>(&v19[1]);
    }
    ++*(_DWORD *)v13;
    *(_OWORD *)a5 = *(_OWORD *)(v13 + 12);
    *(_QWORD *)(a5 + 32) = *(_QWORD *)(v13 + 32);
    *(_DWORD *)(a5 + 40) = *(_DWORD *)(v13 + 64);
    if ( (a3 & 1) != 0 )
    {
      *(_DWORD *)(a5 + 16) = *(_DWORD *)(v13 + 56);
      tip2::details::duplicate_string(
        (PVOID *)&v19[1],
        *(_BYTE **)(v13 + 48),
        *(_DWORD *)(v13 + 40),
        (_DWORD *)(v13 + 60));
      *(_QWORD *)(a5 + 24) = v19[1];
      v19[1] = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v19[1]);
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPMitigateMachineScopeLockCrash>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPMitigateMachineScopeLockCrash>::GetImpl'::`2'::impl)
        || (*(_DWORD *)(v13 + 60) & 0x30000) == 0 && v18 && (_QWORD)v20 )
      {
        __4__unique_any_t_V__mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAAAEAV01___QEAV01__Z(
          (wil::details **)(v13 + 72),
          &v18);
        __4__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAAAEAV01___QEAV01__Z(
          (_QWORD *)(v13 + 80),
          &v20);
      }
    }
    *(_DWORD *)(a5 + 20) = *(_DWORD *)(v13 + 60);
    if ( (a3 & 0x200000) != 0 )
      *(_DWORD *)(a5 + 44) = *(_DWORD *)(v13 + 40);
  }
  else
  {
    v13 = 0LL;
  }
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)&v20,
    v16);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)&v18,
    v17);
  tip2::details::StoredTestData::~StoredTestData(&v22);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v21);
  return v13;
}
