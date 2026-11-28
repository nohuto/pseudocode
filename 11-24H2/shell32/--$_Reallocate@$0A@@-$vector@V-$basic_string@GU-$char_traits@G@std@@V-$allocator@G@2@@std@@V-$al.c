/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXAEA_K@Z @ 0x18020DE9C
 * Callers:
 *     ?reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX_K@Z @ 0x1801EE4C4 (-reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ACD6C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x1801DE784 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z @ 0x18020DF0C (--$_Uninitialized_move@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$alloc.c)
 */

__int64 __fastcall std::vector<std::wstring>::_Reallocate<0>(_QWORD *a1, unsigned __int64 *a2)
{
  SIZE_T size_of; // rax
  char *v4; // rax
  char *v6; // [rsp+40h] [rbp+8h]

  size_of = std::_Get_size_of_n<32>(*a2);
  v4 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v6 = v4;
  try
  {
    std::_Uninitialized_move<std::wstring *>(*a1, a1[1], v4);
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)(32 * *a2));
    throw;
  }
  return std::vector<std::wstring>::_Change_array();
}
