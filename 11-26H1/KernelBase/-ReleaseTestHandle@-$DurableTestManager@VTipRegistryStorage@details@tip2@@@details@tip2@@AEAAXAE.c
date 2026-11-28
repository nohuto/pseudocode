/*
 * XREFs of ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z @ 0x180177A40
 * Callers:
 *     ?TestQueryData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800D1B54 (-TestQueryData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAHPEAUHT.c)
 *     ?TestClose@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@@Z @ 0x180119AF4 (-TestClose@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTE.c)
 * Callees:
 *     ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z @ 0x18003E0BC (-WriteStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_.c)
 *     ?ReadAndValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x18003EB48 (-ReadAndValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180079AEC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800A55A8 (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA-AV-$uniqu.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A5FE8 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$inte.c)
 *     ??$RemoveTestFromVector@UStoredTestData@details@tip2@@@details@tip2@@YAXPEAUStoredTestData@01@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@1@@Z @ 0x18016184C (--$RemoveTestFromVector@UStoredTestData@details@tip2@@@details@tip2@@YAXPEAUStoredTestData@01@AE.c)
 */

void __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ReleaseTestHandle(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  struct _GUID v6; // xmm0
  unsigned int v7; // r8d
  struct _GUID v8; // xmm0
  unsigned int v9; // edx
  void *v10; // rdx
  void *v11; // rdx
  struct _GUID v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+58h] [rbp-8h]
  wil::details *v17; // [rsp+78h] [rbp+18h] BYREF
  wil::details *v18; // [rsp+88h] [rbp+28h] BYREF

  if ( (*(_DWORD *)a2)-- == 1 )
  {
    if ( (*(_DWORD *)(a2 + 60) & 0x100) == 0 && (*(_BYTE *)(a2 + 40) & 1) == 0 )
    {
      if ( a3 )
      {
        --*(_DWORD *)(a3 + 4);
        tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::WriteStoredTestData(
          a1,
          a2,
          (const struct tip2::details::StoredProps *)a3,
          0LL);
      }
      else
      {
        v6 = *(struct _GUID *)(a2 + 12);
        v7 = *(_DWORD *)(a2 + 8);
        v17 = 0LL;
        v12 = v6;
        tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::CreateLock(
          a1,
          &v18,
          v7,
          &v12,
          &v17,
          (_DWORD *)(a2 + 60));
        v8 = *(struct _GUID *)(a2 + 12);
        v9 = *(_DWORD *)(a2 + 8);
        v13 = 0LL;
        v14 = 0;
        v12 = v8;
        v15 = 0LL;
        v16 = 0LL;
        if ( tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ReadAndValidateProps(
               a1,
               v9,
               &v12,
               (struct tip2::details::StoredProps *)&v13) )
        {
          --HIDWORD(v13);
          tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::WriteStoredTestData(
            a1,
            a2,
            (const struct tip2::details::StoredProps *)&v13,
            0LL);
        }
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
          &v18,
          v10);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
          &v17,
          v11);
      }
    }
    tip2::details::RemoveTestFromVector<tip2::details::StoredTestData>(a2, a1 + 8);
  }
}
