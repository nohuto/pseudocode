/*
 * XREFs of ??$construct@USchemaReadResult@Diagnostics@Microsoft@@AEBU123@@?$_Default_allocator_traits@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@1@QEAUSchemaReadResult@Diagnostics@Microsoft@@AEBU345@@Z @ 0x18032E660
 * Callers:
 *     ?GetSchemaByType@SqliteTable@Diagnostics@Microsoft@@QEBAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@000@Z @ 0x1801DD710 (-GetSchemaByType@SqliteTable@Diagnostics@Microsoft@@QEBAXAEAV-$vector@USchemaReadResult@Diagnost.c)
 *     ??$_Emplace_reallocate@AEBUSchemaReadResult@Diagnostics@Microsoft@@@?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU234@AEBU234@@Z @ 0x18032E3C4 (--$_Emplace_reallocate@AEBUSchemaReadResult@Diagnostics@Microsoft@@@-$vector@USchemaReadResult@D.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180077AC8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::SchemaReadResult>>::construct<Microsoft::Diagnostics::SchemaReadResult,Microsoft::Diagnostics::SchemaReadResult const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  std::string::string(a2, (_QWORD *)a3);
  std::string::string(a2 + 32, (_QWORD *)(a3 + 32));
  std::string::string(a2 + 64, (_QWORD *)(a3 + 64));
  *(_DWORD *)(a2 + 96) = *(_DWORD *)(a3 + 96);
  return std::string::string(a2 + 104, (_QWORD *)(a3 + 104));
}
