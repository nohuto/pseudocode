/*
 * XREFs of ?set@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x180028D40
 * Callers:
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180028B1C (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180025BAC (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@QEAAXV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x18002911C (-_FinalizeAndRunContinuations@-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@s.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@V?$allocator@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@2@@std@@AEAAXXZ @ 0x180076EC4 (-_Tidy@-$vector@V-$shared_ptr@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PE.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1801979D4 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::set(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v4; // rdi
  char v5; // r12
  __int64 v6; // rcx
  __int64 v7; // rcx
  Concurrency::details::_Task_impl_base **v8; // rbx
  Concurrency::details::_Task_impl_base **v9; // r15
  Concurrency::details::_Task_impl_base *v10; // r8
  std::_Ref_count_base *v11; // rcx
  std::_Ref_count_base *v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-30h] BYREF
  __int128 v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]

  v4 = *a1;
  if ( *(_BYTE *)(*a1 + 88) || *(_BYTE *)(v4 + 89) )
  {
    v13 = (std::_Ref_count_base *)a2[1];
  }
  else
  {
    v15 = 0LL;
    v16 = 0LL;
    v5 = 0;
    std::_Mutex_base::lock((std::_Mutex_base *)(v4 + 24));
    v6 = *a1;
    if ( *(_BYTE *)(*a1 + 88) || *(_BYTE *)(v6 + 89) )
    {
      v8 = 0LL;
      v9 = 0LL;
    }
    else
    {
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=((_QWORD *)(v6 + 56), a2);
      *(_BYTE *)(*a1 + 88) = 1;
      v7 = *a1;
      v8 = 0LL;
      v9 = 0LL;
      if ( &v15 != (__int128 *)*a1 )
      {
        v8 = *(Concurrency::details::_Task_impl_base ***)v7;
        *(_QWORD *)&v15 = *(_QWORD *)v7;
        *(_QWORD *)v7 = 0LL;
        v9 = *(Concurrency::details::_Task_impl_base ***)(v7 + 8);
        *((_QWORD *)&v15 + 1) = v9;
        *(_QWORD *)(v7 + 8) = 0LL;
        v16 = *(_QWORD *)(v7 + 16);
        *(_QWORD *)(v7 + 16) = 0LL;
      }
      v5 = 1;
    }
    _Mtx_unlock((_Mtx_t)(v4 + 24));
    if ( v5 )
    {
      while ( v8 != v9 )
      {
        if ( *((_DWORD *)*v8 + 2) == 2 )
        {
          Concurrency::details::_Task_impl_base::_Cancel(*v8, 1);
        }
        else
        {
          std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
            &v14,
            (_QWORD *)(*a1 + 56));
          Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_FinalizeAndRunContinuations(v10);
        }
        v8 += 2;
      }
      __Tidy___vector_V__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std__V__allocator_V__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std___2__std__AEAAXXZ(&v15);
      v11 = (std::_Ref_count_base *)a2[1];
      if ( v11 )
        std::_Ref_count_base::_Decref(v11);
      return 1;
    }
    __Tidy___vector_V__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std__V__allocator_V__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std___2__std__AEAAXXZ(&v15);
    v13 = (std::_Ref_count_base *)a2[1];
  }
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  return 0;
}
