/*
 * XREFs of ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z @ 0x1801F3BE8
 * Callers:
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1801F54EC (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x1801F55A4 (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase.c)
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV?$function@$$A6AXXZ@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x1801F5AF0 (-invoke@-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@XXV-$function@$$A6AXXZ@std@@U-$integral_con.c)
 *     ?invoke@?$_PPLTaskHandle@JU?$_ContinuationTaskHandle@_NJV?$function@$$A6AJ_N@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x1801F5BF0 (-invoke@-$_PPLTaskHandle@JU-$_ContinuationTaskHandle@_NJV-$function@$$A6AJ_N@Z@std@@U-$integral_.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  LOBYTE(a3) = 1;
  LOBYTE(a2) = 1;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3);
}
