/*
 * XREFs of ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ
 * Callers:
 *     ??$?0V?$task_completion_event@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEAA@V?$task_completion_event@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@1@AEBVtask_options@1@@Z
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z
 * Callees:
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 */

__int64 __fastcall Concurrency::task_options::get_scheduler(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 result; // rax

  std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(a2, a1);
  result = v3;
  *(_QWORD *)(v3 + 16) = *(_QWORD *)(v2 + 16);
  return result;
}
