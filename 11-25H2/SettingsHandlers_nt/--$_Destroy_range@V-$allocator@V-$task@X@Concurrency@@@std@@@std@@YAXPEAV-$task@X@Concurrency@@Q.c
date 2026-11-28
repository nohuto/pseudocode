/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@YAXPEAV?$task@X@Concurrency@@QEAV12@AEAV?$allocator@V?$task@X@Concurrency@@@0@@Z @ 0x1801537A0
 * Callers:
 *     ??$_Emplace_reallocate@V?$task@X@Concurrency@@@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@AEAAPEAV?$task@X@Concurrency@@QEAV23@$$QEAV23@@Z @ 0x180153918 (--$_Emplace_reallocate@V-$task@X@Concurrency@@@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$t.c)
 *     ??$_Uninitialized_move@PEAV?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@YAPEAV?$task@X@Concurrency@@QEAV12@0PEAV12@AEAV?$allocator@V?$task@X@Concurrency@@@0@@Z @ 0x180154210 (--$_Uninitialized_move@PEAV-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@.c)
 *     ??1?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAA@XZ @ 0x180154C60 (--1-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@QEAA@XZ.c)
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x18015535C (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x180157C7C (-DeleteUserDictionary@@YAJXZ.c)
 *     _std::vector_Concurrency::task_void__std::allocator_Concurrency::task_void_____::_Emplace_reallocate_Concurrency::task_void____::_1_::catch$2 @ 0x1802D87B9 (_std--vector_Concurrency--task_void__std--allocator_Concurrency--task_void_____--_Emplace_reallo.c)
 * Callees:
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x180057658 (--1-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEA.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Concurrency::task<void>>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(v3);
      v3 += 16LL;
    }
    while ( v3 != a2 );
  }
}
