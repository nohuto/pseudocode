/*
 * XREFs of ??0scheduler_ptr@Concurrency@@QEAA@V?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@@Z
 * Callers:
 *     ??0task_options@Concurrency@@QEAA@Vtask_continuation_context@1@@Z
 *     ??0task_options@Concurrency@@QEAA@XZ
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

_QWORD *__fastcall Concurrency::scheduler_ptr::scheduler_ptr(_QWORD *a1, _QWORD *a2)
{
  std::_Ref_count_base *v3; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  *a1 = *a2;
  a1[1] = a2[1];
  a2[1] = 0LL;
  *a2 = 0LL;
  a1[2] = *a1;
  v3 = (std::_Ref_count_base *)a2[1];
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
  return a1;
}
