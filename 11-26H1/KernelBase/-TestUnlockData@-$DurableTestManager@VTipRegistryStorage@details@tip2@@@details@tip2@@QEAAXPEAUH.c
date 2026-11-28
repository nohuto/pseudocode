/*
 * XREFs of ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DFA98
 * Callers:
 *     TestUnlockData @ 0x1800DF890 (TestUnlockData.c)
 * Callees:
 *     ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z @ 0x18003E0BC (-WriteStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_.c)
 *     ?Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z @ 0x18003E188 (-Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z.c)
 *     ?ReadAndValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x18003EB48 (-ReadAndValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA.c)
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x18003F2B4 (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003F60C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18003F664 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180079818 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180079AEC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800A55A8 (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA-AV-$uniqu.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A5A24 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800A5DF0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A5FE8 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$inte.c)
 *     ?ValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GUID@@AEBUStoredProps@23@@Z @ 0x18010976C (-ValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GU.c)
 *     ?IsTestTimedOut@details@tip2@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z @ 0x1801099BC (-IsTestTimedOut@details@tip2@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z.c)
 *     ??0ExpiredTestContext@details@tip2@@QEAA@XZ @ 0x180109F3C (--0ExpiredTestContext@details@tip2@@QEAA@XZ.c)
 *     ?Enumerate@TipRegistryStorage@details@tip2@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@I@Z @ 0x1801159D4 (-Enumerate@TipRegistryStorage@details@tip2@@QEAA-AV-$vector@UTestIdentifierAndProps@details@tip2.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPMitigateMachineScopeLockCrash@@@details@wil@@QEAA_NXZ @ 0x180178824 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPMitigateMachineScopeLockCrash@.c)
 */

void __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestUnlockData(
        void *a1,
        __int64 a2,
        char a3,
        char *a4,
        __int64 a5)
{
  PRTL_SRWLOCK v5; // r15
  unsigned int *v9; // rdi
  __int64 v10; // r13
  int v11; // r8d
  char v12; // si
  void **v13; // rax
  int v14; // eax
  unsigned int v15; // ecx
  __int128 v16; // xmm0
  void *v17; // rdx
  void *v18; // rdx
  void *v19; // rdx
  char *v20; // rdi
  int v21; // esi
  char *v22; // r14
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  char *v26; // rdi
  char *v27; // rsi
  struct _GUID v28; // xmm0
  unsigned int v29; // r8d
  struct _GUID v30; // xmm0
  unsigned int v31; // edx
  void *v32; // rdx
  struct _GUID v33; // xmm0
  unsigned int v34; // edx
  void *v35; // rdx
  __int128 v36; // [rsp+30h] [rbp-41h] BYREF
  struct _GUID v37; // [rsp+40h] [rbp-31h] BYREF
  PVOID P; // [rsp+50h] [rbp-21h] BYREF
  char *v39; // [rsp+58h] [rbp-19h]
  __int64 v40; // [rsp+68h] [rbp-9h] BYREF
  int v41; // [rsp+70h] [rbp-1h]
  __int64 v42; // [rsp+78h] [rbp+7h]
  unsigned __int64 v43; // [rsp+80h] [rbp+Fh]
  void *v44; // [rsp+D0h] [rbp+5Fh] BYREF
  wil::details *v45; // [rsp+D8h] [rbp+67h] BYREF

  v44 = a1;
  v5 = tip2::details::g_ptestsMachine;
  v9 = (unsigned int *)(a2 + 60);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPMitigateMachineScopeLockCrash>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPMitigateMachineScopeLockCrash>::GetImpl'::`2'::impl)
    || (*v9 & 0x30000) == 0 )
  {
    v10 = a5;
    if ( (*v9 & 0x100) != 0 )
    {
      v12 = 0;
    }
    else
    {
      v11 = *(_DWORD *)(a2 + 40);
      ++*(_DWORD *)(a2 + 56);
      v12 = 1;
      v13 = tip2::details::duplicate_string(&v44, a4, v11, (_DWORD *)(a2 + 60));
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
        (void **)(a2 + 48),
        v13);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v44);
      v14 = *(_DWORD *)(a2 + 88);
      *v9 |= 0x800u;
      v15 = *v9;
      HIDWORD(v40) = v14;
      v41 = *(_DWORD *)(a2 + 56);
      v42 = *(_QWORD *)(a2 + 32);
      v43 = __PAIR64__(*(_DWORD *)(a2 + 40), v15);
      LODWORD(v40) = 0;
      tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::WriteStoredTestData(
        (__int64)v5,
        a2,
        (const struct tip2::details::StoredProps *)&v40,
        a4);
      v16 = *(_OWORD *)(a2 + 12);
      *(_QWORD *)(v10 + 24) = 0LL;
      *(_OWORD *)v10 = v16;
      *(_DWORD *)(v10 + 16) = *(_DWORD *)(a2 + 56);
      *(_DWORD *)(v10 + 20) = *v9;
      *(_QWORD *)(v10 + 32) = *(_QWORD *)(a2 + 32);
      *(_DWORD *)(v10 + 40) = *(_DWORD *)(a2 + 64);
    }
    v45 = *(wil::details **)(a2 + 72);
    v44 = *(void **)(a2 + 80);
    *(_QWORD *)(a2 + 72) = 0LL;
    *(_QWORD *)(a2 + 80) = 0LL;
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      (wil::details **)&v44,
      0LL);
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      &v45,
      0LL);
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
      (wil::details **)&v44,
      v17);
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
      &v45,
      v18);
    if ( (a3 & 1) != 0 )
    {
      if ( v12 )
      {
        tip2::details::TipRegistryStorage::Enumerate(&v5[4], &P, *(unsigned int *)(a2 + 8));
        v20 = (char *)P;
        v21 = 0;
        v22 = v39;
        if ( P != v39 )
        {
          while ( 1 )
          {
            v23 = *(unsigned int *)(a2 + 8);
            v36 = *(_OWORD *)(v20 + 4);
            if ( (unsigned __int8)tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ValidateProps(
                                    v5,
                                    v23,
                                    &v36,
                                    v20 + 24) )
            {
              if ( (*((_DWORD *)v20 + 12) & 0x100) == 0 )
              {
                if ( *(_QWORD *)(v20 + 4) == *(_QWORD *)(a2 + 12) && *(_QWORD *)(v20 + 12) == *(_QWORD *)(a2 + 20)
                  || (v25 = tip2::details::ExpiredTestContext::ExpiredTestContext((tip2::details::ExpiredTestContext *)&v40),
                      !(unsigned __int8)tip2::details::IsTestTimedOut(
                                          v25,
                                          *((_QWORD *)v20 + 5),
                                          *((unsigned int *)v20 + 13),
                                          0LL)) )
                {
                  if ( (unsigned int)++v21 > 1 )
                    break;
                }
              }
            }
            v20 += 56;
            if ( v20 == v22 )
              goto LABEL_23;
          }
          v26 = (char *)P;
          v27 = v39;
          if ( P != v39 )
          {
            do
            {
              v28 = *(struct _GUID *)(v26 + 4);
              v29 = *(_DWORD *)(a2 + 8);
              LODWORD(v44) = 0;
              v45 = 0LL;
              v37 = v28;
              tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::CreateLock(
                v24,
                &v36,
                v29,
                &v37,
                &v45,
                &v44);
              v30 = *(struct _GUID *)(v26 + 4);
              v31 = *(_DWORD *)(a2 + 8);
              v40 = 0LL;
              v41 = 0;
              v37 = v30;
              v42 = 0LL;
              v43 = 0LL;
              if ( tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ReadAndValidateProps(
                     (__int64)v5,
                     v31,
                     &v37,
                     (struct tip2::details::StoredProps *)&v40) )
              {
                v33 = *(struct _GUID *)(v26 + 4);
                v34 = *(_DWORD *)(a2 + 8);
                LODWORD(v43) = (unsigned int)v44 | 0x400 | v43;
                v37 = v33;
                tip2::details::TipRegistryStorage::Write(
                  (tip2::details::TipRegistryStorage *)&v5[4],
                  v34,
                  &v37,
                  (const BYTE *)&v40,
                  0LL);
                if ( *(_QWORD *)(v26 + 4) == *(_QWORD *)(a2 + 12) && *(_QWORD *)(v26 + 12) == *(_QWORD *)(a2 + 20) )
                  *(_DWORD *)(v10 + 20) = v43;
              }
              __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
                (wil::details **)&v36,
                v32);
              __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
                &v45,
                v35);
              v26 += 56;
            }
            while ( v26 != v27 );
          }
        }
LABEL_23:
        if ( P )
          tip2::details_abi::RtlFreeFastFailOnErr(P, v19);
      }
    }
  }
}
