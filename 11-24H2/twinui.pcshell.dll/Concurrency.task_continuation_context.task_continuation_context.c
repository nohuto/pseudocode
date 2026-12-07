/*
 * XREFs of ??0task_continuation_context@Concurrency@@QEAA@AEBV01@@Z
 * Callers:
 *     ??0task_options@Concurrency@@QEAA@Vtask_continuation_context@1@@Z
 *     ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ
 * Callees:
 *     <none>
 */

Concurrency::task_continuation_context *__fastcall Concurrency::task_continuation_context::task_continuation_context(
        Concurrency::task_continuation_context *this,
        const struct Concurrency::task_continuation_context *a2)
{
  Concurrency::details::_ContextCallback::_Assign((__int64)this, *(_QWORD *)a2);
  *((_BYTE *)this + 8) = *((_BYTE *)a2 + 8);
  return this;
}
