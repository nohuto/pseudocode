/*
 * XREFs of ?_Buy_raw@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x1801000B8
 * Callers:
 *     ?_Clear_and_reserve_geometric@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x1801428E4 (-_Clear_and_reserve_geometric@-$vector@IV-$allocator@I@std@@@std@@AEAAX_K@Z.c)
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@YAPEAW4_TDH_IN_TYPE@@AEAV?$allocator@W4_TDH_IN_TYPE@@@0@AEA_K@Z @ 0x18017E438 (--$_Allocate_at_least_helper@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@YAPEAW4_TDH_IN_TYPE@@AEAV-.c)
 */

__int64 __fastcall std::vector<unsigned int>::_Buy_raw(__int64 *a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v4 = std::_Allocate_at_least_helper<std::allocator<enum _TDH_IN_TYPE>>(a1, &v6);
  *a1 = v4;
  a1[1] = v4;
  result = v4 + 4 * a2;
  a1[2] = result;
  return result;
}
