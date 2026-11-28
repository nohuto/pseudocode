/*
 * XREFs of ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x18002B1D4
 * Callers:
 *     ??0_ExceptionHolder@details@Concurrency@@QEAA@AEBVexception_ptr@std@@AEBV_TaskCreationCallstack@12@@Z @ 0x1802F2088 (--0_ExceptionHolder@details@Concurrency@@QEAA@AEBVexception_ptr@std@@AEBV_TaskCreationCallstack@.c)
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x1802F2744 (-_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z.c)
 * Callees:
 *     ??$_Construct_n@AEBQEAPEAXAEBQEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_KAEBQEAPEAX1@Z @ 0x18002ACBC (--$_Construct_n@AEBQEAPEAXAEBQEAPEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAX_KAEBQEAPEAX.c)
 */

Concurrency::details::_TaskCreationCallstack *__fastcall Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
        Concurrency::details::_TaskCreationCallstack *this,
        const struct Concurrency::details::_TaskCreationCallstack *a2)
{
  char *v3; // rcx

  *(_QWORD *)this = *(_QWORD *)a2;
  v3 = (char *)this + 8;
  *((_QWORD *)v3 + 1) = 0LL;
  *(_QWORD *)v3 = 0LL;
  *((_QWORD *)v3 + 2) = 0LL;
  std::vector<void *>::_Construct_n<void * * const &,void * * const &>(
    (void **)v3,
    (__int64)(*((_QWORD *)a2 + 2) - *((_QWORD *)a2 + 1)) >> 3,
    (const void **)a2 + 1,
    (_QWORD *)a2 + 2);
  return this;
}
