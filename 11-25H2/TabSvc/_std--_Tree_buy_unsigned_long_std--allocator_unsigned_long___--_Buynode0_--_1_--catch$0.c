/*
 * XREFs of _std::_Tree_buy_unsigned_long_std::allocator_unsigned_long___::_Buynode0_::_1_::catch$0 @ 0x180038405
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001811C (_CxxThrowException_0.c)
 *     ?deallocate@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@KPEAX@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@KPEAX@2@_K@Z @ 0x180028DE8 (-deallocate@-$_Wrap_alloc@V-$allocator@U-$_Tree_node@KPEAX@std@@@std@@@std@@QEAAXPEAU-$_Tree_nod.c)
 */

void __fastcall __noreturn std::_Tree_buy_unsigned_long_std::allocator_unsigned_long___::_Buynode0_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Wrap_alloc<std::allocator<std::_Tree_node<unsigned long,void *>>>::deallocate(a1, *(void **)(a2 + 56));
  throw;
}
