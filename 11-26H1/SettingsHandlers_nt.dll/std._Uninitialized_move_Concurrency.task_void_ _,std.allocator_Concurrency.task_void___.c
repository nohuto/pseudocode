/*
 * XREFs of ??$_Uninitialized_move@PEAV?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@YAPEAV?$task@X@Concurrency@@QEAV12@0PEAV12@AEAV?$allocator@V?$task@X@Concurrency@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@V?$task@X@Concurrency@@@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@AEAAPEAV?$task@X@Concurrency@@QEAV23@$$QEAV23@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@YAXPEAV?$task@X@Concurrency@@QEAV12@AEAV?$allocator@V?$task@X@Concurrency@@@0@@Z
 *     ??$construct@V?$task@X@Concurrency@@V12@@?$_Default_allocator_traits@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@SAXAEAV?$allocator@V?$task@X@Concurrency@@@1@QEAV?$task@X@Concurrency@@$$QEAV34@@Z
 */

_QWORD *__fastcall std::_Uninitialized_move<Concurrency::task<void> *,std::allocator<Concurrency::task<void>>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v4; // r8
  __int64 v5; // r8
  _QWORD *v6; // r9

  v4 = (_QWORD *)a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<Concurrency::task<void>>>::construct<Concurrency::task<void>,Concurrency::task<void>>(
        a1,
        a3,
        v4);
      a3 += 2;
      v4 = (_QWORD *)(v5 + 16);
    }
    while ( v4 != v6 );
  }
  std::_Destroy_range<std::allocator<Concurrency::task<void>>>((__int64)a3, (__int64)a3);
  return a3;
}
