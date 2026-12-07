/*
 * XREFs of ??1?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ
 * Callers:
 *     ??1SchemaDef@bond@@QEAA@XZ
 *     ??1StructDef@bond@@QEAA@XZ
 *     ??1TypeDef@bond@@QEAA@XZ
 *     _bond::TypeDef::TypeDef_::_1_::dtor$0
 *     _dynamic_atexit_destructor_for__bond::detail::SchemaCache_bond::Unknown_void_::schema__
 *     _std::_Uninitialized_copy_bond::StructDef___bond::StructDef___std::allocator_bond::StructDef____::_1_::dtor$2
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1TypeDef@bond@@QEAA@XZ
 */

void __fastcall bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>(void **a1)
{
  bond::TypeDef *v2; // rcx

  v2 = (bond::TypeDef *)*a1;
  if ( v2 )
  {
    bond::TypeDef::~TypeDef(v2);
    std::_Deallocate<16,0>(*a1, 0x20uLL);
    *a1 = 0LL;
  }
}
