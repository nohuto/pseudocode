/*
 * XREFs of ??$then@V_lambda_12d70d1e42dc195f344a030e15455a60_@@@?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_12d70d1e42dc195f344a030e15455a60_@@Vtask_options@1@@Z
 * Callers:
 *     ?await_suspend@?$_Ppltask_awaiter@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEAAXU?$coroutine_handle@X@experimental@std@@@Z
 * Callees:
 *     ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z
 *     ??$_ThenImpl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@V?$function@$$A6AXV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@Z@std@@@?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@Z@std@@AEAU_ThenImplOptions@details@1@@Z
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@V?$ComPtr@UIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@@23@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ
 *     ??1_ThenImplOptions@details@Concurrency@@QEAA@XZ
 *     ??1task_options@Concurrency@@QEAA@XZ
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ
 *     ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>::then<_lambda_12d70d1e42dc195f344a030e15455a60_>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  _QWORD *Scheduler; // rax
  _QWORD *v9; // rdx
  __int128 v11; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h]
  _BYTE v13[16]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A0h] BYREF
  std::_Ref_count_base *v15; // [rsp+68h] [rbp-98h]
  _BYTE v16[80]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v17[7]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v18; // [rsp+108h] [rbp+8h]
  _UNKNOWN *retaddr; // [rsp+148h] [rbp+48h]

  v11 = 0LL;
  v12 = 0LL;
  *(_BYTE *)(a4 + 48) = 1;
  *(_QWORD *)(a4 + 56) = retaddr;
  if ( (__int128 *)(a4 + 64) != &v11 )
  {
    std::vector<void *>::_Assign_counted_range<void * *>((char **)(a4 + 64), 0LL, 0LL);
  }
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>((__int64)&v11);
  Concurrency::task_options::get_continuation_context(a4, (Concurrency::task_continuation_context *)v13);
  if ( !*a1 )
  {
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
  }
  Scheduler = (_QWORD *)Concurrency::details::_Task_impl_base::_GetScheduler(*a1, &v14);
  Concurrency::details::_ThenImplOptions::_CreateOptions((__int64)v16, a4, (__int64)v13, Scheduler);
  if ( v15 )
  {
    std::_Ref_count_base::_Decref(v15);
  }
  v17[0] = &std::_Func_impl_no_alloc<_lambda_12d70d1e42dc195f344a030e15455a60_,void,Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>>::`vftable';
  v17[1] = *a3;
  v18 = v17;
  Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>::_ThenImpl<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease,std::function<void (Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>)>>(
    (Concurrency::details::_Task_impl_base **)a1,
    a2,
    (__int64)v17,
    (__int64)v16);
  if ( v18 )
  {
    v9 = v17;
    LOBYTE(v9) = v18 != v17;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v18 + 32LL))(v18, v9);
    v18 = 0LL;
  }
  Concurrency::details::_ThenImplOptions::~_ThenImplOptions((Concurrency::details::_ThenImplOptions *)v16);
  Concurrency::details::_ContextCallback::_Reset((__int64)v13);
  Concurrency::task_options::~task_options((Concurrency::task_options *)a4);
  return a2;
}
