/*
 * XREFs of ??$_Allocate_at_least_helper@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@AEAV?$allocator@UFieldDef@bond@@@0@AEA_K@Z @ 0x1800554A8
 * Callers:
 *     ??$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAX_KAEBQEAUFieldDef@bond@@1@Z @ 0x1800559E0 (--$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180024338 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

void *__fastcall std::_Allocate_at_least_helper<std::allocator<bond::FieldDef>>(__int64 a1, _QWORD *a2)
{
  if ( *a2 > 0x124924924924924uLL )
    std::_Throw_bad_array_new_length();
  return std::_Allocate<16,std::_Default_allocate_traits>(224LL * *a2);
}
