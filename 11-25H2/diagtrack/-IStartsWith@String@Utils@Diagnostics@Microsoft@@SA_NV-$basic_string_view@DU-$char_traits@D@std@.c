/*
 * XREFs of ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x1800D5300
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x180209FD0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     ?VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x180311078 (-VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DropTablesFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180313184 (-DropTablesFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV-$vector@USchemaReadResult@Dia.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::IStartsWith(__m128i *a1, __m128i *a2)
{
  unsigned __int64 v2; // rax
  __m128i v3; // xmm2
  unsigned __int64 v4; // xmm1_8
  const char *v5; // rcx
  unsigned __int64 v6; // xmm0_8
  size_t v7; // r8
  int v8; // eax

  v2 = a2->m128i_u64[1];
  if ( a1->m128i_i64[1] < v2 )
    return 0;
  v3 = *a2;
  a1->m128i_i64[1] = v2;
  v4 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v5 = (const char *)a1->m128i_i64[0];
  v6 = _mm_srli_si128(v3, 8).m128i_u64[0];
  v7 = v6;
  if ( v6 >= v4 )
    v7 = v4;
  v8 = _strnicmp(v5, (const char *)v3.m128i_i64[0], v7);
  if ( !v8 )
    v8 = v4 - v6;
  return v8 == 0;
}
