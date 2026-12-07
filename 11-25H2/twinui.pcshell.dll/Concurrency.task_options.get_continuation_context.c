/*
 * XREFs of ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ
 * Callers:
 *     ??$then@V_lambda_12d70d1e42dc195f344a030e15455a60_@@@?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_12d70d1e42dc195f344a030e15455a60_@@Vtask_options@1@@Z
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z
 * Callees:
 *     ??0task_continuation_context@Concurrency@@QEAA@AEBV01@@Z
 */

Concurrency::task_continuation_context *__fastcall Concurrency::task_options::get_continuation_context(
        __int64 a1,
        Concurrency::task_continuation_context *a2)
{
  Concurrency::task_continuation_context::task_continuation_context(
    a2,
    (const struct Concurrency::task_continuation_context *)(a1 + 32));
  return a2;
}
