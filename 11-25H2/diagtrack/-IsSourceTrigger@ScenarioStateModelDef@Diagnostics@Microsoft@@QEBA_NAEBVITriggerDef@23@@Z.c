/*
 * XREFs of ?IsSourceTrigger@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x18007E31C
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18012B764 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@V?$allocator@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@2@@std@@AEAAXXZ @ 0x180076EC4 (-_Tidy@-$vector@V-$shared_ptr@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PE.c)
 *     ?GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@XZ @ 0x18007E46C (-GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVITriggerDef@.c)
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x18007E57C (-GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sh.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::IsSourceTrigger(
        Microsoft::Diagnostics::ScenarioStateModelDef *this,
        const struct Microsoft::Diagnostics::ITriggerDef *a2,
        __int64 a3)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rsi
  _QWORD *TransitionTrigger; // rax
  std::_Ref_count_base *v7; // rcx
  char v8; // bp
  volatile signed __int32 *v9; // rbx
  char *v10; // rbx
  char *v11; // rdi
  const struct std::nothrow_t *v12; // rdx
  char *v13; // rax
  char v15[8]; // [rsp+20h] [rbp-38h] BYREF
  volatile signed __int32 *v16; // [rsp+28h] [rbp-30h]
  void *v17; // [rsp+30h] [rbp-28h] BYREF
  _QWORD *v18; // [rsp+38h] [rbp-20h]
  __int64 v19; // [rsp+40h] [rbp-18h]

  LOBYTE(a3) = -6;
  Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionsByStateOrdinal(this, &v17, a3);
  v4 = v17;
  v5 = v18;
  while ( 1 )
  {
    if ( v4 == v5 )
      goto LABEL_20;
    TransitionTrigger = (_QWORD *)Microsoft::Diagnostics::TransitionDef::GetTransitionTrigger(*v4, v15);
    v8 = (*(__int64 (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::ITriggerDef *))(*(_QWORD *)*TransitionTrigger
                                                                                               + 72LL))(
           *TransitionTrigger,
           a2);
    v9 = v16;
    if ( v16 )
    {
      v7 = (std::_Ref_count_base *)(unsigned int)_InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF);
      if ( (_DWORD)v7 == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
        if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
      }
    }
    if ( v8 )
      break;
    v4 += 2;
  }
  v10 = (char *)v17;
  if ( !v17 )
    return 1;
  v11 = (char *)v18;
  if ( v17 != v18 )
  {
    do
    {
      v7 = (std::_Ref_count_base *)*((_QWORD *)v10 + 1);
      if ( v7 )
        std::_Ref_count_base::_Decref(v7);
      v10 += 16;
    }
    while ( v10 != v11 );
    v10 = (char *)v17;
  }
  v12 = (const struct std::nothrow_t *)((v19 - (_QWORD)v10) & 0xFFFFFFFFFFFFFFF0uLL);
  v13 = v10;
  if ( (unsigned __int64)v12 < 0x1000
    || (v12 = (const struct std::nothrow_t *)((char *)v12 + 39),
        v10 = (char *)*((_QWORD *)v10 - 1),
        (unsigned __int64)(v13 - v10 - 8) <= 0x1F) )
  {
    operator delete(v10, v12);
    return 1;
  }
  _o__invalid_parameter_noinfo_noreturn(v7, v12);
  __debugbreak();
LABEL_20:
  __Tidy___vector_V__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std__V__allocator_V__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std___2__std__AEAAXXZ((char **)&v17);
  return 0;
}
