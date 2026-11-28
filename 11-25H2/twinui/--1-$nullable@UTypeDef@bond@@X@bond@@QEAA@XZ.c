/*
 * XREFs of ??1?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ @ 0x1800FCE20
 * Callers:
 *     ??1SchemaDef@bond@@QEAA@XZ @ 0x1800AD93C (--1SchemaDef@bond@@QEAA@XZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1800CC4A4 (--1TypeDef@bond@@QEAA@XZ.c)
 *     ??1StructDef@bond@@QEAA@XZ @ 0x1800FCD8C (--1StructDef@bond@@QEAA@XZ.c)
 *     _std::_Uninitialized_copy_bond::StructDef___bond::StructDef___std::allocator_bond::StructDef____::_1_::dtor$2 @ 0x1803BCAE7 (_std--_Uninitialized_copy_bond--StructDef___bond--StructDef___std--allocator_bond--_ea_1803BCAE7.c)
 *     _bond::TypeDef::TypeDef_::_1_::dtor$0 @ 0x1803BCD34 (_bond--TypeDef--TypeDef_--_1_--dtor$0.c)
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1800CC4A4 (--1TypeDef@bond@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>(void **a1)
{
  bond::TypeDef *v2; // rcx

  v2 = (bond::TypeDef *)*a1;
  if ( v2 )
  {
    bond::TypeDef::~TypeDef(v2);
    std::_Deallocate<16,0>(*a1, (struct std::nothrow_t *)0x20);
    *a1 = 0LL;
  }
}
