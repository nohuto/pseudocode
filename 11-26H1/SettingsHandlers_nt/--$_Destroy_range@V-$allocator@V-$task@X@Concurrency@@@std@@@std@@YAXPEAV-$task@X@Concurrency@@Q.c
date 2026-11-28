/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@YAXPEAV?$task@X@Concurrency@@QEAV12@AEAV?$allocator@V?$task@X@Concurrency@@@0@@Z @ 0x1800F84C8
 * Callers:
 *     ??$_Uninitialized_move@PEAV?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@YAPEAV?$task@X@Concurrency@@QEAV12@0PEAV12@AEAV?$allocator@V?$task@X@Concurrency@@@0@@Z @ 0x1800F8F64 (--$_Uninitialized_move@PEAV-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@.c)
 *     ??1?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAA@XZ @ 0x1800F9AA0 (--1-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@QEAA@XZ.c)
 *     ??1_Reallocation_guard@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAA@XZ @ 0x1800F9C14 (--1_Reallocation_guard@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@.c)
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800FA36C (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?_Change_array@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@AEAAXQEAV?$task@X@Concurrency@@_K1@Z @ 0x1800FA8B0 (-_Change_array@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@A.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x1800FCD6C (-DeleteUserDictionary@@YAJXZ.c)
 * Callees:
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x18002EF0C (--1-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEA.c)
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
