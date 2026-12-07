/*
 * XREFs of ??$?0V?$task_completion_event@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEAA@V?$task_completion_event@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@1@AEBVtask_options@1@@Z
 * Callers:
 *     ??$create_task@V?$task_completion_event@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@Concurrency@@YA?AV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@0@V?$task_completion_event@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@0@Vtask_options@0@@Z
 * Callees:
 *     ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@V?$ComPtr@UIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@@23@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ
 *     ?_CreateImpl@?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_RegisterTask@?$task_completion_event@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@details@Concurrency@@@std@@@Z
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ
 */

// Hidden C++ exception states: #wind=6
__int64 *__fastcall Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *scheduler; // rax
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rdx
  void **v9; // rdx
  char v10; // bl
  void *v11; // rcx
  __int64 v12; // rax
  void **v13; // rdx
  std::_Ref_count_base *v14; // rcx
  void *v16; // [rsp+30h] [rbp-50h] BYREF
  __int128 v17; // [rsp+38h] [rbp-48h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h]
  __int64 *v19; // [rsp+50h] [rbp-30h]
  __int64 v20; // [rsp+58h] [rbp-28h]
  __int64 v21; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v22[24]; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  v19 = a1;
  v20 = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  scheduler = (_QWORD *)Concurrency::task_options::get_scheduler((_QWORD *)a3, &v21);
  v7 = *(volatile signed __int32 **)(a3 + 24);
  if ( v7 )
  {
    _InterlockedIncrement(v7 + 2);
  }
  v8 = (__int64)v7;
  if ( !v7 )
  {
    v8 = 2LL;
  }
  Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>::_CreateImpl(
    a1,
    v8,
    scheduler);
  if ( v7 )
  {
    Concurrency::details::_RefCounter::_Release((Concurrency::details::_RefCounter *)v7);
  }
  if ( *(_BYTE *)(a3 + 48) )
  {
    v9 = (void **)Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
                    (Concurrency::details::_TaskCreationCallstack *)&v21,
                    (const struct Concurrency::details::_TaskCreationCallstack *)(a3 + 56));
    v10 = 1;
    v11 = *v9;
  }
  else
  {
    v11 = retaddr;
    v17 = 0LL;
    v18 = 0LL;
    v16 = retaddr;
    v9 = &v16;
    v10 = 2;
  }
  v12 = *a1;
  *(_QWORD *)(v12 + 224) = v11;
  v13 = v9 + 1;
  if ( (void **)(v12 + 232) != v13 )
  {
    std::vector<void *>::_Assign_counted_range<void * *>(
      (char **)(v12 + 232),
      (char *)*v13,
      ((_BYTE *)v13[1] - (_BYTE *)*v13) >> 3);
  }
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>((__int64)&v17);
  }
  if ( (v10 & 1) != 0 )
  {
    std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>((__int64)v22);
  }
  Concurrency::task_completion_event<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>::_RegisterTask(
    (__int64 **)a2,
    a1);
  v14 = *(std::_Ref_count_base **)(a2 + 8);
  if ( v14 )
  {
    std::_Ref_count_base::_Decref(v14);
  }
  return a1;
}
