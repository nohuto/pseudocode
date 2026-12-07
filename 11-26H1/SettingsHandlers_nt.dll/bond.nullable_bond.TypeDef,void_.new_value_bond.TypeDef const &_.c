/*
 * XREFs of ??$new_value@AEBUTypeDef@bond@@@?$nullable@UTypeDef@bond@@X@bond@@AEAAPEAUTypeDef@1@AEBU21@@Z
 * Callers:
 *     ??0?$nullable@UTypeDef@bond@@X@bond@@QEAA@AEBV01@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z
 */

bond::TypeDef *__fastcall bond::nullable<bond::TypeDef,void>::new_value<bond::TypeDef const &>(
        __int64 a1,
        const struct bond::TypeDef *a2)
{
  bond::TypeDef *v3; // rax
  bond::TypeDef *v4; // rbx
  __int64 v5; // rcx
  bond::TypeDef *result; // rax
  bond::TypeDef *v7; // [rsp+30h] [rbp+8h]

  v3 = (bond::TypeDef *)std::_Allocate<16,std::_Default_allocate_traits>(32LL);
  v4 = v3;
  v7 = v3;
  try
  {
    bond::TypeDef::TypeDef(v3, a2);
    result = v4;
  }
  catch ( ... )
  {
    std::allocator<bond::TypeDef>::deallocate(v5, v7);
    throw;
  }
  return result;
}
