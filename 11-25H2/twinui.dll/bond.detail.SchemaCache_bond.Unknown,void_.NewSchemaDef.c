/*
 * XREFs of ?NewSchemaDef@?$SchemaCache@UUnknown@bond@@X@detail@bond@@SA?AUSchemaDef@3@XZ
 * Callers:
 *     _dynamic_initializer_for__bond::detail::SchemaCache_bond::Unknown_void_::schema__
 * Callees:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??0SchemaDef@bond@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
void *bond::detail::SchemaCache<bond::Unknown,void>::NewSchemaDef()
{
  bond::SchemaDef::SchemaDef((bond::SchemaDef *)&bond::detail::SchemaCache<bond::Unknown,void>::schema);
  dword_1804D4140 = 10;
  std::vector<bond::StructDef>::_Resize<std::_Value_init_tag>();
  return &bond::detail::SchemaCache<bond::Unknown,void>::schema;
}
