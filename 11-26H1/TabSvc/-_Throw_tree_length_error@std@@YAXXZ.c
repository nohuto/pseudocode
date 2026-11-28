/*
 * XREFs of ?_Throw_tree_length_error@std@@YAXXZ @ 0x18002A9BC
 * Callers:
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@IEAAXXZ @ 0x18002744C (-_Check_grow_by_1@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@IEAAX.c)
 * Callees:
 *     <none>
 */

void __noreturn std::_Throw_tree_length_error(void)
{
  std::_Xlength_error("map/set too long");
}
