/*
 * XREFs of ??$_Allocate_at_least_helper@V?$allocator@G@std@@@std@@YAPEAGAEAV?$allocator@G@0@AEA_K@Z
 * Callers:
 *     ?_Buy_nonzero@?$vector@GV?$allocator@G@std@@@std@@AEAAX_K@Z
 *     ?_Init@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@IEAAXPEBG_KH@Z
 *     ?overflow@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAAGG@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 */

void *__fastcall std::_Allocate_at_least_helper<std::allocator<unsigned short>>(__int64 a1, unsigned __int64 *a2)
{
  __int64 size_of; // rax

  size_of = std::_Get_size_of_n<2>(*a2);
  return std::_Allocate<16,std::_Default_allocate_traits>(size_of);
}
