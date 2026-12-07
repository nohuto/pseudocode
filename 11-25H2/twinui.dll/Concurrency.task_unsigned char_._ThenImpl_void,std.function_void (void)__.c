/*
 * XREFs of ??$_ThenImpl@XV?$function@$$A6AXXZ@std@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXXZ@std@@AEAU_ThenImplOptions@details@1@@Z
 * Callers:
 *     Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___
 * Callees:
 *     ??0?$_ContinuationTaskHandle@XXV?$function@$$A6AXXZ@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@0AEBV?$function@$$A6AXXZ@4@AEBVtask_continuation_context@2@W4_TaskInliningMode@details@2@@Z
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z
 *     ?_SetTaskCreationCallstack@?$task@_N@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Concurrency::task<unsigned char>::_ThenImpl<void,std::function<void (void)>>(
        Concurrency::details::_Task_impl_base **a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // r9
  Concurrency::details::_Task_impl_base *v10; // rbx
  struct Concurrency::details::_ContinuationTaskHandleBase *v11; // rax
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  std::_Ref_count_base *v14; // [rsp+40h] [rbp-30h]
  __int64 v15; // [rsp+48h] [rbp-28h]
  _QWORD v16[4]; // [rsp+50h] [rbp-20h] BYREF
  void *v17; // [rsp+A0h] [rbp+30h]

  if ( !*(_QWORD *)a4 )
  {
    *(_QWORD *)a4 = *((_QWORD *)*a1 + 9);
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    &v13,
    (_QWORD *)(a4 + 8));
  v15 = *(_QWORD *)(v8 + 16);
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    v16,
    &v13);
  v16[2] = v15;
  Concurrency::task<unsigned char>::_CreateImpl(a2, v9, v16);
  if ( v14 )
  {
    std::_Ref_count_base::_Decref(v14);
  }
  *(_BYTE *)(*a2 + 12) = *((_BYTE *)*a1 + 12) != 0;
  *(_BYTE *)(*a2 + 13) = 0;
  Concurrency::task<bool>::_SetTaskCreationCallstack(a2, (char **)(a4 + 32));
  v10 = *a1;
  v17 = operator new(136LL);
  v11 = (struct Concurrency::details::_ContinuationTaskHandleBase *)Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,std::function<void (void)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_ContinuationTaskHandle<void,void,std::function<void (void)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>(
                                                                      (__int64)v17,
                                                                      a1,
                                                                      a2,
                                                                      a3,
                                                                      *(_QWORD *)(a4 + 72),
                                                                      *(_DWORD *)(a4 + 64));
  Concurrency::details::_Task_impl_base::_ScheduleContinuation(v10, v11);
  return a2;
}
