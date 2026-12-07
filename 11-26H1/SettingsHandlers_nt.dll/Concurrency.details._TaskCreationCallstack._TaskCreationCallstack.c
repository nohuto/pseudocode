/*
 * XREFs of ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z
 * Callers:
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z
 *     ??$_Construct_in_place@U_ExceptionHolder@details@Concurrency@@AEBVexception_ptr@std@@V_TaskCreationCallstack@23@@std@@YAXAEAU_ExceptionHolder@details@Concurrency@@AEBVexception_ptr@0@$$QEAV_TaskCreationCallstack@23@@Z
 *     ??0_ThenImplOptions@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@PEBVtask_continuation_context@2@Uscheduler_ptr@2@V_TaskCreationCallstack@12@W4_TaskInliningMode@12@@Z
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z
 *     Concurrency::task_long_::task_long___lambda_ce59e126c23f97a5b2aa25a0c88e8a5c___
 *     Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___
 *     Concurrency::task_void_::task_void___lambda_28234a5da7300f4b318342b252b5c4b8___
 *     Concurrency::task_void_::task_void___lambda_67376dacdcbc8defca871dffbe4ae28f___
 *     Concurrency::task_void_::task_void___lambda_8b59e9fea287441c9f24b7cbbb7115d6___
 *     Concurrency::task_void_::task_void___lambda_91a0b82df6779c4125b92fdfa74fdac6___
 *     Concurrency::task_void_::task_void___lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___
 *     Concurrency::task_void_::task_void___lambda_b9c05e71b9388a44223d0384fc7f3fe7___
 *     Concurrency::task_void_::task_void___lambda_f1dbb7c63f6728a471796883cb1863c2___
 * Callees:
 *     ??$_Construct_n@AEBQEAPEAXAEBQEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_KAEBQEAPEAX1@Z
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
    (void **)a2 + 1,
    (__int64 *)a2 + 2);
  return this;
}
