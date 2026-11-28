/*
 * XREFs of ?clear@?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180315544
 * Callers:
 *     ?GetSchemaByType@SqliteTable@Diagnostics@Microsoft@@QEBAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@000@Z @ 0x180314CC0 (-GetSchemaByType@SqliteTable@Diagnostics@Microsoft@@QEBAXAEAV-$vector@USchemaReadResult@Diagnost.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x180311250 (--$_Destroy_range@V-$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSchem.c)
 */

Microsoft::Diagnostics::SchemaReadResult *__fastcall std::vector<Microsoft::Diagnostics::SchemaReadResult>::clear(
        Microsoft::Diagnostics::SchemaReadResult **a1)
{
  Microsoft::Diagnostics::SchemaReadResult *v1; // rdx
  Microsoft::Diagnostics::SchemaReadResult *result; // rax

  v1 = a1[1];
  if ( *a1 != v1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::SchemaReadResult>>(*a1, v1);
    result = *a1;
    a1[1] = *a1;
  }
  return result;
}
