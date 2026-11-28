/*
 * XREFs of ??$checked_add@II@detail@bond@@YAIII@Z @ 0x1800E9844
 * Callers:
 *     ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z @ 0x1800E9B0C (--$merge@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@Vblob@bond@@@std@@@std@@@std@.c)
 *     ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z @ 0x1800E9BF4 (--$merge@V-$allocator@D@std@@@bond@@YA-AVblob@0@AEBV-$allocator@D@std@@AEBV10@1@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000DAB8 (_CxxThrowException_0.c)
 *     ??0overflow_error@std@@QEAA@PEBD@Z @ 0x180059C3C (--0overflow_error@std@@QEAA@PEBD@Z.c)
 */

__int64 __fastcall bond::detail::checked_add<unsigned int,unsigned int>(int a1, unsigned int a2)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( ~a1 < a2 )
  {
    std::overflow_error::overflow_error((std::overflow_error *)pExceptionObject, "Overflow on addition");
    throw (std::overflow_error *)pExceptionObject;
  }
  return a1 + a2;
}
