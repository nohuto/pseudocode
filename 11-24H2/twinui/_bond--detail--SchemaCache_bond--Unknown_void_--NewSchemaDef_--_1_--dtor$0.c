/*
 * XREFs of _bond::detail::SchemaCache_bond::Unknown_void_::NewSchemaDef_::_1_::dtor$0 @ 0x1803B9B34
 * Callers:
 *     <none>
 * Callees:
 *     ??1SchemaDef@bond@@QEAA@XZ @ 0x1800AD92C (--1SchemaDef@bond@@QEAA@XZ.c)
 */

void __fastcall bond::detail::SchemaCache_bond::Unknown_void_::NewSchemaDef_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    bond::SchemaDef::~SchemaDef(*(bond::StructDef ***)(a2 + 64));
  }
}
