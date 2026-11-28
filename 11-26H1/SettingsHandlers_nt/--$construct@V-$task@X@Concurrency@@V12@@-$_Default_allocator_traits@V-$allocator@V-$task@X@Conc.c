/*
 * XREFs of ??$construct@V?$task@X@Concurrency@@V12@@?$_Default_allocator_traits@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@SAXAEAV?$allocator@V?$task@X@Concurrency@@@1@QEAV?$task@X@Concurrency@@$$QEAV34@@Z @ 0x1800F90C8
 * Callers:
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@YAPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@0@@Z @ 0x1800F8F20 (--$_Uninitialized_move@PEAV-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@.c)
 *     ??$_Uninitialized_move@PEAV?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@YAPEAV?$task@X@Concurrency@@QEAV12@0PEAV12@AEAV?$allocator@V?$task@X@Concurrency@@@0@@Z @ 0x1800F8F64 (--$_Uninitialized_move@PEAV-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Concurrency::task<void>>>::construct<Concurrency::task<void>,Concurrency::task<void>>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 result; // rax

  *a2 = 0LL;
  a2[1] = 0LL;
  *a2 = *a3;
  result = a3[1];
  a2[1] = result;
  *a3 = 0LL;
  a3[1] = 0LL;
  return result;
}
