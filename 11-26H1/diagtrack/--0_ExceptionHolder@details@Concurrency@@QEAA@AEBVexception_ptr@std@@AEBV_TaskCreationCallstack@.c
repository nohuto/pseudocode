/*
 * XREFs of ??0_ExceptionHolder@details@Concurrency@@QEAA@AEBVexception_ptr@std@@AEBV_TaskCreationCallstack@12@@Z @ 0x1801E57C8
 * Callers:
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x180313BB0 (-_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z.c)
 *     ?_ToExceptionHolder@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@CA?AV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@Vexception_ptr@4@AEBV_TaskCreationCallstack@details@2@@Z @ 0x1803151F0 (-_ToExceptionHolder@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??0?$atomic@K@std@@QEAA@K@Z @ 0x1800C60C0 (--0-$atomic@K@std@@QEAA@K@Z.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x1801205F8 (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Concurrency::details::_ExceptionHolder *__fastcall Concurrency::details::_ExceptionHolder::_ExceptionHolder(
        Concurrency::details::_ExceptionHolder *this,
        const struct std::exception_ptr *a2,
        const struct Concurrency::details::_TaskCreationCallstack *a3)
{
  _QWORD *v5; // rcx
  const void *v6; // r9

  std::atomic<unsigned long>::atomic<unsigned long>((__int64)this, 0);
  *++v5 = 0LL;
  v5[1] = 0LL;
  __ExceptionPtrCopy(v5, v6);
  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_ExceptionHolder *)((char *)this + 24),
    a3);
  return this;
}
