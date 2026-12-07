/*
 * XREFs of ??$_Allocate_at_least_helper@V?$allocator@K@std@@@std@@YAPEAKAEAV?$allocator@K@0@AEA_K@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEAK@?$vector@KV?$allocator@K@std@@@std@@AEAAPEAKQEAKAEAK@Z
 *     ??$_Emplace_reallocate@AEBK@?$vector@KV?$allocator@K@std@@@std@@AEAAPEAKQEAKAEBK@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

_QWORD *__fastcall std::_Allocate_at_least_helper<std::allocator<unsigned long>>(__int64 a1, _QWORD *a2)
{
  if ( *a2 > 0x3FFFFFFFFFFFFFFFuLL )
  {
    std::_Throw_bad_array_new_length();
  }
  return std::_Allocate<16,std::_Default_allocate_traits,0>(4LL * *a2);
}
