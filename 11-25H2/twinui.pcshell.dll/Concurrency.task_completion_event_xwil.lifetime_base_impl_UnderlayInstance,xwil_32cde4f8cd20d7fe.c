/*
 * XREFs of ?set_exception@?$task_completion_event@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEBA_NVexception_ptr@std@@@Z
 * Callers:
 *     _xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::TryAcquireShutdownLockAfterInitAsync$_ResumeCoro$1_::_1_::catch$10
 * Callees:
 *     ??$_StoreException@Vexception_ptr@std@@@?$task_completion_event@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEBA_NVexception_ptr@std@@AEBV_TaskCreationCallstack@details@1@@Z
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@V?$ComPtr@UIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@@23@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ
 *     ?_CancelInternal@?$task_completion_event@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@AEBA_NXZ
 */

// Hidden C++ exception states: #wind=3
char __fastcall Concurrency::task_completion_event<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>::set_exception(
        __int64 **a1,
        __int64 a2)
{
  char v4; // bl
  __int128 v6; // [rsp+20h] [rbp-50h] BYREF
  __int128 v7; // [rsp+30h] [rbp-40h] BYREF
  __int128 *v8; // [rsp+40h] [rbp-30h]
  void *v9; // [rsp+48h] [rbp-28h] BYREF
  __int128 v10; // [rsp+50h] [rbp-20h] BYREF
  __int64 v11; // [rsp+60h] [rbp-10h]
  __int64 v12; // [rsp+68h] [rbp-8h]
  void *retaddr; // [rsp+88h] [rbp+18h]

  v12 = a2;
  v10 = 0LL;
  v4 = 0;
  v11 = 0LL;
  v9 = retaddr;
  v6 = 0LL;
  __ExceptionPtrCopy((__int64)&v6, a2);
  v8 = &v6;
  v7 = 0LL;
  __ExceptionPtrCopy((__int64)&v7, (__int64)&v6);
  if ( Concurrency::task_completion_event<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>::_StoreException<std::exception_ptr>(
         (__int64 *)a1,
         (__int64)&v7,
         (const struct Concurrency::details::_TaskCreationCallstack *)&v9) )
  {
    v4 = Concurrency::task_completion_event<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>::_CancelInternal(a1);
  }
  __ExceptionPtrDestroy((__int64)&v6);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>((__int64)&v10);
  __ExceptionPtrDestroy(a2);
  return v4;
}
