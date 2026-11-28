/*
 * XREFs of ??1?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ @ 0x18005A3E4
 * Callers:
 *     ??1StructDef@bond@@QEAA@XZ @ 0x18005AB80 (--1StructDef@bond@@QEAA@XZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x18005ABB4 (--1TypeDef@bond@@QEAA@XZ.c)
 *     _std::_Default_allocator_traits_std::allocator_bond::StructDef___::construct_bond::StructDef_bond::StructDef_&__::_1_::dtor$1 @ 0x180279819 (_std--_Default_allocator_traits_std--allocator_bond--StructDef___--construct_bond--_ea_180279819.c)
 *     _bond::TypeDef::TypeDef_::_1_::dtor$0 @ 0x180279CDC (_bond--TypeDef--TypeDef_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x18005ABB4 (--1TypeDef@bond@@QEAA@XZ.c)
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
