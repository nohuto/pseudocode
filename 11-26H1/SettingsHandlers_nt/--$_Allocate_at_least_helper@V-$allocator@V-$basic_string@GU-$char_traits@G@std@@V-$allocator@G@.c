/*
 * XREFs of ??$_Allocate_at_least_helper@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEA_K@Z @ 0x1800284C8
 * Callers:
 *     ?_Buy_raw@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z @ 0x180045C94 (-_Buy_raw@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x180029920 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 */

void *__fastcall std::_Allocate_at_least_helper<std::allocator<std::wstring>>(__int64 a1, _QWORD *a2)
{
  size_t size_of; // rax

  size_of = std::_Get_size_of_n<32>(*a2);
  return std::_Allocate<16,std::_Default_allocate_traits>(size_of);
}
