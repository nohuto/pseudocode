/*
 * XREFs of ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ
 * Callers:
 *     ??$then@V_lambda_12d70d1e42dc195f344a030e15455a60_@@@?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_12d70d1e42dc195f344a030e15455a60_@@Vtask_options@1@@Z
 * Callees:
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 */

__int64 __fastcall Concurrency::details::_Task_impl_base::_GetScheduler(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 result; // rax

  std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(a2, (_QWORD *)(a1 + 192));
  result = v3;
  *(_QWORD *)(v3 + 16) = *(_QWORD *)(v2 + 16);
  return result;
}
