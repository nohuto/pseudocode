/*
 * XREFs of ??$_Allocate_at_least_helper@V?$allocator@E@std@@@std@@YAPEAEAEAV?$allocator@E@0@AEA_K@Z
 * Callers:
 *     ??$_Construct_n@$$V@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 */

_QWORD *__fastcall std::_Allocate_at_least_helper<std::allocator<unsigned char>>(__int64 a1, unsigned __int64 *a2)
{
  return std::_Allocate<16,std::_Default_allocate_traits,0>(*a2);
}
