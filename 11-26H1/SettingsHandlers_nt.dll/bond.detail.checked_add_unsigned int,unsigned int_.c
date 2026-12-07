/*
 * XREFs of ??$checked_add@II@detail@bond@@YAIII@Z
 * Callers:
 *     ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z
 *     ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z
 * Callees:
 *     ??0overflow_error@std@@QEAA@PEBD@Z
 *     _CxxThrowException_0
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
