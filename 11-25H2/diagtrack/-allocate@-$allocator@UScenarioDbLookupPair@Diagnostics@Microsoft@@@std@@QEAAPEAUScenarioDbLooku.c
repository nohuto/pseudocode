/*
 * XREFs of ?allocate@?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@_K@Z @ 0x18010B9FC
 * Callers:
 *     ??$_Allocate_at_least_helper@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@AEAV?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x18028BB08 (--$_Allocate_at_least_helper@V-$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@st.c)
 *     ??$_Reallocate@$00@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEA_K@Z @ 0x18028BC38 (--$_Reallocate@$00@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioD.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198E78 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 */

void *__fastcall std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>::allocate(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rdx
  void *result; // rax

  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v2 = 16 * a2;
  if ( v2 >= 0x1000 )
    return (void *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v2);
  result = 0LL;
  if ( v2 )
    return operator new(v2);
  return result;
}
