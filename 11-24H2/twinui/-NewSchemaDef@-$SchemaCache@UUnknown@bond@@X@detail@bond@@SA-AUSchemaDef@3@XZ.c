/*
 * XREFs of ?NewSchemaDef@?$SchemaCache@UUnknown@bond@@X@detail@bond@@SA?AUSchemaDef@3@XZ @ 0x1800FD074
 * Callers:
 *     _dynamic_initializer_for__bond::detail::SchemaCache_bond::Unknown_void_::schema__ @ 0x180009370 (_dynamic_initializer_for__bond--detail--SchemaCache_bond--Unknown_void_--schema__.c)
 * Callees:
 *     ??0SchemaDef@bond@@QEAA@XZ @ 0x1800960C4 (--0SchemaDef@bond@@QEAA@XZ.c)
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800FD0C0 (--$_Resize@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *bond::detail::SchemaCache<bond::Unknown,void>::NewSchemaDef()
{
  __int64 v0; // rcx

  bond::SchemaDef::SchemaDef((bond::SchemaDef *)&bond::detail::SchemaCache<bond::Unknown,void>::schema);
  dword_1804D31C8 = 10;
  std::vector<bond::StructDef>::_Resize<std::_Value_init_tag>(v0);
  return &bond::detail::SchemaCache<bond::Unknown,void>::schema;
}
