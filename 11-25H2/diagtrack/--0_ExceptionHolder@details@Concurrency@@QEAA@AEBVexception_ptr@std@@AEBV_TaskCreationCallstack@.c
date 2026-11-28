/*
 * XREFs of ??0_ExceptionHolder@details@Concurrency@@QEAA@AEBVexception_ptr@std@@AEBV_TaskCreationCallstack@12@@Z @ 0x1802F09A8
 * Callers:
 *     ??$_Construct_in_place@U_ExceptionHolder@details@Concurrency@@AEAVexception_ptr@std@@AEBV_TaskCreationCallstack@23@@std@@YAXAEAU_ExceptionHolder@details@Concurrency@@AEAVexception_ptr@0@AEBV_TaskCreationCallstack@23@@Z @ 0x1802F07EC (--$_Construct_in_place@U_ExceptionHolder@details@Concurrency@@AEAVexception_ptr@std@@AEBV_TaskCr.c)
 * Callees:
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x18002B1D4 (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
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
  __ExceptionPtrCopy(v5, a2);
  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_ExceptionHolder *)((char *)this + 24),
    a3);
  return this;
}
