/*
 * XREFs of ??$_StoreException@Vexception_ptr@std@@@?$task_completion_event@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEBA_NVexception_ptr@std@@AEBV_TaskCreationCallstack@details@1@@Z
 * Callers:
 *     ?set_exception@?$task_completion_event@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEBA_NVexception_ptr@std@@@Z
 * Callees:
 *     ??$make_shared@U_ExceptionHolder@details@Concurrency@@AEAVexception_ptr@std@@AEBV_TaskCreationCallstack@23@@std@@YA?AV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@0@AEAVexception_ptr@0@AEBV_TaskCreationCallstack@details@Concurrency@@@Z
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=3
char __fastcall Concurrency::task_completion_event<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>::_StoreException<std::exception_ptr>(
        __int64 *a1,
        __int64 a2,
        const struct Concurrency::details::_TaskCreationCallstack *a3)
{
  char v6; // di
  std::_Mutex_base *v7; // rbx
  __int64 v8; // rax
  __int128 v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  std::_Ref_count_base *v12; // [rsp+38h] [rbp-8h]

  v6 = 0;
  v7 = (std::_Mutex_base *)(*a1 + 24);
  std::_Mutex_base::lock(v7);
  v8 = *a1;
  if ( !*(_BYTE *)(*a1 + 104) && !*(_BYTE *)(v8 + 105) && !*(_QWORD *)(v8 + 88) )
  {
    v10 = 0LL;
    __ExceptionPtrCopy((__int64)&v10, a2);
    std::make_shared<Concurrency::details::_ExceptionHolder,std::exception_ptr &,Concurrency::details::_TaskCreationCallstack const &>(
      (__int64)&v11,
      (const struct std::exception_ptr *)&v10,
      a3);
    __ExceptionPtrDestroy((__int64)&v10);
    std::shared_ptr<KBViewInfo>::operator=((_QWORD *)(*a1 + 88), &v11);
    if ( v12 )
    {
      std::_Ref_count_base::_Decref(v12);
    }
    v6 = 1;
  }
  _Mtx_unlock(v7);
  __ExceptionPtrDestroy(a2);
  return v6;
}
