/*
 * XREFs of ??0blob@bond@@QEAA@AEBV?$shared_ptr@$$BY0A@D@boost@@I@Z @ 0x1800EA978
 * Callers:
 *     ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z @ 0x1800E9B0C (--$merge@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@Vblob@bond@@@std@@@std@@@std@.c)
 *     ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z @ 0x1800E9BF4 (--$merge@V-$allocator@D@std@@@bond@@YA-AVblob@0@AEBV-$allocator@D@std@@AEBV10@1@Z.c)
 * Callees:
 *     ?checked_add@detail@bond@@YAPEBDPEBDI@Z @ 0x18006181C (-checked_add@detail@bond@@YAPEBDPEBDI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::blob::blob(__int64 a1, _QWORD *a2, unsigned int a3)
{
  __int64 v4; // rax

  *(_QWORD *)a1 = *a2;
  v4 = a2[1];
  *(_QWORD *)(a1 + 8) = v4;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *(_DWORD *)(a1 + 16) = a3;
  bond::detail::checked_add(*(_QWORD *)a1, (const char *)a3);
  return a1;
}
