/*
 * XREFs of ??1?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ
 * Callers:
 *     ??1StructDef@bond@@QEAA@XZ
 *     ??1TypeDef@bond@@QEAA@XZ
 *     _bond::TypeDef::TypeDef_::_1_::dtor$0
 *     _std::_Default_allocator_traits_std::allocator_bond::StructDef___::construct_bond::StructDef_bond::StructDef_&__::_1_::dtor$1
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??1TypeDef@bond@@QEAA@XZ
 */

void __fastcall bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>(void **a1)
{
  bond::TypeDef *v2; // rcx

  v2 = (bond::TypeDef *)*a1;
  if ( v2 )
  {
    bond::TypeDef::~TypeDef(v2);
    std::_Deallocate<16>(*a1, 0x20uLL);
    *a1 = 0LL;
  }
}
