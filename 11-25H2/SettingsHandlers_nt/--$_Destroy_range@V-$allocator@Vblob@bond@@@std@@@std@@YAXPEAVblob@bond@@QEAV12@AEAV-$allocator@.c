/*
 * XREFs of ??$_Destroy_range@V?$allocator@Vblob@bond@@@std@@@std@@YAXPEAVblob@bond@@QEAV12@AEAV?$allocator@Vblob@bond@@@0@@Z @ 0x1801451A0
 * Callers:
 *     ??$_Emplace_reallocate@AEAV?$shared_ptr@$$BY0A@D@boost@@AEAIAEAI@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@AEAAPEAVblob@bond@@QEAV23@AEAV?$shared_ptr@$$BY0A@D@boost@@AEAI2@Z @ 0x1801452D8 (--$_Emplace_reallocate@AEAV-$shared_ptr@$$BY0A@D@boost@@AEAIAEAI@-$vector@Vblob@bond@@V-$allocat.c)
 *     ??$_Uninitialized_move@PEAVblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@YAPEAVblob@bond@@QEAV12@0PEAV12@AEAV?$allocator@Vblob@bond@@@0@@Z @ 0x180145750 (--$_Uninitialized_move@PEAVblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@YAPEAVblob@bond@@QEAV.c)
 *     ??1?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAA@XZ @ 0x180146D0C (--1-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAA@XZ.c)
 *     _std::vector_bond::blob_std::allocator_bond::blob___::_Emplace_reallocate_boost::shared_ptr_char_[0]__&_unsigned_int_&_unsigned_int_&__::_1_::catch$0 @ 0x1802D805C (_std--vector_bond--blob_std--allocator_bond--blob___--_Emplace_reallocate_boost--shared_ptr_char.c)
 * Callees:
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x1800AE2D0 (--1shared_count@detail@boost@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<bond::blob>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      boost::detail::shared_count::~shared_count((volatile signed __int32 **)(v3 + 8));
      v3 += 24LL;
    }
    while ( v3 != a2 );
  }
}
