/*
 * XREFs of ??$_ThenImpl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@V?$function@$$A6AXV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@Z@std@@@?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@Z@std@@AEAU_ThenImplOptions@details@1@@Z
 * Callers:
 *     ??$then@V_lambda_12d70d1e42dc195f344a030e15455a60_@@@?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_12d70d1e42dc195f344a030e15455a60_@@Vtask_options@1@@Z
 * Callees:
 *     ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z
 *     ??0?$_ContinuationTaskHandle@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@XV?$function@$$A6AXV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@Z@std@@U?$integral_constant@_N$00@5@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@details@Concurrency@@@std@@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@4@AEBV?$function@$$A6AXV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@Z@4@AEBVtask_continuation_context@2@W4_TaskInliningMode@details@2@@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_CreateImpl@?$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>::_ThenImpl<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease,std::function<void (Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>)>>(
        Concurrency::details::_Task_impl_base **a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // rdx
  __int64 *v9; // r9
  __int64 v10; // rcx
  char **v11; // rcx
  Concurrency::details::_Task_impl_base *v12; // rbx
  struct Concurrency::details::_ContinuationTaskHandleBase *v13; // rax
  _QWORD v15[3]; // [rsp+38h] [rbp-30h] BYREF
  void *v16; // [rsp+70h] [rbp+8h]

  if ( !*(_QWORD *)a4 )
  {
    *(_QWORD *)a4 = 2LL;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(v15, (_QWORD *)(a4 + 8));
  v15[2] = *(_QWORD *)(v8 + 16);
  Concurrency::task<void>::_CreateImpl((__int64)a2, *v9, v15);
  *(_BYTE *)(*a2 + 12LL) = *((_BYTE *)*a1 + 12) != 0;
  *(_BYTE *)(*a2 + 13LL) = 0;
  v10 = *a2;
  *(_QWORD *)(v10 + 224) = *(_QWORD *)(a4 + 32);
  v11 = (char **)(v10 + 232);
  if ( v11 != (char **)(a4 + 40) )
  {
    std::vector<void *>::_Assign_counted_range<void * *>(
      v11,
      *(char **)(a4 + 40),
      (__int64)(*(_QWORD *)(a4 + 48) - *(_QWORD *)(a4 + 40)) >> 3);
  }
  v12 = *a1;
  v16 = operator new(136LL);
  v13 = (struct Concurrency::details::_ContinuationTaskHandleBase *)Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>::_ContinuationTaskHandle<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease,void,std::function<void (Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>)>,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>::_ContinuationTaskHandle<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease,void,std::function<void (Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>)>,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>(
                                                                      (__int64)v16,
                                                                      a1,
                                                                      a2,
                                                                      a3,
                                                                      *(_QWORD *)(a4 + 72),
                                                                      *(_DWORD *)(a4 + 64));
  Concurrency::details::_Task_impl_base::_ScheduleContinuation(v12, v13);
  return a2;
}
