/*
 * XREFs of ?use_default@task_continuation_context@Concurrency@@SA?AV12@XZ @ 0x1801F65C0
 * Callers:
 *     ??0_ContinuationTaskHandleBase@details@Concurrency@@QEAA@XZ @ 0x1801EB088 (--0_ContinuationTaskHandleBase@details@Concurrency@@QEAA@XZ.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1801EB33C (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F1E5C (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

Concurrency::task_continuation_context *__fastcall Concurrency::task_continuation_context::use_default(
        Concurrency::task_continuation_context *a1)
{
  Concurrency::task_continuation_context::task_continuation_context(a1);
  return a1;
}
