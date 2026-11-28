/*
 * XREFs of ??$_Uninitialized_move@PEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@YAPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@0@@Z @ 0x1800F8F20
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@1@QEAV21@AEBV21@@Z @ 0x1800F853C (--$_Emplace_reallocate@AEBV-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@@-$vector@V-$.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@0@@Z @ 0x1800F8488 (--$_Destroy_range@V-$allocator@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@@std@@@s.c)
 *     ??$construct@V?$task@X@Concurrency@@V12@@?$_Default_allocator_traits@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@SAXAEAV?$allocator@V?$task@X@Concurrency@@@1@QEAV?$task@X@Concurrency@@$$QEAV34@@Z @ 0x1800F90C8 (--$construct@V-$task@X@Concurrency@@V12@@-$_Default_allocator_traits@V-$allocator@V-$task@X@Conc.c)
 */

__int64 __fastcall std::_Uninitialized_move<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>> *,std::allocator<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r8
  __int64 i; // r9
  __int64 v6; // r8

  v4 = a1;
  for ( i = a2; v4 != i; v4 = v6 + 16 )
  {
    std::_Default_allocator_traits<std::allocator<Concurrency::task<void>>>::construct<Concurrency::task<void>,Concurrency::task<void>>(
      a1,
      a3,
      v4,
      i);
    a3 += 16LL;
  }
  std::_Destroy_range<std::allocator<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>>(a3, a3);
  return a3;
}
