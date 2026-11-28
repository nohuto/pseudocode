/*
 * XREFs of _dynamic_atexit_destructor_for__bond::detail::SchemaCache_bond::Unknown_void_::schema__ @ 0x1802F3FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x18004257C (--$_Destroy_range@V-$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV-$.c)
 *     ??1?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ @ 0x180058358 (--1-$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ.c)
 */

void dynamic_atexit_destructor_for__bond::detail::SchemaCache_bond::Unknown_void_::schema__()
{
  bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>(&qword_180432C60);
  bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>(&qword_180432C58);
  if ( (_QWORD)bond::detail::SchemaCache<bond::Unknown,void>::schema )
  {
    std::_Destroy_range<std::allocator<bond::StructDef>>(
      (bond::StructDef *)bond::detail::SchemaCache<bond::Unknown,void>::schema,
      *((bond::StructDef **)&bond::detail::SchemaCache<bond::Unknown,void>::schema + 1));
    std::_Deallocate<16,0>(
      (void *)bond::detail::SchemaCache<bond::Unknown,void>::schema,
      8 * ((qword_180432C48 - (__int64)bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3));
    bond::detail::SchemaCache<bond::Unknown,void>::schema = 0uLL;
  }
}
