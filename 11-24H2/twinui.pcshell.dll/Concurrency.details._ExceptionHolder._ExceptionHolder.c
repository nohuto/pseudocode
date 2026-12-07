/*
 * XREFs of ??0_ExceptionHolder@details@Concurrency@@QEAA@AEBVexception_ptr@std@@AEBV_TaskCreationCallstack@12@@Z
 * Callers:
 *     ??$make_shared@U_ExceptionHolder@details@Concurrency@@AEAVexception_ptr@std@@AEBV_TaskCreationCallstack@23@@std@@YA?AV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@0@AEAVexception_ptr@0@AEBV_TaskCreationCallstack@details@Concurrency@@@Z
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z
 * Callees:
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z
 */

// Hidden C++ exception states: #wind=1
Concurrency::details::_ExceptionHolder *__fastcall Concurrency::details::_ExceptionHolder::_ExceptionHolder(
        Concurrency::details::_ExceptionHolder *this,
        const struct std::exception_ptr *a2,
        const struct Concurrency::details::_TaskCreationCallstack *a3)
{
  _QWORD *v5; // rcx

  *(_DWORD *)this = 0;
  v5 = (_QWORD *)((char *)this + 8);
  *v5 = 0LL;
  v5[1] = 0LL;
  __ExceptionPtrCopy((__int64)v5, (__int64)a2);
  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_ExceptionHolder *)((char *)this + 24),
    a3);
  return this;
}
