/*
 * XREFs of ??0_ContinuationTaskHandleBase@details@Concurrency@@QEAA@XZ @ 0x1801EB088
 * Callers:
 *     ??0?$_ContinuationTaskHandle@XXV?$function@$$A6AXXZ@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@0AEBV?$function@$$A6AXXZ@4@AEBVtask_continuation_context@2@W4_TaskInliningMode@details@2@@Z @ 0x1801EAD78 (--0-$_ContinuationTaskHandle@XXV-$function@$$A6AXXZ@std@@U-$integral_constant@_N$0A@@2@U_TypeSel.c)
 *     ??0?$_ContinuationTaskHandle@_NJV?$function@$$A6AJ_N@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@_N@details@Concurrency@@@std@@AEBV?$shared_ptr@U?$_Task_impl@J@details@Concurrency@@@4@AEBV?$function@$$A6AJ_N@Z@4@AEBVtask_continuation_context@2@W4_TaskInliningMode@details@2@@Z @ 0x1801EAE4C (--0-$_ContinuationTaskHandle@_NJV-$function@$$A6AJ_N@Z@std@@U-$integral_constant@_N$0A@@2@U_Type.c)
 * Callees:
 *     ?use_default@task_continuation_context@Concurrency@@SA?AV12@XZ @ 0x1801F65C0 (-use_default@task_continuation_context@Concurrency@@SA-AV12@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Concurrency::details::_ContinuationTaskHandleBase *__fastcall Concurrency::details::_ContinuationTaskHandleBase::_ContinuationTaskHandleBase(
        Concurrency::details::_ContinuationTaskHandleBase *this)
{
  *(_QWORD *)this = &Concurrency::details::_ContinuationTaskHandleBase::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  Concurrency::task_continuation_context::use_default((char *)this + 16);
  *((_BYTE *)this + 32) = 0;
  *((_DWORD *)this + 9) = 0;
  return this;
}
