/*
 * XREFs of ?use_default@task_continuation_context@Concurrency@@SA?AV12@XZ @ 0x18002B6EC
 * Callers:
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18002B580 (--0task_options@Concurrency@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

Concurrency::task_continuation_context *__fastcall Concurrency::task_continuation_context::use_default(
        Concurrency::task_continuation_context *a1)
{
  Concurrency::task_continuation_context::task_continuation_context(a1);
  return a1;
}
