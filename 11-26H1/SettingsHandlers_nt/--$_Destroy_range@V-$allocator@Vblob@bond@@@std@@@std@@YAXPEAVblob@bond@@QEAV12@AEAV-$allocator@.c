/*
 * XREFs of ??$_Destroy_range@V?$allocator@Vblob@bond@@@std@@@std@@YAXPEAVblob@bond@@QEAV12@AEAV?$allocator@Vblob@bond@@@0@@Z @ 0x1800E8D44
 * Callers:
 *     ??$_Uninitialized_move@PEAVblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@YAPEAVblob@bond@@QEAV12@0PEAV12@AEAV?$allocator@Vblob@bond@@@0@@Z @ 0x1800E9304 (--$_Uninitialized_move@PEAVblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@YAPEAVblob@bond@@QEAV.c)
 *     ??1?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAA@XZ @ 0x1800EAC14 (--1-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAA@XZ.c)
 *     ??1_Reallocation_guard@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAA@XZ @ 0x1800EB0A0 (--1_Reallocation_guard@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@AEAAXQEAVblob@bond@@_K1@Z @ 0x1800EE674 (-_Change_array@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@AEAAXQEAVblob@bond@@_K1.c)
 * Callees:
 *     ??1?$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ @ 0x18005A4A8 (--1-$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<bond::blob>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      boost::shared_ptr<char const [0]>::~shared_ptr<char const [0]>(v3);
      v3 += 24LL;
    }
    while ( v3 != a2 );
  }
}
