/*
 * XREFs of ??0TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAA@AEBUTipProcessIdentity@12@@Z @ 0x180171D58
 * Callers:
 *     ?ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V?$duration@HU?$ratio@$0DM@$00@std@@@chrono@std@@V?$duration@HU?$ratio@$0OBA@$00@std@@@56@@Z @ 0x180175608 (-ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V-$duration@HU-$.c)
 *     ?SaveLatestEnrichedAggregateResults@details@tip2@@YAXAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@2@AEBUTipProcessIdentity@12@@Z @ 0x180175CF0 (-SaveLatestEnrichedAggregateResults@details@tip2@@YAXAEBV-$vector_nothrow@UEnrichedAggregateRepo.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180089940 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wi.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180089C74 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$inte.c)
 *     ?CreateLock@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180172234 (-CreateLock@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEAA-AV-$unique_any_t@V-$un.c)
 *     ?OpenRootKey@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801737A0 (-OpenRootKey@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJAEAV-$unique_any_t@V-.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801767F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@.c)
 */

tip2::details::TipRegistryEnrichedAggregateResultsStorage *__fastcall tip2::details::TipRegistryEnrichedAggregateResultsStorage::TipRegistryEnrichedAggregateResultsStorage(
        tip2::details::TipRegistryEnrichedAggregateResultsStorage *this,
        const struct tip2::details::TipProcessIdentity *a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // rax
  char *v5; // rcx
  __int128 v6; // xmm1
  signed int LastErrorValue; // eax
  _QWORD *v8; // rax
  void *v9; // rdx
  wil::details *v11; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)this = -2147418113;
  v2 = (_QWORD *)((char *)this + 16);
  *((_QWORD *)this + 1) = 0LL;
  v3 = 3LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  v5 = (char *)this + 32;
  do
  {
    *(_OWORD *)v5 = *(_OWORD *)a2;
    *((_OWORD *)v5 + 1) = *((_OWORD *)a2 + 1);
    *((_OWORD *)v5 + 2) = *((_OWORD *)a2 + 2);
    *((_OWORD *)v5 + 3) = *((_OWORD *)a2 + 3);
    *((_OWORD *)v5 + 4) = *((_OWORD *)a2 + 4);
    *((_OWORD *)v5 + 5) = *((_OWORD *)a2 + 5);
    *((_OWORD *)v5 + 6) = *((_OWORD *)a2 + 6);
    v5 += 128;
    v6 = *((_OWORD *)a2 + 7);
    a2 = (const struct tip2::details::TipProcessIdentity *)((char *)a2 + 128);
    *((_OWORD *)v5 - 1) = v6;
    --v3;
  }
  while ( v3 );
  *(_QWORD *)v5 = *(_QWORD *)a2;
  *((_DWORD *)v5 + 2) = *((_DWORD *)a2 + 2);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl);
  if ( *((_BYTE *)this + 424) )
  {
    v8 = (_QWORD *)tip2::details::TipRegistryEnrichedAggregateResultsStorage::CreateLock(this, &v11);
    __4__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAAAEAV01___QEAV01__Z(
      v2,
      v8);
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
      &v11,
      v9);
    if ( *v2 )
    {
      LastErrorValue = tip2::details::TipRegistryEnrichedAggregateResultsStorage::OpenRootKey(this, (char *)this + 24);
      goto LABEL_11;
    }
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( LastErrorValue )
    {
      if ( LastErrorValue <= 0 )
        goto LABEL_11;
    }
    else
    {
      LOWORD(LastErrorValue) = 668;
    }
    LastErrorValue = (unsigned __int16)LastErrorValue | 0x80070000;
    goto LABEL_11;
  }
  LastErrorValue = -2147024809;
LABEL_11:
  *(_DWORD *)this = LastErrorValue;
  return this;
}
