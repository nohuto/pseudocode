/*
 * XREFs of ??1SchemaDef@bond@@QEAA@XZ
 * Callers:
 *     _bond::detail::SchemaCache_bond::Unknown_void_::NewSchemaDef_::_1_::dtor$0
 *     _dynamic_atexit_destructor_for__bond::detail::SchemaCache_bond::Unknown_void_::schema__
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z
 *     ??1?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ
 */

void __fastcall bond::SchemaDef::~SchemaDef(bond::SchemaDef *this)
{
  bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>((void **)this + 5);
  bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>((void **)this + 4);
  if ( *(_QWORD *)this )
  {
    std::_Destroy_range<std::allocator<bond::StructDef>>(*(void ***)this, *((bond::StructDef **)this + 1));
    std::_Deallocate<16,0>(
      *(void **)this,
      (struct std::nothrow_t *)(8 * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3)));
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
  }
}
