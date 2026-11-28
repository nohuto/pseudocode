/*
 * XREFs of ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ @ 0x1801F5A7C
 * Callers:
 *     Concurrency::task_bool_::then__lambda_0f761f643855123133a9a2a2ec663465___ @ 0x1801EA6A0 (Concurrency--task_bool_--then__lambda_0f761f643855123133a9a2a2ec663465___.c)
 *     Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___ @ 0x1801EA7E8 (Concurrency--task_void_--then__lambda_a9be48a136b8428e0d4e09758af609bb___.c)
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z @ 0x1801F4354 (-_CreateOptions@_ThenImplOptions@details@Concurrency@@SA-AU123@AEBVtask_options@3@AEBVtask_conti.c)
 * Callees:
 *     <none>
 */

Concurrency::details::_ContextCallback *__fastcall Concurrency::task_options::get_continuation_context(
        __int64 a1,
        Concurrency::details::_ContextCallback *a2)
{
  Concurrency::details::_ContextCallback::_Assign(a2, *(void **)(a1 + 32));
  *((_BYTE *)a2 + 8) = *(_BYTE *)(a1 + 40);
  return a2;
}
