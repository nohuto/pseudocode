/*
 * XREFs of ??$_Uninitialized_move@PEAVblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@YAPEAVblob@bond@@QEAV12@0PEAV12@AEAV?$allocator@Vblob@bond@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEAV?$shared_ptr@$$BY0A@D@boost@@AEAIAEAI@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@AEAAPEAVblob@bond@@QEAV23@AEAV?$shared_ptr@$$BY0A@D@boost@@AEAI2@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@Vblob@bond@@@std@@@std@@YAXPEAVblob@bond@@QEAV12@AEAV?$allocator@Vblob@bond@@@0@@Z
 *     ??$construct@Vblob@bond@@V12@@?$_Default_allocator_traits@V?$allocator@Vblob@bond@@@std@@@std@@SAXAEAV?$allocator@Vblob@bond@@@1@QEAVblob@bond@@$$QEAV34@@Z
 */

__int64 __fastcall std::_Uninitialized_move<bond::blob *>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r9

  v4 = a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<bond::blob>>::construct<bond::blob,bond::blob>(a1, a3, v4);
      a3 += 24LL;
      v4 = v5 + 24;
    }
    while ( v4 != v6 );
  }
  std::_Destroy_range<std::allocator<bond::blob>>(a3, a3);
  return a3;
}
