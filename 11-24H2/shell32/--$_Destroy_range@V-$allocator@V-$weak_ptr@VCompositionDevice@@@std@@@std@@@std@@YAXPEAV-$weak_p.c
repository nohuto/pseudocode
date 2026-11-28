/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@YAXPEAV?$weak_ptr@VCompositionDevice@@@0@QEAV10@AEAV?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@0@@Z @ 0x18050E5B8
 * Callers:
 *     ??$_Uninitialized_move@PEAV?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@YAPEAV?$weak_ptr@VCompositionDevice@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@0@@Z @ 0x18050E7FC (--$_Uninitialized_move@PEAV-$weak_ptr@VCompositionDevice@@@std@@V-$allocator@V-$weak_ptr@VCompos.c)
 *     ??1?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@QEAA@XZ @ 0x18050E8D8 (--1-$vector@V-$weak_ptr@VCompositionDevice@@@std@@V-$allocator@V-$weak_ptr@VCompositionDevice@@@.c)
 *     ??1Composition@@QEAA@XZ @ 0x18050E920 (--1Composition@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@AEAAXQEAV?$weak_ptr@VCompositionDevice@@@2@_K1@Z @ 0x18050EED0 (-_Change_array@-$vector@V-$weak_ptr@VCompositionDevice@@@std@@V-$allocator@V-$weak_ptr@VComposit.c)
 *     ?_RemoveInvalidDevices@Composition@@IEAAXXZ @ 0x18050F154 (-_RemoveInvalidDevices@Composition@@IEAAXXZ.c)
 *     _std::vector_std::weak_ptr_CompositionDevice__std::allocator_std::weak_ptr_CompositionDevice_____::_Emplace_reallocate_std::weak_ptr_CompositionDevice____::_1_::catch$0 @ 0x1805F4D02 (_std--vector_std--weak_ptr_CompositionDevice__std--allocator_std--weak_ptr_CompositionDevice____.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180199390 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::weak_ptr<CompositionDevice>>>(__int64 a1, __int64 a2)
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
        std::_Ref_count_base::_Decwref(v4);
      v3 += 16LL;
    }
    while ( v3 != a2 );
  }
}
