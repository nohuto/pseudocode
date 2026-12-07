/*
 * XREFs of ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ
 * Callers:
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z
 *     Concurrency::task_bool_::then__lambda_0f761f643855123133a9a2a2ec663465___
 *     Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___
 * Callees:
 *     <none>
 */

__int64 __fastcall Concurrency::task_options::get_continuation_context(__int64 a1, __int64 a2)
{
  Concurrency::details::_ContextCallback::_Assign(a2, *(_QWORD *)(a1 + 32));
  *(_BYTE *)(a2 + 8) = *(_BYTE *)(a1 + 40);
  return a2;
}
