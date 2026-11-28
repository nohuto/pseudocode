/*
 * XREFs of ??1SchemaDef@bond@@QEAA@XZ @ 0x18005AB10
 * Callers:
 *     _bond::detail::SchemaCache_bond::Unknown_void_::NewSchemaDef_::_1_::dtor$0 @ 0x18027A00E (_bond--detail--SchemaCache_bond--Unknown_void_--NewSchemaDef_--_1_--dtor$0.c)
 *     _dynamic_atexit_destructor_for__bond::detail::SchemaCache_bond::Unknown_void_::schema__ @ 0x18028AE30 (_dynamic_atexit_destructor_for__bond--detail--SchemaCache_bond--Unknown_void_--schema__.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180055CC4 (--$_Destroy_range@V-$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV-$.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x18005ABB4 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall bond::SchemaDef::~SchemaDef(bond::StructDef **this)
{
  bond::TypeDef::~TypeDef((bond::TypeDef *)(this + 3));
  if ( *this )
  {
    std::_Destroy_range<std::allocator<bond::StructDef>>(*this, this[1]);
    std::_Deallocate<16>(*this, 8 * ((this[2] - *this) >> 3));
    *this = 0LL;
    this[1] = 0LL;
    this[2] = 0LL;
  }
}
