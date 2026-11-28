/*
 * XREFs of ??$_Uninitialized_move@PEAV?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@YAPEAV?$task@X@Concurrency@@QEAV12@0PEAV12@AEAV?$allocator@V?$task@X@Concurrency@@@0@@Z @ 0x1800F8F64
 * Callers:
 *     ??$_Emplace_reallocate@V?$task@X@Concurrency@@@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@AEAAPEAV?$task@X@Concurrency@@QEAV23@$$QEAV23@@Z @ 0x1800F866C (--$_Emplace_reallocate@V-$task@X@Concurrency@@@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$t.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@YAXPEAV?$task@X@Concurrency@@QEAV12@AEAV?$allocator@V?$task@X@Concurrency@@@0@@Z @ 0x1800F84C8 (--$_Destroy_range@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@YAXPEAV-$task@X@Concurrency@@Q.c)
 *     ??$construct@V?$task@X@Concurrency@@V12@@?$_Default_allocator_traits@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@SAXAEAV?$allocator@V?$task@X@Concurrency@@@1@QEAV?$task@X@Concurrency@@$$QEAV34@@Z @ 0x1800F90C8 (--$construct@V-$task@X@Concurrency@@V12@@-$_Default_allocator_traits@V-$allocator@V-$task@X@Conc.c)
 */

__int64 __fastcall std::_Uninitialized_move<Concurrency::task<void> *,std::allocator<Concurrency::task<void>>>(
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
  std::_Destroy_range<std::allocator<Concurrency::task<void>>>(a3, a3);
  return a3;
}
