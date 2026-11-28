/*
 * XREFs of ??$_Get_size_of_n@$0II@@std@@YA_K_K@Z @ 0x180199B0C
 * Callers:
 *     ??$_Allocate_at_least_helper@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAPEAUReadResult@Diagnostics@Microsoft@@AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x1803111E8 (--$_Allocate_at_least_helper@V-$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAPEAUR.c)
 *     ??$_Emplace_reallocate@AEBUSchemaReadResult@Diagnostics@Microsoft@@@?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU234@AEBU234@@Z @ 0x18031396C (--$_Emplace_reallocate@AEBUSchemaReadResult@Diagnostics@Microsoft@@@-$vector@USchemaReadResult@D.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198FD8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Get_size_of_n<136>(unsigned __int64 a1)
{
  if ( a1 > 0x1E1E1E1E1E1E1E1LL )
    std::_Throw_bad_array_new_length();
  return 136 * a1;
}
