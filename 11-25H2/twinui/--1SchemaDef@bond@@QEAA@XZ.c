/*
 * XREFs of ??1SchemaDef@bond@@QEAA@XZ @ 0x1800AD93C
 * Callers:
 *     _bond::detail::SchemaCache_bond::Unknown_void_::NewSchemaDef_::_1_::dtor$0 @ 0x1803B9346 (_bond--detail--SchemaCache_bond--Unknown_void_--NewSchemaDef_--_1_--dtor$0.c)
 *     _dynamic_atexit_destructor_for__bond::detail::SchemaCache_bond::Unknown_void_::schema__ @ 0x1803C45C0 (_dynamic_atexit_destructor_for__bond--detail--SchemaCache_bond--Unknown_void_--schema__.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ @ 0x1800FCE20 (--1-$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180105F44 (--$_Destroy_range@V-$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV-$.c)
 */

void __fastcall bond::SchemaDef::~SchemaDef(bond::StructDef **this)
{
  bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>(this + 5);
  bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>(this + 4);
  if ( *this )
  {
    std::_Destroy_range<std::allocator<bond::StructDef>>(*this);
    std::_Deallocate<16,0>(*this, 8 * ((this[2] - *this) >> 3));
    *this = 0LL;
    this[1] = 0LL;
    this[2] = 0LL;
  }
}
