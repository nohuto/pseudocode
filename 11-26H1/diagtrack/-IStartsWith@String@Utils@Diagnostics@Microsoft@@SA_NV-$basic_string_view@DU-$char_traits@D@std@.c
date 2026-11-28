/*
 * XREFs of ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x18012D17C
 * Callers:
 *     ?VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DD268 (-VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DropTablesFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18032F1C4 (-DropTablesFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV-$vector@USchemaReadResult@Dia.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::IStartsWith(__m128i *a1, __m128i *a2)
{
  unsigned __int64 v2; // rax
  __m128i v3; // xmm2
  unsigned __int64 v4; // xmm0_8
  unsigned __int64 v5; // xmm1_8
  size_t v6; // r8
  const char *v7; // rcx
  int v8; // eax
  int v9; // ebx

  v2 = a2->m128i_u64[1];
  if ( a1->m128i_i64[1] < v2 )
    return 0;
  v3 = *a2;
  a1->m128i_i64[1] = v2;
  v4 = _mm_srli_si128(v3, 8).m128i_u64[0];
  v5 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v6 = v4;
  v7 = (const char *)a1->m128i_i64[0];
  if ( v4 >= v5 )
    v6 = v5;
  v8 = _strnicmp(v7, (const char *)v3.m128i_i64[0], v6);
  if ( v8 )
    v9 = v8;
  else
    v9 = v5 - v4;
  return v9 == 0;
}
