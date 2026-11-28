/*
 * XREFs of ?NewSchemaDef@?$SchemaCache@UUnknown@bond@@X@detail@bond@@SA?AUSchemaDef@3@XZ @ 0x18005DC38
 * Callers:
 *     _dynamic_initializer_for__bond::detail::SchemaCache_bond::Unknown_void_::schema__ @ 0x180004BE0 (_dynamic_initializer_for__bond--detail--SchemaCache_bond--Unknown_void_--schema__.c)
 * Callees:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18005649C (--$_Resize@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@.c)
 *     ??0SchemaDef@bond@@QEAA@XZ @ 0x180059578 (--0SchemaDef@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void *bond::detail::SchemaCache<bond::Unknown,void>::NewSchemaDef()
{
  bond::SchemaDef::SchemaDef((bond::SchemaDef *)&bond::detail::SchemaCache<bond::Unknown,void>::schema);
  dword_1803B5350 = 10;
  std::vector<bond::StructDef>::_Resize<std::_Value_init_tag>();
  return &bond::detail::SchemaCache<bond::Unknown,void>::schema;
}
