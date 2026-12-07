/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@YAPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@0@@Z
 *     ??1?$_Task_completion_event_impl@E@details@Concurrency@@QEAA@XZ
 *     ??1?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAA@XZ
 *     ??1_Reallocation_guard@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAA@XZ
 *     ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ
 *     ?_Change_array@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@2@_K1@Z
 *     ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::_Destroy_range<std::allocator<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  std::_Ref_count_base *v4; // rcx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      v4 = *(std::_Ref_count_base **)(v3 + 8);
      if ( v4 )
      {
        std::_Ref_count_base::_Decref(v4);
      }
      v3 += 16LL;
    }
    while ( v3 != a2 );
  }
}
