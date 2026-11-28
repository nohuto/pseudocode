/*
 * XREFs of ??1_Reallocation_guard@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAA@XZ @ 0x1800F9C14
 * Callers:
 *     ??$_Emplace_reallocate@V?$task@X@Concurrency@@@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@AEAAPEAV?$task@X@Concurrency@@QEAV23@$$QEAV23@@Z @ 0x1800F866C (--$_Emplace_reallocate@V-$task@X@Concurrency@@@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$t.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@YAXPEAV?$task@X@Concurrency@@QEAV12@AEAV?$allocator@V?$task@X@Concurrency@@@0@@Z @ 0x1800F84C8 (--$_Destroy_range@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@YAXPEAV-$task@X@Concurrency@@Q.c)
 */

void __fastcall std::vector<Concurrency::task<void>>::_Reallocation_guard::~_Reallocation_guard(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    std::_Destroy_range<std::allocator<Concurrency::task<void>>>(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32));
    std::_Deallocate<16>(*(void **)(a1 + 8), 16LL * *(_QWORD *)(a1 + 16));
  }
}
