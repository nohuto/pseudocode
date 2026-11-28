/*
 * XREFs of ??$_Uninitialized_move@PEAUSchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x18032E534
 * Callers:
 *     ??$_Emplace_reallocate@AEBUSchemaReadResult@Diagnostics@Microsoft@@@?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU234@AEBU234@@Z @ 0x18032E3C4 (--$_Emplace_reallocate@AEBUSchemaReadResult@Diagnostics@Microsoft@@@-$vector@USchemaReadResult@D.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x180045BB8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x18032C58C (--$_Destroy_range@V-$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSchem.c)
 */

Microsoft::Diagnostics::SchemaReadResult *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::SchemaReadResult *>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::SchemaReadResult *a3)
{
  Microsoft::Diagnostics::SchemaReadResult *v3; // rdi
  __int64 v5; // rsi
  char *v6; // r14

  v3 = a3;
  if ( a1 != a2 )
  {
    v5 = a1 + 64;
    v6 = (char *)a3 - a1;
    do
    {
      std::string::string((__int64)v3);
      std::string::string((__int64)&v6[v5 - 32]);
      std::string::string((__int64)&v6[v5]);
      *(_DWORD *)&v6[v5 + 32] = *(_DWORD *)(v5 + 32);
      std::string::string((__int64)&v6[v5 + 40]);
      v5 += 136LL;
      v3 = (Microsoft::Diagnostics::SchemaReadResult *)((char *)v3 + 136);
    }
    while ( v5 - 64 != a2 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::SchemaReadResult>>(v3, v3);
  return v3;
}
